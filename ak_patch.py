#!/usr/bin/env python3
"""Apply the Animal Kaiser fixes to the PS2Recomp source. Run from the repo root."""
import sys
from pathlib import Path

def edit(file, old, new):
    p = Path(file)
    s = p.read_text()
    if new in s:
        print("already applied:", file)
        return
    if s.count(old) != 1:
        sys.exit(f"PATCH FAILED in {file}: expected one match for: {old!r} (found {s.count(old)})")
    p.write_text(s.replace(old, new))
    print("patched:", file)

# 1. atfile0: = extracted NAND root, atfile1: = asset volume
edit("ps2xIOP/src/ps2_path.cpp",
     "        const std::string lower = lowerAscii(value);\n",
     "        const std::string lower = lowerAscii(value);\n"
     "        if (lower.rfind(\"atfile0:\", 0u) == 0u)\n"
     "            return parsePs2Path(\"host0:\" + std::string(value.substr(8)));\n"
     "        if (lower.rfind(\"atfile1:\", 0u) == 0u)\n"
     "            return parsePs2Path(\"host0:vol_08000000/\" + std::string(value.substr(8)));\n")

system = "ps2xRuntime/src/lib/Kernel/Syscalls/System.cpp"
# 2. main stack sits below 0x1F00000: keep the callback stacks above it, end the heap below it
edit(system,
     "if (stack != 0u && stackSize != 0u && stackSize < PS2_RAM_SIZE)",
     "if (stack != 0u && stack != 0xFFFFFFFFu && stackSize != 0u && stackSize < PS2_RAM_SIZE)")
edit(system,
     "kDefaultGuestHeapEnd = 0x01F00000u;\n        uint32_t heapLimit",
     "kDefaultGuestHeapEnd = 0x01E00000u;\n        uint32_t heapLimit")

# 3. System 147 services (0x014700xx) are not emulated: let the game bind to them
edit("ps2xRuntime/src/lib/Kernel/Syscalls/RPC.cpp",
     "if (!serverPtr && PS2IopTransport::canBindRpc(runtime, rpcId))",
     "if (!serverPtr && ((rpcId & 0xFFFF0000u) == 0x01470000u || rpcId == 0x80000006u || PS2IopTransport::canBindRpc(runtime, rpcId)))")

# 5. LOADFILE service: the game loads IOP modules through it with its own code
edit("ps2xRuntime/src/lib/Kernel/Syscalls/RPC.cpp",
     "            iopResult = PS2IopTransport::handleRpc(runtime, rdram, ctx, request);\n",
     """            if (sid == 0x80000006u && rpcNum == 0u && sendSize >= 0x104u && receiveSize >= 4u)
            {
                // packet: s32 arg_len, s32 modres, char path[252], char args[252]
                const std::string path = readGuestCStringBounded(rdram, sendBuf + 8u, 252u);
                const std::string args = readGuestCStringBounded(rdram, sendBuf + 260u, 252u);
                const auto loaded = runtime->loadIopModule(path, nullptr, 0u);
                const bool ok = loaded.handled && loaded.moduleId > 0;
                // A failed load is reported as success so that startup continues; the log shows it.
                const int32_t reply[2] = {ok ? loaded.moduleId : 1, 0};
                std::memcpy(getMemPtr(rdram, receiveBuffer), reply, receiveSize >= 8u ? 8u : 4u);
                RUNTIME_LOG("[AK LOADFILE] " << path << " args=" << args << (ok ? " loaded" : " FAILED") << std::endl);
                iopResult.handled = true;
                iopResult.resultAddress = receiveBuffer;
                iopResult.signalNowaitCompletion = true;
            }
            else
            {
                iopResult = PS2IopTransport::handleRpc(runtime, rdram, ctx, request);
            }
""")

# 6. StartThread returns the thread id on a real EE kernel; the I/O library requires it
edit("ps2xRuntime/src/lib/Kernel/Syscalls/Thread.cpp",
     "        const int result = ee.startThread(id, arg, *ctx, false);\n        setReturnS32(ctx, result);\n",
     "        const int result = ee.startThread(id, arg, *ctx, false);\n        setReturnS32(ctx, result == KE_OK ? id : result);\n")

# 7. thvpool (variable-size memory pools) is missing from the IOP emulator; nuFile.irx needs it
edit("ps2xIOP/src/emulator/iop_emulator.cpp",
     "            if (iequals(call.library, \"heaplib\") && heaplib.dispatchImport(call.ordinal, cpu))\n",
     """            if (iequals(call.library, "thvpool") && call.ordinal >= 4u && call.ordinal <= 9u)
            {
                const uint32_t a0 = cpu.gpr[4];
                const uint32_t a1 = cpu.gpr[5];
                uint32_t result = 0u;
                if (call.ordinal == 4u) // CreateVpl
                    result = memory.allocate(16u, 16u);
                else if (call.ordinal == 5u) // DeleteVpl
                    (void)memory.freeAllocation(a0);
                else if (call.ordinal == 9u) // FreeVpl
                    (void)memory.freeAllocation(a1);
                else // AllocateVpl and its non-blocking forms
                {
                    result = memory.allocate(a1, 16u);
                    if (result == 0u)
                        result = static_cast<uint32_t>(-400);
                }
                cpu.gpr[2] = result;
                return ImportDisposition::Handled;
            }
            if (iequals(call.library, "heaplib") && heaplib.dispatchImport(call.ordinal, cpu))
""")

# 8. thfpool (fixed-size memory pools), also used by nuFile.irx
edit("ps2xIOP/src/emulator/iop_emulator.cpp",
     "            if (iequals(call.library, \"thvpool\") && call.ordinal >= 4u && call.ordinal <= 9u)\n",
     """            if (iequals(call.library, "thfpool") && call.ordinal >= 4u && call.ordinal <= 9u)
            {
                const uint32_t a0 = cpu.gpr[4];
                const uint32_t a1 = cpu.gpr[5];
                uint32_t result = 0u;
                if (call.ordinal == 4u) // CreateFpl(param): remember the block size
                {
                    result = memory.allocate(16u, 16u);
                    if (result != 0u)
                        memory.write32(result, memory.read32(a0 + 8u));
                }
                else if (call.ordinal == 5u) // DeleteFpl
                    (void)memory.freeAllocation(a0);
                else if (call.ordinal == 9u) // FreeFpl
                    (void)memory.freeAllocation(a1);
                else // AllocateFpl and its non-blocking forms
                {
                    result = memory.allocate(memory.read32(a0), 16u);
                    if (result == 0u)
                        result = static_cast<uint32_t>(-400);
                }
                cpu.gpr[2] = result;
                return ImportDisposition::Handled;
            }
            if (iequals(call.library, "thvpool") && call.ordinal >= 4u && call.ordinal <= 9u)
""")

# 4. allow reading the game files from shared storage
edit("android/app/src/main/AndroidManifest.xml",
     "    <application",
     "    <uses-permission android:name=\"android.permission.MANAGE_EXTERNAL_STORAGE\" />\n\n    <application")
