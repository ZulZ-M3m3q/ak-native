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

// Function: sub_001073D8
// Address: 0x1073d8 - 0x1074c0
void sub_001073D8_0x1073d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001073D8_0x1073d8");
#endif

    switch (ctx->pc) {
        case 0x107400u: goto label_107400;
        case 0x107420u: goto label_107420;
        case 0x10742cu: goto label_10742c;
        case 0x107464u: goto label_107464;
        case 0x107478u: goto label_107478;
        default: break;
    }

    ctx->pc = 0x1073d8u;

    // 0x1073d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1073d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1073dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1073dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1073e0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1073e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1073e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1073e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1073e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1073e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1073ec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1073ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1073f0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1073f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1073f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1073f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1073f8: 0xc0798d8  jal         func_1E6360
    ctx->pc = 0x1073F8u;
    SET_GPR_U32(ctx, 31, 0x107400u);
    ctx->pc = 0x1073FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1073F8u;
    // 0x1073fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6360u, 0x1073F8u, 0x107400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107400u;
label_107400:
    // 0x107400: 0x3c0f003c  lui         $t7, 0x3C
    ctx->pc = 0x107400u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)60 << 16));
    // 0x107404: 0x340e8000  ori         $t6, $zero, 0x8000
    ctx->pc = 0x107404u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x107408: 0x25ed7250  addiu       $t5, $t7, 0x7250
    ctx->pc = 0x107408u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 29264));
    // 0x10740c: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x10740cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x107410: 0x8dcf2a04  lw          $t7, 0x2A04($t6)
    ctx->pc = 0x107410u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3D1C54u));
    // 0x107414: 0x19e00009  blez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x107414u;
    {
        const bool branch_taken_0x107414 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x107418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107414u;
        // 0x107418: 0x25b25500  addiu       $s2, $t5, 0x5500 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 13), 21760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107414) {
            ctx->pc = 0x10743Cu;
            goto label_10743c;
        }
    }
    ctx->pc = 0x10741Cu;
    // 0x10741c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x10741cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_107420:
    // 0x107420: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x107420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107424: 0xc041c14  jal         func_107050
    ctx->pc = 0x107424u;
    SET_GPR_U32(ctx, 31, 0x10742Cu);
    ctx->pc = 0x107428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107424u;
    // 0x107428: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107050u, 0x107424u, 0x10742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10742Cu;
label_10742c:
    // 0x10742c: 0x8e4f5504  lw          $t7, 0x5504($s2)
    ctx->pc = 0x10742cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 21764)));
    // 0x107430: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x107430u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x107434: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x107434u;
    {
        const bool branch_taken_0x107434 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x107438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107434u;
        // 0x107438: 0x26100154  addiu       $s0, $s0, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107434) {
            ctx->pc = 0x107420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107420;
        }
    }
    ctx->pc = 0x10743Cu;
label_10743c:
    // 0x10743c: 0x3c0f003c  lui         $t7, 0x3C
    ctx->pc = 0x10743cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)60 << 16));
    // 0x107440: 0x25ed7250  addiu       $t5, $t7, 0x7250
    ctx->pc = 0x107440u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 29264));
    // 0x107444: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x107444u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x107448: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x107448u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x10744c: 0x8dee2a00  lw          $t6, 0x2A00($t7)
    ctx->pc = 0x10744cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3D1C50u));
    // 0x107450: 0x19c0000d  blez        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x107450u;
    {
        const bool branch_taken_0x107450 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x107454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107450u;
        // 0x107454: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107450) {
            ctx->pc = 0x107488u;
            goto label_107488;
        }
    }
    ctx->pc = 0x107458u;
    // 0x107458: 0x1a0982d  daddu       $s3, $t5, $zero
    ctx->pc = 0x107458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10745c: 0x25b25500  addiu       $s2, $t5, 0x5500
    ctx->pc = 0x10745cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 13), 21760));
    // 0x107460: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x107460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_107464:
    // 0x107464: 0x2122021  addu        $a0, $s0, $s2
    ctx->pc = 0x107464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x107468: 0x2132821  addu        $a1, $s0, $s3
    ctx->pc = 0x107468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x10746c: 0x24060154  addiu       $a2, $zero, 0x154
    ctx->pc = 0x10746cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
    // 0x107470: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x107470u;
    SET_GPR_U32(ctx, 31, 0x107478u);
    ctx->pc = 0x107474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107470u;
    // 0x107474: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x107470u, 0x107478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107478u;
label_107478:
    // 0x107478: 0x8e4f5500  lw          $t7, 0x5500($s2)
    ctx->pc = 0x107478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 21760)));
    // 0x10747c: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x10747cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x107480: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x107480u;
    {
        const bool branch_taken_0x107480 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x107484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107480u;
        // 0x107484: 0x26100154  addiu       $s0, $s0, 0x154 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107480) {
            ctx->pc = 0x107464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_107464;
        }
    }
    ctx->pc = 0x107488u;
label_107488:
    // 0x107488: 0x3c0f003c  lui         $t7, 0x3C
    ctx->pc = 0x107488u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)60 << 16));
    // 0x10748c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10748cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x107490: 0x340e8000  ori         $t6, $zero, 0x8000
    ctx->pc = 0x107490u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x107494: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x107494u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x107498: 0x25ef7250  addiu       $t7, $t7, 0x7250
    ctx->pc = 0x107498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29264));
    // 0x10749c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10749cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1074a0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1074a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1074a4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1074a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1074a8: 0x8ded2a00  lw          $t5, 0x2A00($t7)
    ctx->pc = 0x1074a8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x3D1C50u));
    // 0x1074ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1074acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1074b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1074b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1074b4: 0xaded2a04  sw          $t5, 0x2A04($t7)
    ctx->pc = 0x1074b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x3D1C54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D1C54u, _value); } while (0);
    // 0x1074b8: 0x80829a8  j           func_20A6A0
    ctx->pc = 0x1074B8u;
    ctx->pc = 0x1074BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1074B8u;
    // 0x1074bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    sub_0020A6A0_0x20a6a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1074C0u;
}
