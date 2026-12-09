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

// Function: sub_001F75B0
// Address: 0x1f75b0 - 0x1f77d8
void sub_001F75B0_0x1f75b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F75B0_0x1f75b0");
#endif

    switch (ctx->pc) {
        case 0x1f75fcu: goto label_1f75fc;
        case 0x1f7604u: goto label_1f7604;
        case 0x1f7650u: goto label_1f7650;
        case 0x1f768cu: goto label_1f768c;
        case 0x1f76b8u: goto label_1f76b8;
        case 0x1f76d4u: goto label_1f76d4;
        case 0x1f7700u: goto label_1f7700;
        case 0x1f7720u: goto label_1f7720;
        case 0x1f7760u: goto label_1f7760;
        case 0x1f7764u: goto label_1f7764;
        case 0x1f778cu: goto label_1f778c;
        case 0x1f77a0u: goto label_1f77a0;
        case 0x1f77b8u: goto label_1f77b8;
        case 0x1f77ccu: goto label_1f77cc;
        default: break;
    }

    ctx->pc = 0x1f75b0u;

    // 0x1f75b0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1f75b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f75b4: 0x2dcf0002  sltiu       $t7, $t6, 0x2
    ctx->pc = 0x1f75b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f75b8: 0x15e00067  bnez        $t7, . + 4 + (0x67 << 2)
    ctx->pc = 0x1F75B8u;
    {
        const bool branch_taken_0x1f75b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F75BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75B8u;
        // 0x1f75bc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f75b8) {
            ctx->pc = 0x1F7758u;
            goto label_1f7758;
        }
    }
    ctx->pc = 0x1F75C0u;
    // 0x1f75c0: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x1f75c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f75c4: 0x2daf0002  sltiu       $t7, $t5, 0x2
    ctx->pc = 0x1f75c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f75c8: 0x15e00063  bnez        $t7, . + 4 + (0x63 << 2)
    ctx->pc = 0x1F75C8u;
    {
        const bool branch_taken_0x1f75c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F75CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75C8u;
        // 0x1f75cc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f75c8) {
            ctx->pc = 0x1F7758u;
            goto label_1f7758;
        }
    }
    ctx->pc = 0x1F75D0u;
    // 0x1f75d0: 0x39cf0004  xori        $t7, $t6, 0x4
    ctx->pc = 0x1f75d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4);
    // 0x1f75d4: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F75D4u;
    {
        const bool branch_taken_0x1f75d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F75D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75D4u;
        // 0x1f75d8: 0x39af0004  xori        $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f75d4) {
            ctx->pc = 0x1F7604u;
            goto label_1f7604;
        }
    }
    ctx->pc = 0x1F75DCu;
    // 0x1f75dc: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F75DCu;
    {
        const bool branch_taken_0x1f75dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f75dc) {
            ctx->pc = 0x1F75FCu;
            goto label_1f75fc;
        }
    }
    ctx->pc = 0x1F75E4u;
    // 0x1f75e4: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x1f75e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1f75e8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1f75e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1f75ec: 0x11ee0003  beq         $t7, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F75ECu;
    {
        const bool branch_taken_0x1f75ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1F75F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75ECu;
        // 0x1f75f0: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f75ec) {
            ctx->pc = 0x1F75FCu;
            goto label_1f75fc;
        }
    }
    ctx->pc = 0x1F75F4u;
    // 0x1f75f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F75F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F75F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75F4u;
        // 0x1f75f8: 0x25e24980  addiu       $v0, $t7, 0x4980 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 18816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F75F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F75FCu;
label_1f75fc:
    // 0x1f75fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F75FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75FCu;
        // 0x1f7600: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F75FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7604u;
label_1f7604:
    // 0x1f7604: 0x11e00054  beqz        $t7, . + 4 + (0x54 << 2)
    ctx->pc = 0x1F7604u;
    {
        const bool branch_taken_0x1f7604 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7604u;
        // 0x1f7608: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7604) {
            ctx->pc = 0x1F7758u;
            goto label_1f7758;
        }
    }
    ctx->pc = 0x1F760Cu;
    // 0x1f760c: 0x39af0002  xori        $t7, $t5, 0x2
    ctx->pc = 0x1f760cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)2);
    // 0x1f7610: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1F7610u;
    {
        const bool branch_taken_0x1f7610 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7610u;
        // 0x1f7614: 0x39cf0002  xori        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7610) {
            ctx->pc = 0x1F7650u;
            goto label_1f7650;
        }
    }
    ctx->pc = 0x1F7618u;
    // 0x1f7618: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F7618u;
    {
        const bool branch_taken_0x1f7618 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7618) {
            ctx->pc = 0x1F75FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f75fc;
        }
    }
    ctx->pc = 0x1F7620u;
    // 0x1f7620: 0xdc8e0000  ld          $t6, 0x0($a0)
    ctx->pc = 0x1f7620u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f7624: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1f7624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7628: 0xfcce0000  sd          $t6, 0x0($a2)
    ctx->pc = 0x1f7628u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 14));
    // 0x1f762c: 0xdc8f0008  ld          $t7, 0x8($a0)
    ctx->pc = 0x1f762cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1f7630: 0xfccf0008  sd          $t7, 0x8($a2)
    ctx->pc = 0x1f7630u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 15));
    // 0x1f7634: 0xdc8e0010  ld          $t6, 0x10($a0)
    ctx->pc = 0x1f7634u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f7638: 0xfcce0010  sd          $t6, 0x10($a2)
    ctx->pc = 0x1f7638u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 14));
    // 0x1f763c: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1f763cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1f7640: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x1f7640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1f7644: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1f7644u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1f7648: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7648u;
        // 0x1f764c: 0xaccf0004  sw          $t7, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7650u;
label_1f7650:
    // 0x1f7650: 0x11e00041  beqz        $t7, . + 4 + (0x41 << 2)
    ctx->pc = 0x1F7650u;
    {
        const bool branch_taken_0x1f7650 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7650u;
        // 0x1f7654: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7650) {
            ctx->pc = 0x1F7758u;
            goto label_1f7758;
        }
    }
    ctx->pc = 0x1F7658u;
    // 0x1f7658: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x1f7658u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1f765c: 0x8cac0008  lw          $t4, 0x8($a1)
    ctx->pc = 0x1f765cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1f7660: 0xdc8b0010  ld          $t3, 0x10($a0)
    ctx->pc = 0x1f7660u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f7664: 0x12c7823  subu        $t7, $t1, $t4
    ctx->pc = 0x1f7664u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
    // 0x1f7668: 0x5e20001  bltzl       $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F7668u;
    {
        const bool branch_taken_0x1f7668 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1f7668) {
            ctx->pc = 0x1F766Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7668u;
            // 0x1f766c: 0xf7823  negu        $t7, $t7 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7670u;
            goto label_1f7670;
        }
    }
    ctx->pc = 0x1F7670u;
label_1f7670:
    // 0x1f7670: 0x29ef0040  slti        $t7, $t7, 0x40
    ctx->pc = 0x1f7670u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1f7674: 0x11e00050  beqz        $t7, . + 4 + (0x50 << 2)
    ctx->pc = 0x1F7674u;
    {
        const bool branch_taken_0x1f7674 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7674u;
        // 0x1f7678: 0xdcaa0010  ld          $t2, 0x10($a1) (Delay Slot)
        SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7674) {
            ctx->pc = 0x1F77B8u;
            goto label_1f77b8;
        }
    }
    ctx->pc = 0x1F767Cu;
    // 0x1f767c: 0x189782a  slt         $t7, $t4, $t1
    ctx->pc = 0x1f767cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1f7680: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F7680u;
    {
        const bool branch_taken_0x1f7680 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7680u;
        // 0x1f7684: 0x12c782a  slt         $t7, $t1, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7680) {
            ctx->pc = 0x1F76B0u;
            goto label_1f76b0;
        }
    }
    ctx->pc = 0x1F7688u;
    // 0x1f7688: 0x12c6023  subu        $t4, $t1, $t4
    ctx->pc = 0x1f7688u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 12)));
label_1f768c:
    // 0x1f768c: 0xa707a  dsrl        $t6, $t2, 1
    ctx->pc = 0x1f768cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) >> 1);
    // 0x1f7690: 0x314f0001  andi        $t7, $t2, 0x1
    ctx->pc = 0x1f7690u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)1);
    // 0x1f7694: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1f7694u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1f7698: 0x0  nop
    ctx->pc = 0x1f7698u;
    // NOP
    // 0x1f769c: 0x0  nop
    ctx->pc = 0x1f769cu;
    // NOP
    // 0x1f76a0: 0x1580fffa  bnez        $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F76A0u;
    {
        const bool branch_taken_0x1f76a0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F76A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F76A0u;
        // 0x1f76a4: 0x1ee5025  or          $t2, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f76a0) {
            ctx->pc = 0x1F768Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f768c;
        }
    }
    ctx->pc = 0x1F76A8u;
    // 0x1f76a8: 0x120602d  daddu       $t4, $t1, $zero
    ctx->pc = 0x1f76a8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f76ac: 0x12c782a  slt         $t7, $t1, $t4
    ctx->pc = 0x1f76acu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
label_1f76b0:
    // 0x1f76b0: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F76B0u;
    {
        const bool branch_taken_0x1f76b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f76b0) {
            ctx->pc = 0x1F76B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F76B0u;
            // 0x1f76b4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F76D8u;
            goto label_1f76d8;
        }
    }
    ctx->pc = 0x1F76B8u;
label_1f76b8:
    // 0x1f76b8: 0xb787a  dsrl        $t7, $t3, 1
    ctx->pc = 0x1f76b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) >> 1);
    // 0x1f76bc: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1f76bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1f76c0: 0x316e0001  andi        $t6, $t3, 0x1
    ctx->pc = 0x1f76c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1f76c4: 0x12c682a  slt         $t5, $t1, $t4
    ctx->pc = 0x1f76c4u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1f76c8: 0x0  nop
    ctx->pc = 0x1f76c8u;
    // NOP
    // 0x1f76cc: 0x15a0fffa  bnez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F76CCu;
    {
        const bool branch_taken_0x1f76cc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F76D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F76CCu;
        // 0x1f76d0: 0x1cf5825  or          $t3, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f76cc) {
            ctx->pc = 0x1F76B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f76b8;
        }
    }
    ctx->pc = 0x1F76D4u;
label_1f76d4:
    // 0x1f76d4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1f76d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1f76d8:
    // 0x1f76d8: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x1f76d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1f76dc: 0x108f0030  beq         $a0, $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F76DCu;
    {
        const bool branch_taken_0x1f76dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F76DCu;
        // 0x1f76e0: 0x16a782f  dsubu       $t7, $t3, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) - GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f76dc) {
            ctx->pc = 0x1F77A0u;
            goto label_1f77a0;
        }
    }
    ctx->pc = 0x1F76E4u;
    // 0x1f76e4: 0x14b702f  dsubu       $t6, $t2, $t3
    ctx->pc = 0x1f76e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) - GPR_U64(ctx, 11));
    // 0x1f76e8: 0x1e4700a  movz        $t6, $t7, $a0
    ctx->pc = 0x1f76e8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x1f76ec: 0x5c20027  bltzl       $t6, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F76ECu;
    {
        const bool branch_taken_0x1f76ec = (GPR_S64(ctx, 14) < 0);
        if (branch_taken_0x1f76ec) {
            ctx->pc = 0x1F76F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F76ECu;
            // 0x1f76f0: 0xe702f  dsubu       $t6, $zero, $t6 (Delay Slot)
            SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) - GPR_U64(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F778Cu;
            goto label_1f778c;
        }
    }
    ctx->pc = 0x1F76F4u;
    // 0x1f76f4: 0xacc90008  sw          $t1, 0x8($a2)
    ctx->pc = 0x1f76f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 9));
    // 0x1f76f8: 0xfcce0010  sd          $t6, 0x10($a2)
    ctx->pc = 0x1f76f8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 14));
    // 0x1f76fc: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x1f76fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
label_1f7700:
    // 0x1f7700: 0xdccc0010  ld          $t4, 0x10($a2)
    ctx->pc = 0x1f7700u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1f7704: 0x240fffe0  addiu       $t7, $zero, -0x20
    ctx->pc = 0x1f7704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1f7708: 0x240bffe0  addiu       $t3, $zero, -0x20
    ctx->pc = 0x1f7708u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x1f770c: 0xf793a  dsrl        $t7, $t7, 4
    ctx->pc = 0x1f770cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 4);
    // 0x1f7710: 0x658effff  daddiu      $t6, $t4, -0x1
    ctx->pc = 0x1f7710u;
    SET_GPR_S64(ctx, 14, (int64_t)GPR_S64(ctx, 12) + (int64_t)(int32_t)4294967295);
    // 0x1f7714: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1f7714u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1f7718: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F7718u;
    {
        const bool branch_taken_0x1f7718 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7718u;
        // 0x1f771c: 0xb593a  dsrl        $t3, $t3, 4 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> 4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7718) {
            ctx->pc = 0x1F7760u;
            goto label_1f7760;
        }
    }
    ctx->pc = 0x1F7720u;
label_1f7720:
    // 0x1f7720: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1f7720u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f7724: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1f7724u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1f7728: 0xf78fa  dsrl        $t7, $t7, 3
    ctx->pc = 0x1f7728u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 3);
    // 0x1f772c: 0x1ec782b  sltu        $t7, $t7, $t4
    ctx->pc = 0x1f772cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1f7730: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7730u;
    {
        const bool branch_taken_0x1f7730 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7730u;
        // 0x1f7734: 0xacce0000  sw          $t6, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7730) {
            ctx->pc = 0x1F7754u;
            goto label_1f7754;
        }
    }
    ctx->pc = 0x1F7738u;
    // 0x1f7738: 0x8ccf0008  lw          $t7, 0x8($a2)
    ctx->pc = 0x1f7738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1f773c: 0xc687a  dsrl        $t5, $t4, 1
    ctx->pc = 0x1f773cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) >> 1);
    // 0x1f7740: 0x318e0001  andi        $t6, $t4, 0x1
    ctx->pc = 0x1f7740u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x1f7744: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1f7744u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f7748: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1f7748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1f774c: 0xfcce0010  sd          $t6, 0x10($a2)
    ctx->pc = 0x1f774cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 14));
    // 0x1f7750: 0xaccf0008  sw          $t7, 0x8($a2)
    ctx->pc = 0x1f7750u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 15));
label_1f7754:
    // 0x1f7754: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1f7754u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1f7758:
    // 0x1f7758: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7760u;
label_1f7760:
    // 0x1f7760: 0x8cce0008  lw          $t6, 0x8($a2)
    ctx->pc = 0x1f7760u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_1f7764:
    // 0x1f7764: 0xc6878  dsll        $t5, $t4, 1
    ctx->pc = 0x1f7764u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) << 1);
    // 0x1f7768: 0x65afffff  daddiu      $t7, $t5, -0x1
    ctx->pc = 0x1f7768u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 13) + (int64_t)(int32_t)4294967295);
    // 0x1f776c: 0xfccd0010  sd          $t5, 0x10($a2)
    ctx->pc = 0x1f776cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 13));
    // 0x1f7770: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1f7770u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1f7774: 0x16f782b  sltu        $t7, $t3, $t7
    ctx->pc = 0x1f7774u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f7778: 0xacce0008  sw          $t6, 0x8($a2)
    ctx->pc = 0x1f7778u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 14));
    // 0x1f777c: 0x15e0ffe8  bnez        $t7, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1F777Cu;
    {
        const bool branch_taken_0x1f777c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F777Cu;
        // 0x1f7780: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f777c) {
            ctx->pc = 0x1F7720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7720;
        }
    }
    ctx->pc = 0x1F7784u;
    // 0x1f7784: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F7784u;
    {
        const bool branch_taken_0x1f7784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7784u;
        // 0x1f7788: 0x8cce0008  lw          $t6, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7784) {
            ctx->pc = 0x1F7764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7764;
        }
    }
    ctx->pc = 0x1F778Cu;
label_1f778c:
    // 0x1f778c: 0xacc90008  sw          $t1, 0x8($a2)
    ctx->pc = 0x1f778cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 9));
    // 0x1f7790: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f7790u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7794: 0xfcce0010  sd          $t6, 0x10($a2)
    ctx->pc = 0x1f7794u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 14));
    // 0x1f7798: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1F7798u;
    {
        const bool branch_taken_0x1f7798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F779Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7798u;
        // 0x1f779c: 0xaccf0004  sw          $t7, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7798) {
            ctx->pc = 0x1F7700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7700;
        }
    }
    ctx->pc = 0x1F77A0u;
label_1f77a0:
    // 0x1f77a0: 0x16a782d  daddu       $t7, $t3, $t2
    ctx->pc = 0x1f77a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 10));
    // 0x1f77a4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x1f77a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x1f77a8: 0xacc90008  sw          $t1, 0x8($a2)
    ctx->pc = 0x1f77a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 9));
    // 0x1f77ac: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1f77acu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f77b0: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1F77B0u;
    {
        const bool branch_taken_0x1f77b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F77B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F77B0u;
        // 0x1f77b4: 0xfccf0010  sd          $t7, 0x10($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f77b0) {
            ctx->pc = 0x1F7720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7720;
        }
    }
    ctx->pc = 0x1F77B8u;
label_1f77b8:
    // 0x1f77b8: 0x189782a  slt         $t7, $t4, $t1
    ctx->pc = 0x1f77b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1f77bc: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F77BCu;
    {
        const bool branch_taken_0x1f77bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f77bc) {
            ctx->pc = 0x1F77C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F77BCu;
            // 0x1f77c0: 0x180482d  daddu       $t1, $t4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F77CCu;
            goto label_1f77cc;
        }
    }
    ctx->pc = 0x1F77C4u;
    // 0x1f77c4: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x1F77C4u;
    {
        const bool branch_taken_0x1f77c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F77C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F77C4u;
        // 0x1f77c8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f77c4) {
            ctx->pc = 0x1F76D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f76d4;
        }
    }
    ctx->pc = 0x1F77CCu;
label_1f77cc:
    // 0x1f77cc: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1F77CCu;
    {
        const bool branch_taken_0x1f77cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F77D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F77CCu;
        // 0x1f77d0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f77cc) {
            ctx->pc = 0x1F76D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f76d4;
        }
    }
    ctx->pc = 0x1F77D4u;
    // 0x1f77d4: 0x0  nop
    ctx->pc = 0x1f77d4u;
    // NOP
    ctx->pc = 0x1f77d8u;
}
