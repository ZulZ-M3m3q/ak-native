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
     "if (!serverPtr && ((rpcId & 0xFFFFFF00u) == 0x01470000u || PS2IopTransport::canBindRpc(runtime, rpcId)))")

# 4. allow reading the game files from shared storage
edit("android/app/src/main/AndroidManifest.xml",
     "    <application",
     "    <uses-permission android:name=\"android.permission.MANAGE_EXTERNAL_STORAGE\" />\n\n    <application")
