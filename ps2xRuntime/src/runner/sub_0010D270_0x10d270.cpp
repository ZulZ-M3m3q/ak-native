#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0010D270
// Address: 0x10d270 - 0x10d678
void sub_0010D270_0x10d270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D270_0x10d270");
#endif

    switch (ctx->pc) {
        case 0x10d29cu: goto label_10d29c;
        case 0x10d2b0u: goto label_10d2b0;
        case 0x10d2d8u: goto label_10d2d8;
        case 0x10d300u: goto label_10d300;
        case 0x10d358u: goto label_10d358;
        case 0x10d378u: goto label_10d378;
        case 0x10d37cu: goto label_10d37c;
        case 0x10d390u: goto label_10d390;
        case 0x10d3d8u: goto label_10d3d8;
        case 0x10d3f4u: goto label_10d3f4;
        case 0x10d3f8u: goto label_10d3f8;
        case 0x10d418u: goto label_10d418;
        case 0x10d434u: goto label_10d434;
        case 0x10d43cu: goto label_10d43c;
        case 0x10d458u: goto label_10d458;
        case 0x10d460u: goto label_10d460;
        case 0x10d47cu: goto label_10d47c;
        case 0x10d484u: goto label_10d484;
        case 0x10d4a0u: goto label_10d4a0;
        case 0x10d4a8u: goto label_10d4a8;
        case 0x10d4c4u: goto label_10d4c4;
        case 0x10d4ccu: goto label_10d4cc;
        case 0x10d4e8u: goto label_10d4e8;
        case 0x10d4f0u: goto label_10d4f0;
        case 0x10d50cu: goto label_10d50c;
        case 0x10d514u: goto label_10d514;
        case 0x10d530u: goto label_10d530;
        case 0x10d538u: goto label_10d538;
        case 0x10d558u: goto label_10d558;
        case 0x10d560u: goto label_10d560;
        case 0x10d580u: goto label_10d580;
        case 0x10d588u: goto label_10d588;
        case 0x10d5a8u: goto label_10d5a8;
        case 0x10d5b0u: goto label_10d5b0;
        case 0x10d5d0u: goto label_10d5d0;
        case 0x10d5d8u: goto label_10d5d8;
        case 0x10d5f8u: goto label_10d5f8;
        case 0x10d600u: goto label_10d600;
        case 0x10d620u: goto label_10d620;
        case 0x10d628u: goto label_10d628;
        case 0x10d648u: goto label_10d648;
        case 0x10d650u: goto label_10d650;
        case 0x10d670u: goto label_10d670;
        default: break;
    }

    ctx->pc = 0x10d270u;

    // 0x10d270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10d270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10d274: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x10d274u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x10d278: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10d278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10d27c: 0x25ef5ba8  addiu       $t7, $t7, 0x5BA8
    ctx->pc = 0x10d27cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23464));
    // 0x10d280: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10d280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10d284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d288: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10d288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d28c: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x10d28cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x10d290: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x10d290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x10d294: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x10D294u;
    SET_GPR_U32(ctx, 31, 0x10D29Cu);
    ctx->pc = 0x10D298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D294u;
    // 0x10d298: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x10D294u, 0x10D29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D29Cu;
label_10d29c:
    // 0x10d29c: 0x34048004  ori         $a0, $zero, 0x8004
    ctx->pc = 0x10d29cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d2a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d2a4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x10d2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x10d2a8: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x10D2A8u;
    SET_GPR_U32(ctx, 31, 0x10D2B0u);
    ctx->pc = 0x10D2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D2A8u;
    // 0x10d2ac: 0x34068600  ori         $a2, $zero, 0x8600 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x10D2A8u, 0x10D2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D2B0u;
label_10d2b0:
    // 0x10d2b0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d2b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d2b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10d2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10d2b8: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d2b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d2bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10d2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d2c0: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x10d2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x10d2c4: 0x24060360  addiu       $a2, $zero, 0x360
    ctx->pc = 0x10d2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 864));
    // 0x10d2c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d2cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10d2ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10d2d0: 0x807ffb0  j           func_1FFEC0
    ctx->pc = 0x10D2D0u;
    ctx->pc = 0x10D2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D2D0u;
    // 0x10d2d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    sub_001FFEC0_0x1ffec0(rdram, ctx, runtime); return;
    ctx->pc = 0x10D2D8u;
label_10d2d8:
    // 0x10d2d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10d2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10d2dc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x10d2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x10d2e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10d2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10d2e4: 0x25ef5ba8  addiu       $t7, $t7, 0x5BA8
    ctx->pc = 0x10d2e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23464));
    // 0x10d2e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10d2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10d2ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10d2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10d2f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10d2f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d2f4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x10d2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x10d2f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10d2f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d2fc: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x10d2fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_10d300:
    // 0x10d300: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d300u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d304: 0x22e7018  mult        $t6, $s1, $t6
    ctx->pc = 0x10d304u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10d308: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d308u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d30c: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x10d30cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x10d310: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x10d310u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10d314: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x10d314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10d318: 0x11c00017  beqz        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x10D318u;
    {
        const bool branch_taken_0x10d318 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D318u;
        // 0x10d31c: 0x240f010c  addiu       $t7, $zero, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d318) {
            ctx->pc = 0x10D378u;
            goto label_10d378;
        }
    }
    ctx->pc = 0x10D320u;
    // 0x10d320: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x10d320u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10d324: 0x340e8008  ori         $t6, $zero, 0x8008
    ctx->pc = 0x10d324u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10d328: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x10d328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x10d32c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10d32cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10d330: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x10d330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10d334: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x10d334u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10d338: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x10D338u;
    {
        const bool branch_taken_0x10d338 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D338u;
        // 0x10d33c: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d338) {
            ctx->pc = 0x10D378u;
            goto label_10d378;
        }
    }
    ctx->pc = 0x10D340u;
    // 0x10d340: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10d340u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10d344: 0x25ce4fc8  addiu       $t6, $t6, 0x4FC8
    ctx->pc = 0x10d344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20424));
    // 0x10d348: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10d348u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10d34c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10d34cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10d350: 0x1a00008  jr          $t5
    ctx->pc = 0x10D350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10D358u: goto label_10d358;
            case 0x10D378u: goto label_10d378;
            case 0x10D538u: goto label_10d538;
            case 0x10D560u: goto label_10d560;
            case 0x10D588u: goto label_10d588;
            case 0x10D5B0u: goto label_10d5b0;
            case 0x10D5D8u: goto label_10d5d8;
            case 0x10D600u: goto label_10d600;
            case 0x10D628u: goto label_10d628;
            case 0x10D650u: goto label_10d650;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D350u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10D358u;
label_10d358:
    // 0x10d358: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d35c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d35cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d360: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d360u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d364: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d364u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d368: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d36c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d370: 0xc043a0c  jal         func_10E830
    ctx->pc = 0x10D370u;
    SET_GPR_U32(ctx, 31, 0x10D378u);
    ctx->pc = 0x10D374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D370u;
    // 0x10d374: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E830u, 0x10D370u, 0x10D378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D378u;
label_10d378:
    // 0x10d378: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10d378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_10d37c:
    // 0x10d37c: 0x2e2f0048  sltiu       $t7, $s1, 0x48
    ctx->pc = 0x10d37cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x10d380: 0x15e0ffdf  bnez        $t7, . + 4 + (-0x21 << 2)
    ctx->pc = 0x10D380u;
    {
        const bool branch_taken_0x10d380 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D380u;
        // 0x10d384: 0x240e000c  addiu       $t6, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d380) {
            ctx->pc = 0x10D300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d300;
        }
    }
    ctx->pc = 0x10D388u;
    // 0x10d388: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x10d388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10d38c: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10d38cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
label_10d390:
    // 0x10d390: 0x340e8004  ori         $t6, $zero, 0x8004
    ctx->pc = 0x10d390u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d394: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x10d394u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10d398: 0x1f06821  addu        $t5, $t7, $s0
    ctx->pc = 0x10d398u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x10d39c: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x10d39cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x10d3a0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x10d3a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10d3a4: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x10D3A4u;
    {
        const bool branch_taken_0x10d3a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D3A4u;
        // 0x10d3a8: 0x340f8008  ori         $t7, $zero, 0x8008 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d3a4) {
            ctx->pc = 0x10D3F4u;
            goto label_10d3f4;
        }
    }
    ctx->pc = 0x10D3ACu;
    // 0x10d3ac: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x10d3acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x10d3b0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x10d3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10d3b4: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x10d3b4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10d3b8: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x10D3B8u;
    {
        const bool branch_taken_0x10d3b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D3B8u;
        // 0x10d3bc: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d3b8) {
            ctx->pc = 0x10D3F4u;
            goto label_10d3f4;
        }
    }
    ctx->pc = 0x10D3C0u;
    // 0x10d3c0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10d3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10d3c4: 0x25ce4ff0  addiu       $t6, $t6, 0x4FF0
    ctx->pc = 0x10d3c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20464));
    // 0x10d3c8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10d3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10d3cc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10d3ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10d3d0: 0x1a00008  jr          $t5
    ctx->pc = 0x10D3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10D3D8u: goto label_10d3d8;
            case 0x10D3F4u: goto label_10d3f4;
            case 0x10D418u: goto label_10d418;
            case 0x10D43Cu: goto label_10d43c;
            case 0x10D460u: goto label_10d460;
            case 0x10D484u: goto label_10d484;
            case 0x10D4A8u: goto label_10d4a8;
            case 0x10D4CCu: goto label_10d4cc;
            case 0x10D4F0u: goto label_10d4f0;
            case 0x10D514u: goto label_10d514;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D3D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10D3D8u;
label_10d3d8:
    // 0x10d3d8: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d3dc: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d3dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d3e0: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d3e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d3e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d3e8: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d3ec: 0xc043a32  jal         func_10E8C8
    ctx->pc = 0x10D3ECu;
    SET_GPR_U32(ctx, 31, 0x10D3F4u);
    ctx->pc = 0x10D3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D3ECu;
    // 0x10d3f0: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E8C8u, 0x10D3ECu, 0x10D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D3F4u;
label_10d3f4:
    // 0x10d3f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10d3f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_10d3f8:
    // 0x10d3f8: 0x2e2f0080  sltiu       $t7, $s1, 0x80
    ctx->pc = 0x10d3f8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x10d3fc: 0x55e0ffe4  bnel        $t7, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x10D3FCu;
    {
        const bool branch_taken_0x10d3fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d3fc) {
            ctx->pc = 0x10D400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D3FCu;
            // 0x10d400: 0x240f010c  addiu       $t7, $zero, 0x10C (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d390;
        }
    }
    ctx->pc = 0x10D404u;
    // 0x10d404: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10d404u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10d408: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10d408u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10d40c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10d40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d410: 0x3e00008  jr          $ra
    ctx->pc = 0x10D410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D410u;
        // 0x10d414: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D418u;
label_10d418:
    // 0x10d418: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d41c: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d41cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d420: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d420u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d424: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d428: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d42c: 0xc043aa2  jal         func_10EA88
    ctx->pc = 0x10D42Cu;
    SET_GPR_U32(ctx, 31, 0x10D434u);
    ctx->pc = 0x10D430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D42Cu;
    // 0x10d430: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EA88u, 0x10D42Cu, 0x10D434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D434u;
label_10d434:
    // 0x10d434: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x10D434u;
    {
        const bool branch_taken_0x10d434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D434u;
        // 0x10d438: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d434) {
            ctx->pc = 0x10D3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d3f8;
        }
    }
    ctx->pc = 0x10D43Cu;
label_10d43c:
    // 0x10d43c: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d440: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d440u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d444: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d448: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d44c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d450: 0xc043afc  jal         func_10EBF0
    ctx->pc = 0x10D450u;
    SET_GPR_U32(ctx, 31, 0x10D458u);
    ctx->pc = 0x10D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D450u;
    // 0x10d454: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EBF0u, 0x10D450u, 0x10D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D458u;
label_10d458:
    // 0x10d458: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x10D458u;
    {
        const bool branch_taken_0x10d458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D458u;
        // 0x10d45c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d458) {
            ctx->pc = 0x10D3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d3f8;
        }
    }
    ctx->pc = 0x10D460u;
label_10d460:
    // 0x10d460: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d464: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d464u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d468: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d46c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d470: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d474: 0xc043b64  jal         func_10ED90
    ctx->pc = 0x10D474u;
    SET_GPR_U32(ctx, 31, 0x10D47Cu);
    ctx->pc = 0x10D478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D474u;
    // 0x10d478: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ED90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ED90u, 0x10D474u, 0x10D47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D47Cu;
label_10d47c:
    // 0x10d47c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x10D47Cu;
    {
        const bool branch_taken_0x10d47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D47Cu;
        // 0x10d480: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d47c) {
            ctx->pc = 0x10D3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d3f8;
        }
    }
    ctx->pc = 0x10D484u;
label_10d484:
    // 0x10d484: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d488: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d488u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d48c: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d48cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d490: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d494: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d498: 0xc043c62  jal         func_10F188
    ctx->pc = 0x10D498u;
    SET_GPR_U32(ctx, 31, 0x10D4A0u);
    ctx->pc = 0x10D49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D498u;
    // 0x10d49c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F188u, 0x10D498u, 0x10D4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D4A0u;
label_10d4a0:
    // 0x10d4a0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x10D4A0u;
    {
        const bool branch_taken_0x10d4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4A0u;
        // 0x10d4a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4a0) {
            ctx->pc = 0x10D3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d3f8;
        }
    }
    ctx->pc = 0x10D4A8u;
label_10d4a8:
    // 0x10d4a8: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d4ac: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d4acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d4b0: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d4b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d4b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d4b8: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d4bc: 0xc043ce0  jal         func_10F380
    ctx->pc = 0x10D4BCu;
    SET_GPR_U32(ctx, 31, 0x10D4C4u);
    ctx->pc = 0x10D4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D4BCu;
    // 0x10d4c0: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F380u, 0x10D4BCu, 0x10D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D4C4u;
label_10d4c4:
    // 0x10d4c4: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x10D4C4u;
    {
        const bool branch_taken_0x10d4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4C4u;
        // 0x10d4c8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4c4) {
            ctx->pc = 0x10D3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d3f8;
        }
    }
    ctx->pc = 0x10D4CCu;
label_10d4cc:
    // 0x10d4cc: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d4d0: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d4d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d4d4: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d4d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d4d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d4dc: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d4e0: 0xc043ca2  jal         func_10F288
    ctx->pc = 0x10D4E0u;
    SET_GPR_U32(ctx, 31, 0x10D4E8u);
    ctx->pc = 0x10D4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D4E0u;
    // 0x10d4e4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F288u, 0x10D4E0u, 0x10D4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D4E8u;
label_10d4e8:
    // 0x10d4e8: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x10D4E8u;
    {
        const bool branch_taken_0x10d4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D4E8u;
        // 0x10d4ec: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d4e8) {
            ctx->pc = 0x10D3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d3f8;
        }
    }
    ctx->pc = 0x10D4F0u;
label_10d4f0:
    // 0x10d4f0: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d4f4: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d4f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d4f8: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d4f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d4fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d500: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d504: 0xc043bbe  jal         func_10EEF8
    ctx->pc = 0x10D504u;
    SET_GPR_U32(ctx, 31, 0x10D50Cu);
    ctx->pc = 0x10D508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D504u;
    // 0x10d508: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EEF8u, 0x10D504u, 0x10D50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D50Cu;
label_10d50c:
    // 0x10d50c: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x10D50Cu;
    {
        const bool branch_taken_0x10d50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D50Cu;
        // 0x10d510: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d50c) {
            ctx->pc = 0x10D3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d3f8;
        }
    }
    ctx->pc = 0x10D514u;
label_10d514:
    // 0x10d514: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10d514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10d518: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10d518u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10d51c: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d51cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d524: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d528: 0xc043c22  jal         func_10F088
    ctx->pc = 0x10D528u;
    SET_GPR_U32(ctx, 31, 0x10D530u);
    ctx->pc = 0x10D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D528u;
    // 0x10d52c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F088u, 0x10D528u, 0x10D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D530u;
label_10d530:
    // 0x10d530: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x10D530u;
    {
        const bool branch_taken_0x10d530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D530u;
        // 0x10d534: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d530) {
            ctx->pc = 0x10D3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d3f8;
        }
    }
    ctx->pc = 0x10D538u;
label_10d538:
    // 0x10d538: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d53c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d53cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d540: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d544: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d544u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d54c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d550: 0xc043a8c  jal         func_10EA30
    ctx->pc = 0x10D550u;
    SET_GPR_U32(ctx, 31, 0x10D558u);
    ctx->pc = 0x10D554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D550u;
    // 0x10d554: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EA30u, 0x10D550u, 0x10D558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D558u;
label_10d558:
    // 0x10d558: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x10D558u;
    {
        const bool branch_taken_0x10d558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D558u;
        // 0x10d55c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d558) {
            ctx->pc = 0x10D37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d37c;
        }
    }
    ctx->pc = 0x10D560u;
label_10d560:
    // 0x10d560: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d564: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d564u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d568: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d56c: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d56cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d574: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d578: 0xc043ae6  jal         func_10EB98
    ctx->pc = 0x10D578u;
    SET_GPR_U32(ctx, 31, 0x10D580u);
    ctx->pc = 0x10D57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D578u;
    // 0x10d57c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EB98u, 0x10D578u, 0x10D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D580u;
label_10d580:
    // 0x10d580: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x10D580u;
    {
        const bool branch_taken_0x10d580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D580u;
        // 0x10d584: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d580) {
            ctx->pc = 0x10D37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d37c;
        }
    }
    ctx->pc = 0x10D588u;
label_10d588:
    // 0x10d588: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d58c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d58cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d590: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d590u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d594: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d594u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d59c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d5a0: 0xc043b4e  jal         func_10ED38
    ctx->pc = 0x10D5A0u;
    SET_GPR_U32(ctx, 31, 0x10D5A8u);
    ctx->pc = 0x10D5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D5A0u;
    // 0x10d5a4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ED38u, 0x10D5A0u, 0x10D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D5A8u;
label_10d5a8:
    // 0x10d5a8: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x10D5A8u;
    {
        const bool branch_taken_0x10d5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5A8u;
        // 0x10d5ac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5a8) {
            ctx->pc = 0x10D37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d37c;
        }
    }
    ctx->pc = 0x10D5B0u;
label_10d5b0:
    // 0x10d5b0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d5b4: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d5b8: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d5b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d5bc: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d5bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d5c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d5c4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d5c8: 0xc043c58  jal         func_10F160
    ctx->pc = 0x10D5C8u;
    SET_GPR_U32(ctx, 31, 0x10D5D0u);
    ctx->pc = 0x10D5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D5C8u;
    // 0x10d5cc: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F160u, 0x10D5C8u, 0x10D5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D5D0u;
label_10d5d0:
    // 0x10d5d0: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x10D5D0u;
    {
        const bool branch_taken_0x10d5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5D0u;
        // 0x10d5d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5d0) {
            ctx->pc = 0x10D37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d37c;
        }
    }
    ctx->pc = 0x10D5D8u;
label_10d5d8:
    // 0x10d5d8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d5dc: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d5e0: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d5e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d5e4: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d5e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d5e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d5ec: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d5f0: 0xc043cd6  jal         func_10F358
    ctx->pc = 0x10D5F0u;
    SET_GPR_U32(ctx, 31, 0x10D5F8u);
    ctx->pc = 0x10D5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D5F0u;
    // 0x10d5f4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F358u, 0x10D5F0u, 0x10D5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D5F8u;
label_10d5f8:
    // 0x10d5f8: 0x1000ff60  b           . + 4 + (-0xA0 << 2)
    ctx->pc = 0x10D5F8u;
    {
        const bool branch_taken_0x10d5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D5F8u;
        // 0x10d5fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d5f8) {
            ctx->pc = 0x10D37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d37c;
        }
    }
    ctx->pc = 0x10D600u;
label_10d600:
    // 0x10d600: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d604: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d604u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d608: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d608u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d60c: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d60cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d614: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d618: 0xc043ca0  jal         func_10F280
    ctx->pc = 0x10D618u;
    SET_GPR_U32(ctx, 31, 0x10D620u);
    ctx->pc = 0x10D61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D618u;
    // 0x10d61c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F280u, 0x10D618u, 0x10D620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D620u;
label_10d620:
    // 0x10d620: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x10D620u;
    {
        const bool branch_taken_0x10d620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D620u;
        // 0x10d624: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d620) {
            ctx->pc = 0x10D37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d37c;
        }
    }
    ctx->pc = 0x10D628u;
label_10d628:
    // 0x10d628: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d62c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d62cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d630: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d630u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d634: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d634u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d638: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d63c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d640: 0xc043ba8  jal         func_10EEA0
    ctx->pc = 0x10D640u;
    SET_GPR_U32(ctx, 31, 0x10D648u);
    ctx->pc = 0x10D644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D640u;
    // 0x10d644: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EEA0u, 0x10D640u, 0x10D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D648u;
label_10d648:
    // 0x10d648: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x10D648u;
    {
        const bool branch_taken_0x10d648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D648u;
        // 0x10d64c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d648) {
            ctx->pc = 0x10D37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d37c;
        }
    }
    ctx->pc = 0x10D650u;
label_10d650:
    // 0x10d650: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10d650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10d654: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10d654u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10d658: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10d658u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10d65c: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10d65cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10d660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10d660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d664: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10d664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10d668: 0xc043c0c  jal         func_10F030
    ctx->pc = 0x10D668u;
    SET_GPR_U32(ctx, 31, 0x10D670u);
    ctx->pc = 0x10D66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D668u;
    // 0x10d66c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F030u, 0x10D668u, 0x10D670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D670u;
label_10d670:
    // 0x10d670: 0x1000ff42  b           . + 4 + (-0xBE << 2)
    ctx->pc = 0x10D670u;
    {
        const bool branch_taken_0x10d670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D670u;
        // 0x10d674: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d670) {
            ctx->pc = 0x10D37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10d37c;
        }
    }
    ctx->pc = 0x10D678u;
}
