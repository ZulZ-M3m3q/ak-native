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

# 1. atfile0: = NAND root, atfile1: to atfile6: = the asset volumes at N * 0x08000000
edit("ps2xIOP/src/ps2_path.cpp",
     "        const std::string lower = lowerAscii(value);\n",
     "        const std::string lower = lowerAscii(value);\n"
     "        if (lower.size() >= 8u && lower.rfind(\"atfile\", 0u) == 0u && lower[7] == ':' && lower[6] >= '0' && lower[6] <= '6')\n"
     "        {\n"
     "            static const char *const volumes[] = {\"\", \"vol_08000000/\", \"vol_10000000/\", \"vol_18000000/\",\n"
     "                                                  \"vol_20000000/\", \"vol_28000000/\", \"vol_30000000/\"};\n"
     "            return parsePs2Path(std::string(\"host0:\") + volumes[lower[6] - '0'] + std::string(value.substr(8)));\n"
     "        }\n")

system = "ps2xRuntime/src/lib/Kernel/Syscalls/System.cpp"
# 2. main stack sits below 0x1F00000: keep the callback stacks above it, end the heap below it
edit(system,
     "if (stack != 0u && stackSize != 0u && stackSize < PS2_RAM_SIZE)",
     "if (stack != 0u && stack != 0xFFFFFFFFu && stackSize != 0u && stackSize < PS2_RAM_SIZE)")
edit(system,
     "kDefaultGuestHeapEnd = 0x01F00000u;\n        uint32_t heapLimit",
     "kDefaultGuestHeapEnd = 0x03E00000u;\n        uint32_t heapLimit")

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

# 9. IOP-to-EE binds must look successful, or nuFile never registers its file server
F = "ps2xIOP/src/emulator/services/iop_rpc.cpp"
edit(F, "        case 14: // InitRpc\n        case 15:\n", "        case 14: // InitRpc (15 is handled below)\n")
edit(F, "        case 17: // sceSifRegisterRpc\n",
     "        case 15: // sceSifBindRpc from the IOP: mark the client as bound\n"
     "            if (cpu.gpr[4] != 0u)\n"
     "                m_memory.write32(cpu.gpr[4] + 0x24u, 1u);\n"
     "            setV0(0);\n"
     "            return true;\n"
     "        case 17: // sceSifRegisterRpc\n")

# 10. in-app NAND picker, game files kept in app storage, one fixed test key so updates keep them
GRADLE = "android/app/build.gradle"
edit(GRADLE,
     "def ps2xBootElf = project.findProperty('ps2xBootElf') ?: '/storage/emulated/0/Android/data/com.ps2x.runner/files/game.elf'",
     "def ps2xBootElf = '/storage/emulated/0/Android/data/com.ps2x.runner/files/ak_files/main.elf'")
edit(GRADLE,
     "    buildTypes {\n",
     "    signingConfigs {\n"
     "        debug {\n"
     "            storeFile file('ak.keystore')\n"
     "            storePassword 'android'\n"
     "            keyAlias 'androiddebugkey'\n"
     "            keyPassword 'android'\n"
     "        }\n"
     "    }\n\n"
     "    buildTypes {\n")

import base64
Path("android/app/ak.keystore").write_bytes(base64.b64decode(
    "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"))

MANIFEST = "android/app/src/main/AndroidManifest.xml"
edit(MANIFEST, 'android:hasCode="false"', 'android:hasCode="true"')
edit(MANIFEST, 'android:exported="true">', 'android:exported="false">')
edit(MANIFEST,
     """
            <intent-filter>
                <action android:name="android.intent.action.MAIN" />
                <category android:name="android.intent.category.LAUNCHER" />
            </intent-filter>
        </activity>
""",
     """        </activity>

        <activity
            android:name="com.ps2x.runner.PickActivity"
            android:configChanges="orientation|screenSize|screenLayout|keyboard|keyboardHidden|navigation"
            android:screenOrientation="landscape"
            android:exported="true">
            <intent-filter>
                <action android:name="android.intent.action.MAIN" />
                <category android:name="android.intent.category.LAUNCHER" />
            </intent-filter>
        </activity>
""")

java = Path("android/app/src/main/java/com/ps2x/runner/PickActivity.java")
java.parent.mkdir(parents=True, exist_ok=True)
java.write_text(r'''package com.ps2x.runner;

import android.app.Activity;
import android.app.NativeActivity;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.view.View;
import android.view.WindowManager;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.TextView;
import java.io.*;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.*;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;

/** Lets the user pick the NAND dump, unpacks it into app storage, then starts the game. */
public class PickActivity extends Activity {
    private static final int PICK_DUMP = 1, PICK_ELF = 2, PAGE = 2048, RAW_PAGE = 2112;
    private final Handler ui = new Handler();
    private final Runnable autoStart = this::startGame;
    private TextView status;
    private Button dump, elf, start;
    private File root, done;

    @Override protected void onCreate(Bundle state) {
        super.onCreate(state);
        getWindow().addFlags(WindowManager.LayoutParams.FLAG_KEEP_SCREEN_ON);
        root = new File(getExternalFilesDir(null), "ak_files");
        done = new File(root, ".done");
        LinearLayout box = new LinearLayout(this);
        box.setOrientation(LinearLayout.VERTICAL);
        box.setPadding(48, 48, 48, 48);
        status = new TextView(this);
        status.setTextSize(18);
        box.addView(status);
        dump = button(box, "Pick NAND dump (.ic31 or .zip)", v -> pick(PICK_DUMP));
        elf = button(box, "Replace main.elf (optional)", v -> pick(PICK_ELF));
        start = button(box, "Start game", v -> startGame());
        setContentView(box);
        refresh();
        if (done.exists()) {
            status.setText("Game files ready. Starting in 3 seconds...");
            ui.postDelayed(autoStart, 3000);
        } else {
            status.setText("Pick your NAND dump. About 2 GB of free space is needed.");
        }
    }

    private Button button(LinearLayout box, String text, View.OnClickListener click) {
        Button b = new Button(this);
        b.setText(text);
        b.setOnClickListener(click);
        box.addView(b);
        return b;
    }

    private void refresh() {
        dump.setEnabled(true);
        elf.setEnabled(done.exists());
        start.setEnabled(done.exists());
    }

    private void pick(int what) {
        ui.removeCallbacks(autoStart);
        Intent i = new Intent(Intent.ACTION_OPEN_DOCUMENT);
        i.addCategory(Intent.CATEGORY_OPENABLE);
        i.setType("*/*");
        startActivityForResult(i, what);
    }

    private void startGame() {
        ui.removeCallbacks(autoStart);
        startActivity(new Intent(this, NativeActivity.class));
        finish();
    }

    @Override protected void onDestroy() {
        ui.removeCallbacks(autoStart);
        super.onDestroy();
    }

    @Override protected void onActivityResult(int what, int result, Intent data) {
        if (result != RESULT_OK || data == null) return;
        dump.setEnabled(false);
        elf.setEnabled(false);
        start.setEnabled(false);
        new Thread(() -> {
            String message;
            try (InputStream in = getContentResolver().openInputStream(data.getData())) {
                if (what == PICK_ELF) {
                    byte[] head = new byte[4];
                    new DataInputStream(in).readFully(head);
                    if (head[0] != 0x7f || head[1] != 'E') throw new IOException("That is not an ELF file");
                    try (OutputStream out = new FileOutputStream(new File(root, "main.elf"))) {
                        out.write(head);
                        copy(in, out);
                    }
                    message = "main.elf replaced.";
                } else {
                    message = "Done: " + extract(new BufferedInputStream(in, 1 << 20)) + " files.";
                }
            } catch (Exception e) {
                message = "Failed: " + e.getMessage();
            }
            show(message);
            ui.post(this::refresh);
        }).start();
    }

    private void show(String text) {
        ui.post(() -> status.setText(text));
    }

    private static void copy(InputStream in, OutputStream out) throws IOException {
        byte[] buf = new byte[1 << 16];
        for (int n; (n = in.read(buf)) > 0; ) out.write(buf, 0, n);
    }

    private int extract(InputStream in) throws IOException {
        in.mark(4);
        boolean zip = in.read() == 'P' && in.read() == 'K';
        in.reset();
        if (zip) {
            ZipInputStream z = new ZipInputStream(in);
            ZipEntry e;
            while ((e = z.getNextEntry()) != null && !e.getName().toLowerCase().endsWith(".ic31")) { }
            if (e == null) throw new IOException("No .ic31 file inside the zip");
            in = z;
        }
        done.delete();
        if (!root.isDirectory() && !root.mkdirs()) throw new IOException("Cannot create game folder");
        File flat = new File(root, "_data.bin");
        List<Long> volumes = new ArrayList<>();
        try {
            // Drop the 64 spare bytes after every 2048-byte page.
            byte[] page = new byte[RAW_PAGE];
            long pos = 0;
            try (OutputStream out = new BufferedOutputStream(new FileOutputStream(flat), 1 << 20)) {
                DataInputStream data = new DataInputStream(in);
                while (true) {
                    int first = data.read(page);
                    if (first < 0) break;
                    data.readFully(page, first, RAW_PAGE - first);
                    if (isVolume(page)) volumes.add(pos);
                    out.write(page, 0, PAGE);
                    pos += PAGE;
                    if (pos % (32L << 20) == 0) show("Reading dump: " + (pos >> 20) + " MB");
                }
            }
            if (!volumes.contains(0x3000000L)) throw new IOException("This is not the expected NAND dump");
            show("Unpacking files...");
            Set<Long> seen = new HashSet<>();
            int[] count = {0};
            try (RandomAccessFile f = new RandomAccessFile(flat, "r")) {
                for (long v : volumes) {
                    if (seen.contains(v)) continue;
                    File dir = v == 0x3000000L ? root : new File(root, String.format("vol_%08x", v));
                    walk(f, v, dir, seen, count);
                }
            }
            if (!new File(root, "main.elf").isFile()) throw new IOException("main.elf not found in dump");
            new FileOutputStream(done).close();
            return count[0];
        } finally {
            flat.delete();
        }
    }

    private static boolean isVolume(byte[] b) {
        byte[] magic = {'S', '1', '4', '7', 'R', 'O', 'M', 0};
        for (int i = 0; i < magic.length; i++) if (b[i] != magic[i]) return false;
        return true;
    }

    private void walk(RandomAccessFile f, long at, File dir, Set<Long> seen, int[] count) throws IOException {
        seen.add(at);
        if (!dir.isDirectory() && !dir.mkdirs()) throw new IOException("Cannot create " + dir.getName());
        byte[] head = new byte[32];
        f.seek(at);
        f.readFully(head);
        int entries = ByteBuffer.wrap(head).order(ByteOrder.LITTLE_ENDIAN).getInt(16);
        if (entries < 0 || entries > 100000) throw new IOException("Damaged directory");
        byte[] table = new byte[32 * entries];
        f.readFully(table);
        ByteBuffer t = ByteBuffer.wrap(table).order(ByteOrder.LITTLE_ENDIAN);
        for (int i = 0; i < entries; i++) {
            int e = 32 * i, len = 0;
            while (len < 20 && table[e + len] != 0) len++;
            String name = new String(table, e, len, "ISO-8859-1");
            if (name.isEmpty() || name.equals(".") || name.equals("..") || name.contains("/")) continue;
            int kind = t.getInt(e + 20);
            long size = t.getInt(e + 24) & 0xffffffffL;
            long off = at + (t.getInt(e + 28) & 0xffffffffL) * PAGE;
            if (kind == 'D') {
                byte[] sub = new byte[8];
                f.seek(off);
                f.readFully(sub);
                if (isVolume(sub) && !seen.contains(off)) walk(f, off, new File(dir, name), seen, count);
            } else if (kind == 'F' && off + size <= f.length()) {
                f.seek(off);
                try (OutputStream out = new FileOutputStream(new File(dir, name))) {
                    byte[] buf = new byte[1 << 16];
                    for (long left = size; left > 0; ) {
                        int n = (int) Math.min(left, buf.length);
                        f.readFully(buf, 0, n);
                        out.write(buf, 0, n);
                        left -= n;
                    }
                }
                if (++count[0] % 500 == 0) show("Unpacking files: " + count[0]);
            }
        }
    }
}
''')
print("added: in-app NAND picker")

# 11. System 147 has 64 MB of EE RAM, twice a PS2: the game asks for a 52 MB heap at startup
R = "ps2xRuntime/"
edit(R + "include/runtime/ps2_memory.h",
     "PS2_RAM_SIZE = 32u * 1024u * 1024u; // 32MB",
     "PS2_RAM_SIZE = 64u * 1024u * 1024u; // 64MB (System 147)")
edit(R + "include/ps2_runtime.h",
     "m_asyncCallbackStackFloor = 0x01F00000u;",
     "m_asyncCallbackStackFloor = 0x03F00000u;")
edit(R + "src/lib/ps2_runtime.cpp",
     "kGuestHeapHardLimit = 0x01F00000u;",
     "kGuestHeapHardLimit = 0x03F00000u;")
edit(R + "src/lib/Kernel/Syscalls/System.cpp",
     "kDefaultGuestHeapEnd = 0x01F00000u;\n\n        const uint32_t ret",
     "kDefaultGuestHeapEnd = 0x03E00000u;\n\n        const uint32_t ret")
STATE = R + "src/lib/Kernel/Syscalls/Helpers/State.h"
for name, low in (("kRpcPacketPoolBase", "00"), ("kRpcServerPoolBase", "10"),
                  ("kTlsPoolBase", "20"), ("kBootModePoolBase", "30")):
    edit(STATE, "%s = 0x01F%s000;" % (name, low), "%s = 0x03F%s000;" % (name, low))

# 12. IOP modules could not open files at all (ioman open/close/read/lseek were missing)
EMU = "ps2xIOP/src/emulator/iop_emulator.cpp"
edit(EMU,
     "            if (iequals(call.library, \"ioman\") && ioman.dispatchImport(call.ordinal, cpu, *this))\n",
     """            if (iequals(call.library, "ioman") && call.ordinal >= 4u && call.ordinal <= 8u && call.ordinal != 7u)
            {
                const uint32_t a0 = cpu.gpr[4];
                const uint32_t a1 = cpu.gpr[5];
                const uint32_t a2 = cpu.gpr[6];
                int64_t result = -9; // EBADF
                const auto file = openFiles.find(a0);
                if (call.ordinal == 4u) // open
                {
                    const std::string path = memory.readString(a0, 256u);
                    const std::string translated = host.translateGuestPath(path);
                    const uint64_t handle = host.openHostFile(translated.empty() ? std::string_view(path) : std::string_view(translated));
                    result = -2; // ENOENT
                    if (handle != 0u)
                    {
                        result = nextFileDescriptor++;
                        openFiles[static_cast<uint32_t>(result)] = {handle, 0u};
                    }
                    if (fileLogCount++ < 200u)
                        host.log(LogLevel::Info, std::string("[AK open] ") + path + (handle != 0u ? " ok" : " NOT FOUND"));
                }
                else if (file == openFiles.end())
                {
                }
                else if (call.ordinal == 5u) // close
                {
                    host.closeHostFile(file->second.first);
                    openFiles.erase(file);
                    result = 0;
                }
                else if (call.ordinal == 6u) // read
                {
                    std::vector<uint8_t> bytes(std::min<uint32_t>(a2, 0x200000u));
                    size_t got = 0u;
                    result = -5; // EIO
                    uint64_t size = 0u;
                    if (host.hostFileSize(file->second.first, size))
                    {
                        const uint64_t left = file->second.second < size ? size - file->second.second : 0u;
                        bytes.resize(static_cast<size_t>(std::min<uint64_t>(bytes.size(), left)));
                        if (bytes.empty())
                            result = 0;
                        else if (host.readHostFile(file->second.first, file->second.second, bytes.data(), bytes.size(), got) &&
                                 memory.writeRam(a1, bytes.data(), got))
                        {
                            file->second.second += got;
                            result = static_cast<int64_t>(got);
                        }
                    }
                }
                else // lseek(fd, offset, whence)
                {
                    uint64_t size = 0u;
                    (void)host.hostFileSize(file->second.first, size);
                    const int64_t base = a2 == 1u ? static_cast<int64_t>(file->second.second)
                                         : a2 == 2u ? static_cast<int64_t>(size)
                                                    : 0;
                    const int64_t target = base + static_cast<int32_t>(a1);
                    result = -22; // EINVAL
                    if (target >= 0)
                    {
                        file->second.second = static_cast<uint64_t>(target);
                        result = target;
                    }
                }
                cpu.gpr[2] = static_cast<uint32_t>(result);
                return ImportDisposition::Handled;
            }
            if (iequals(call.library, "ioman") && ioman.dispatchImport(call.ordinal, cpu, *this))
""")
edit(EMU,
     "        IopIoman ioman;\n",
     "        IopIoman ioman;\n"
     "        std::map<uint32_t, std::pair<uint64_t, uint64_t>> openFiles; // fd -> host handle, position\n"
     "        uint32_t nextFileDescriptor = 3u;\n"
     "        uint32_t fileLogCount = 0u;\n")

# 13. diagnostics: what nuFile reads, and what it tries to tell the game afterwards
edit(EMU,
     "                cpu.gpr[2] = static_cast<uint32_t>(result);\n                return ImportDisposition::Handled;\n",
     """                if (call.ordinal != 4u && fileLogCount++ < 200u)
                    host.log(LogLevel::Info, "[AK file] op=" + std::to_string(call.ordinal) + " fd=" + std::to_string(a0) +
                                                 " arg=" + std::to_string(a1) + " size=" + std::to_string(a2) +
                                                 " result=" + std::to_string(result));
                cpu.gpr[2] = static_cast<uint32_t>(result);
                return ImportDisposition::Handled;
""")
edit("ps2xIOP/src/emulator/services/iop_rpc.cpp",
     "        case 14: // InitRpc (15 is handled below)\n        case 16:\n",
     """        case 16: // sceSifCallRpc from the IOP to the game: not delivered yet, only logged
        {
            static uint32_t logged = 0u;
            if (logged++ < 100u)
            {
                const uint32_t sp = cpu.gpr[29];
                m_host.log(LogLevel::Info, "[AK iop->ee] fno=" + std::to_string(cpu.gpr[5]) +
                                               " mode=" + std::to_string(cpu.gpr[6]) +
                                               " ssize=" + std::to_string(m_memory.read32(sp + 16u)) +
                                               " rsize=" + std::to_string(m_memory.read32(sp + 24u)));
            }
            setV0(0);
            return true;
        }
        case 14: // InitRpc (15 is handled below)
""")

# 14. deliver IOP-to-game RPC calls (nuFile reports "file loaded" this way)
IOPRPC = "ps2xIOP/src/emulator/services/iop_rpc.cpp"
edit(IOPRPC,
     "    bool IopRpcBridge::dispatchSifCmdImport(",
     "    static std::map<uint32_t, uint32_t> g_akBoundSids; // IOP client address -> game server id\n\n"
     "    bool IopRpcBridge::dispatchSifCmdImport(")
edit(IOPRPC,
     "                m_memory.write32(cpu.gpr[4] + 0x24u, 1u);\n",
     "                m_memory.write32(cpu.gpr[4] + 0x24u, 1u);\n"
     "            g_akBoundSids[cpu.gpr[4]] = cpu.gpr[5];\n")
edit(IOPRPC,
     "            setV0(0);\n            return true;\n        }\n        case 14: // InitRpc",
     """            const auto bound = g_akBoundSids.find(cpu.gpr[4]);
            const uint32_t length = m_memory.read32(cpu.gpr[29] + 16u);
            if (bound != g_akBoundSids.end() && length <= 0x4000u)
            {
                std::vector<uint32_t> packet(3u + (length + 3u) / 4u, 0u);
                packet[0] = bound->second;
                packet[1] = cpu.gpr[5];
                packet[2] = length;
                if (length == 0u || m_memory.readRam(cpu.gpr[7], packet.data() + 3, length))
                    (void)m_host.sendSifCommand(0xAC147001u, packet.data(), packet.size() * 4u);
            }
            setV0(0);
            return true;
        }
        case 14: // InitRpc""")

edit("ps2xRuntime/src/lib/Kernel/Stubs/SIF.cpp",
     "        if (!rdram || !runtime || !packet || packetSize < 16u || packetSize > 112u)\n",
     "        if (rdram && runtime && packet && commandId == 0xAC147001u)\n"
     "            return ps2_syscalls::callEeServerFromIop(rdram, runtime, packet, packetSize);\n"
     "        if (!rdram || !runtime || !packet || packetSize < 16u || packetSize > 112u)\n")
edit("ps2xRuntime/src/lib/Kernel/Syscalls/RPC.h",
     "    void SifRegisterRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\n",
     "    void SifRegisterRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\n"
     "    bool callEeServerFromIop(uint8_t *rdram, PS2Runtime *runtime, const void *packet, size_t packetSize) noexcept;\n")
edit("ps2xRuntime/src/lib/Kernel/Syscalls/RPC.cpp",
     "    void SifRegisterRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n",
     """    bool callEeServerFromIop(uint8_t *rdram, PS2Runtime *runtime, const void *packet, size_t packetSize) noexcept
    {
        if (packetSize < 12u)
            return false;
        uint32_t header[3];
        std::memcpy(header, packet, sizeof(header));
        const uint32_t sid = header[0], function = header[1], length = header[2];
        uint32_t serverPtr = 0u;
        {
            std::lock_guard<std::mutex> lock(g_rpc_mutex);
            const auto server = g_rpc_servers.find(sid);
            if (server != g_rpc_servers.end())
                serverPtr = server->second.sd_ptr;
        }
        t_SifRpcServerData *sd = serverPtr ? reinterpret_cast<t_SifRpcServerData *>(getMemPtr(rdram, serverPtr)) : nullptr;
        if (!sd || !runtime->hasFunction(sd->func) || length > packetSize - 12u)
        {
            RUNTIME_LOG("[AK iop->ee] no game handler for sid=0x" << std::hex << sid << std::dec << std::endl);
            return false;
        }
        const uint32_t buffer = sd->buf;
        if (buffer != 0u && length != 0u)
            std::memcpy(getMemPtr(rdram, buffer), static_cast<const uint8_t *>(packet) + 12u, length);
        try
        {
            GuestInvocation invocation{};
            invocation.kind = GuestInvocationKind::RpcCallback;
            invocation.tag = sid;
            invocation.context = runtime->cpu();
            invocation.context.pc = sd->func;
            SET_GPR_U32(&invocation.context, 4, function);
            SET_GPR_U32(&invocation.context, 5, buffer);
            SET_GPR_U32(&invocation.context, 6, length);
            SET_GPR_U32(&invocation.context, 29, 0u);
            SET_GPR_U32(&invocation.context, 31, 0u);
            invocation.onComplete = [sid, function](const R5900Context &, R5900Context &)
            {
                static uint32_t logged = 0u;
                if (logged++ < 40u)
                    RUNTIME_LOG("[AK iop->ee] delivered sid=0x" << std::hex << sid << std::dec << " fno=" << function << std::endl);
            };
            runtime->eeScheduler().queueInvocation(std::move(invocation));
            return true;
        }
        catch (...)
        {
            return false;
        }
    }

    void SifRegisterRpc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
""")

