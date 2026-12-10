# Animal Kaiser (KP012B, System 147) native Android port: handoff

Date: 2026-12-10. Repo: github.com/ZulZ-M3m3q/ak-native (PS2Recomp based). Package: com.ps2x.runner.

## Setup
- APK is built by GitHub Actions (`.github/workflows/build_apk.yml`), pushed from Termux (`~/ak_native_port/PS2Recomp`).
- The workflow runs `ak_patch.py` before Gradle and sets boot ELF to `/storage/emulated/0/ak_files/main.elf`.
- Each CI build has a new debug key: uninstall, install, then
  `rish -c "appops set com.ps2x.runner MANAGE_EXTERNAL_STORAGE allow"`
- Log command:
  `rish -c "logcat -c && monkey -p com.ps2x.runner 1 && sleep 30 && logcat -d -s ps2x:V AndroidRuntime:E DEBUG:F"`

## Game files
- `nand_extract.py` extracts the NAND dump to `/sdcard/ak_files` (10468 files).
- Format: `S147ROM` directories; 32-byte header (entry count at +16); 32-byte entries: name[20], type ('D'/'F'), size, start page (2048 B, relative to directory). Root at 0x3000000.
- `atfile0:` = root, `atfile1:` = `vol_08000000` (all 10433 paths in filepath.csv exist there).
- `main.elf` was replaced with the user's `game.elf` (24 data bytes differ: a table set to 10).

## What ak_patch.py does
1. Maps atfile0:/atfile1: paths.
2. SetupThread(stack=-1, size=1MB): main stack is just below 0x1F00000, so callback stacks stay above it; heap ends at 0x1E00000.
3. Accepts RPC binds for 0x014700xx (System 147, NOT emulated) and 0x80000006 (LOADFILE).
4. LOADFILE rpc 0: loads the module; reports success even on failure and logs `[AK LOADFILE] ... FAILED`.
5. Adds MANAGE_EXTERNAL_STORAGE permission.

## Progress (logs, oldest first)
1. `Error during program execution: EE invocation stack space exhausted` (fixed).
2. `[EeScheduler] thread 1 reached pc=0 from branch_pc=0x1601f4` (caused by a wrong first stack patch; fixed).
3. Stuck at `pc=0x1db230 ra=0x1db214` binding server 0x01470000 (bind now accepted).
4. `[IOP/RPC trace:unhandled] sid=0x1470000 rpc=0x5`, then `Game thread returned. PC=0x100564 RA=0x1005b0`: exit(1), "SYSTEM147 I/O Library Initialize ERROR" (loads `atfile0:modules/system147/iolib/`).
5. First CI build with file mapping, latest device log:
```
[run:tick] tick=240 pc=0x163808 ra=0x163808 sp=0x1effe20 activeThreads=1 dma=0 gif=0 gsw=0 vif=0
[IOP/RPC trace:unhandled] sid=0x0 rpc=0x4 pc=0x1db578 send=0x446040/16 recv=0x1efff60/32 loadedModules=[]
[SifInitRpc] Initialized
[run:tick] tick=360 pc=0x1dc288 ra=0x1dc25c sp=0x1effad0 dma=0 gif=0 gsw=0 vif=0
```
   This is a retry loop binding LOADFILE (0x80000006), function at 0x1dc228. Its caller loads `rom0:UDNL` (IOP reboot).

## Current status
- Patch item 4 is NOT yet tested: only syntax-checked, no device log.
- Screen is magenta = nothing drawn yet.

## Likely next problems
- IOP reboot flags after `rom0:UDNL`.
- Whether the IOP emulator can run the System 147 IRX drivers (I/O, sound, security).
- 0x01470000 calls (e.g. rpc 5) return no real data.
- Graphics and audio are untested. A playable result is not guaranteed.
- Fallback: the user's earlier Play! emulator build runs but is slow, with audio problems.
