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

// Function: sub_0023A378
// Address: 0x23a378 - 0x23a4d8
void sub_0023A378_0x23a378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A378_0x23a378");
#endif

    switch (ctx->pc) {
        case 0x23a3b8u: goto label_23a3b8;
        case 0x23a3ccu: goto label_23a3cc;
        case 0x23a41cu: goto label_23a41c;
        case 0x23a420u: goto label_23a420;
        case 0x23a438u: goto label_23a438;
        case 0x23a468u: goto label_23a468;
        case 0x23a47cu: goto label_23a47c;
        case 0x23a484u: goto label_23a484;
        default: break;
    }

    ctx->pc = 0x23a378u;

    // 0x23a378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23a378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23a37c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23a37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23a380: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23a380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23a384: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23a384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23a388: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x23a388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a38c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23a38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x23a390: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x23a390u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a394: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23a394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23a398: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23a398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a39c: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23a39cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23a3a0: 0x10ef0008  beq         $a3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x23A3A0u;
    {
        const bool branch_taken_0x23a3a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x23A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A3A0u;
        // 0x23a3a4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a3a0) {
            ctx->pc = 0x23A3C4u;
            goto label_23a3c4;
        }
    }
    ctx->pc = 0x23A3A8u;
    // 0x23a3a8: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x23A3A8u;
    {
        const bool branch_taken_0x23a3a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A3A8u;
        // 0x23a3ac: 0x24e50010  addiu       $a1, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a3a8) {
            ctx->pc = 0x23A3C4u;
            goto label_23a3c4;
        }
    }
    ctx->pc = 0x23A3B0u;
    // 0x23a3b0: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23A3B0u;
    SET_GPR_U32(ctx, 31, 0x23A3B8u);
    ctx->pc = 0x23A3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A3B0u;
    // 0x23a3b4: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23A3B0u, 0x23A3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3B8u;
label_23a3b8:
    // 0x23a3b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23a3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23a3bc: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x23A3BCu;
    {
        const bool branch_taken_0x23a3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a3bc) {
            ctx->pc = 0x23A47Cu;
            goto label_23a47c;
        }
    }
    ctx->pc = 0x23A3C4u;
label_23a3c4:
    // 0x23a3c4: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23A3C4u;
    SET_GPR_U32(ctx, 31, 0x23A3CCu);
    ctx->pc = 0x23A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A3C4u;
    // 0x23a3c8: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23A3C4u, 0x23A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3CCu;
label_23a3cc:
    // 0x23a3cc: 0x244d0010  addiu       $t5, $v0, 0x10
    ctx->pc = 0x23a3ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x23a3d0: 0x51a0000c  beql        $t5, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x23A3D0u;
    {
        const bool branch_taken_0x23a3d0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a3d0) {
            ctx->pc = 0x23A3D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A3D0u;
            // 0x23a3d4: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A404u;
            goto label_23a404;
        }
    }
    ctx->pc = 0x23A3D8u;
    // 0x23a3d8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23a3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23a3dc: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23a3dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23a3e0: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x23a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x23a3e4: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x23a3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x23a3e8: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x23a3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23a3ec: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x23a3ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23a3f0: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x23a3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x23a3f4: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x23a3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x23a3f8: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x23a3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23a3fc: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x23a3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
    // 0x23a400: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x23a400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_23a404:
    // 0x23a404: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x23a404u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x23a408: 0x162e0017  bne         $s1, $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x23A408u;
    {
        const bool branch_taken_0x23a408 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 14));
        ctx->pc = 0x23A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A408u;
        // 0x23a40c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a408) {
            ctx->pc = 0x23A468u;
            goto label_23a468;
        }
    }
    ctx->pc = 0x23A410u;
    // 0x23a410: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x23a410u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x23a414: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x23a414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x23a418: 0xade2000c  sw          $v0, 0xC($t7)
    ctx->pc = 0x23a418u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 2));
label_23a41c:
    // 0x23a41c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x23a41cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_23a420:
    // 0x23a420: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23a420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a424: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23a424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23a428: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x23a428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x23a42c: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x23a42cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x23a430: 0xc085c5e  jal         func_217178
    ctx->pc = 0x23A430u;
    SET_GPR_U32(ctx, 31, 0x23A438u);
    ctx->pc = 0x23A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A430u;
    // 0x23a434: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217178u, 0x23A430u, 0x23A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A438u;
label_23a438:
    // 0x23a438: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x23a438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x23a43c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x23a43cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a440: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23a440u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23a444: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x23a444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x23a448: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23a448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a44c: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x23a44cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    // 0x23a450: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x23a450u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x23a454: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23a454u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a458: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23a458u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a45c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x23a45cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23a460: 0x3e00008  jr          $ra
    ctx->pc = 0x23A460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A460u;
        // 0x23a464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A468u;
label_23a468:
    // 0x23a468: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x23a468u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x23a46c: 0x522fffeb  beql        $s1, $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x23A46Cu;
    {
        const bool branch_taken_0x23a46c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x23a46c) {
            ctx->pc = 0x23A470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A46Cu;
            // 0x23a470: 0xadc20008  sw          $v0, 0x8($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a41c;
        }
    }
    ctx->pc = 0x23A474u;
    // 0x23a474: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x23A474u;
    {
        const bool branch_taken_0x23a474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A474u;
        // 0x23a478: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a474) {
            ctx->pc = 0x23A420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a420;
        }
    }
    ctx->pc = 0x23A47Cu;
label_23a47c:
    // 0x23a47c: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23A47Cu;
    SET_GPR_U32(ctx, 31, 0x23A484u);
    ctx->pc = 0x23A480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A47Cu;
    // 0x23a480: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23A47Cu, 0x23A484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A484u;
label_23a484:
    // 0x23a484: 0x244d0010  addiu       $t5, $v0, 0x10
    ctx->pc = 0x23a484u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x23a488: 0x51a0000c  beql        $t5, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x23A488u;
    {
        const bool branch_taken_0x23a488 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a488) {
            ctx->pc = 0x23A48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A488u;
            // 0x23a48c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A4BCu;
            goto label_23a4bc;
        }
    }
    ctx->pc = 0x23A490u;
    // 0x23a490: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23a490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23a494: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23a494u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23a498: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x23a498u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x23a49c: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x23a49cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x23a4a0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x23a4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23a4a4: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x23a4a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23a4a8: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x23a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x23a4ac: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x23a4acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x23a4b0: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x23a4b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23a4b4: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x23a4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
    // 0x23a4b8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x23a4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_23a4bc:
    // 0x23a4bc: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x23a4bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x23a4c0: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x23a4c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x23a4c4: 0x162fffd5  bne         $s1, $t7, . + 4 + (-0x2B << 2)
    ctx->pc = 0x23A4C4u;
    {
        const bool branch_taken_0x23a4c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x23A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A4C4u;
        // 0x23a4c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a4c4) {
            ctx->pc = 0x23A41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a41c;
        }
    }
    ctx->pc = 0x23A4CCu;
    // 0x23a4cc: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x23A4CCu;
    {
        const bool branch_taken_0x23a4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A4CCu;
        // 0x23a4d0: 0xadc2000c  sw          $v0, 0xC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a4cc) {
            ctx->pc = 0x23A41Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a41c;
        }
    }
    ctx->pc = 0x23A4D4u;
    // 0x23a4d4: 0x0  nop
    ctx->pc = 0x23a4d4u;
    // NOP
    ctx->pc = 0x23a4d8u;
}
