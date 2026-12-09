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

// Function: sub_001FB630
// Address: 0x1fb630 - 0x1fb7d8
void sub_001FB630_0x1fb630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB630_0x1fb630");
#endif

    switch (ctx->pc) {
        case 0x1fb684u: goto label_1fb684;
        case 0x1fb698u: goto label_1fb698;
        case 0x1fb6d4u: goto label_1fb6d4;
        case 0x1fb6e4u: goto label_1fb6e4;
        case 0x1fb704u: goto label_1fb704;
        case 0x1fb708u: goto label_1fb708;
        case 0x1fb71cu: goto label_1fb71c;
        case 0x1fb748u: goto label_1fb748;
        case 0x1fb750u: goto label_1fb750;
        case 0x1fb77cu: goto label_1fb77c;
        case 0x1fb790u: goto label_1fb790;
        case 0x1fb798u: goto label_1fb798;
        case 0x1fb7b4u: goto label_1fb7b4;
        default: break;
    }

    ctx->pc = 0x1fb630u;

    // 0x1fb630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fb630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fb634: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fb634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fb638: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fb638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1fb63c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1fb63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1fb640: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fb640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb644: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1fb644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1fb648: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1fb648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb64c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1fb64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1fb650: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fb650u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb654: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1fb654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1fb658: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1fb658u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb65c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fb65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fb660: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1fb660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1fb664: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1fb664u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb668: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1fb668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1fb66c: 0xdc8f0010  ld          $t7, 0x10($a0)
    ctx->pc = 0x1fb66cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1fb670: 0xf78fa  dsrl        $t7, $t7, 3
    ctx->pc = 0x1fb670u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 3);
    // 0x1fb674: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1fb674u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1fb678: 0xf903c  dsll32      $s2, $t7, 0
    ctx->pc = 0x1fb678u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb67c: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FB67Cu;
    SET_GPR_U32(ctx, 31, 0x1FB684u);
    ctx->pc = 0x1FB680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB67Cu;
    // 0x1fb680: 0x31e400ff  andi        $a0, $t7, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FB67Cu, 0x1FB684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB684u;
label_1fb684:
    // 0x1fb684: 0x12903f  dsra32      $s2, $s2, 0
    ctx->pc = 0x1fb684u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1fb688: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1fb688u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fb68c: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FB68Cu;
    {
        const bool branch_taken_0x1fb68c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB68Cu;
        // 0x1fb690: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb68c) {
            ctx->pc = 0x1FB718u;
            goto label_1fb718;
        }
    }
    ctx->pc = 0x1FB694u;
    // 0x1fb694: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1fb694u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fb698:
    // 0x1fb698: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x1fb698u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1fb69c: 0x51c0001a  beql        $t6, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FB69Cu;
    {
        const bool branch_taken_0x1fb69c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fb69c) {
            ctx->pc = 0x1FB6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB69Cu;
            // 0x1fb6a0: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB708u;
            goto label_1fb708;
        }
    }
    ctx->pc = 0x1FB6A4u;
    // 0x1fb6a4: 0xde6f0010  ld          $t7, 0x10($s3)
    ctx->pc = 0x1fb6a4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1fb6a8: 0xf78ba  dsrl        $t7, $t7, 2
    ctx->pc = 0x1fb6a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 2);
    // 0x1fb6ac: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1fb6acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1fb6b0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fb6b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb6b4: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fb6b4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fb6b8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FB6B8u;
    {
        const bool branch_taken_0x1fb6b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6B8u;
        // 0x1fb6bc: 0x22e7823  subu        $t7, $s1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6b8) {
            ctx->pc = 0x1FB6E8u;
            goto label_1fb6e8;
        }
    }
    ctx->pc = 0x1FB6C0u;
    // 0x1fb6c0: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1fb6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1fb6c4: 0x11f40008  beq         $t7, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB6C4u;
    {
        const bool branch_taken_0x1fb6c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 20));
        ctx->pc = 0x1FB6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6C4u;
        // 0x1fb6c8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6c4) {
            ctx->pc = 0x1FB6E8u;
            goto label_1fb6e8;
        }
    }
    ctx->pc = 0x1FB6CCu;
    // 0x1fb6cc: 0xc07eb84  jal         func_1FAE10
    ctx->pc = 0x1FB6CCu;
    SET_GPR_U32(ctx, 31, 0x1FB6D4u);
    ctx->pc = 0x1FB6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB6CCu;
    // 0x1fb6d0: 0x1e0a02d  daddu       $s4, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAE10u, 0x1FB6CCu, 0x1FB6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6D4u;
label_1fb6d4:
    // 0x1fb6d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fb6d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb6d8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1fb6d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fb6dc: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FB6DCu;
    SET_GPR_U32(ctx, 31, 0x1FB6E4u);
    ctx->pc = 0x1FB6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB6DCu;
    // 0x1fb6e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FB6DCu, 0x1FB6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB6E4u;
label_1fb6e4:
    // 0x1fb6e4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1fb6e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fb6e8:
    // 0x1fb6e8: 0x1640001f  bnez        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FB6E8u;
    {
        const bool branch_taken_0x1fb6e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6E8u;
        // 0x1fb6ec: 0x325000ff  andi        $s0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6e8) {
            ctx->pc = 0x1FB768u;
            goto label_1fb768;
        }
    }
    ctx->pc = 0x1FB6F0u;
    // 0x1fb6f0: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x1fb6f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1fb6f4: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1fb6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x1fb6f8: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1fb6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1fb6fc: 0x15c00012  bnez        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FB6FCu;
    {
        const bool branch_taken_0x1fb6fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB6FCu;
        // 0x1fb700: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb6fc) {
            ctx->pc = 0x1FB748u;
            goto label_1fb748;
        }
    }
    ctx->pc = 0x1FB704u;
label_1fb704:
    // 0x1fb704: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1fb704u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fb708:
    // 0x1fb708: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x1fb708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x1fb70c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1fb70cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1fb710: 0x15c0ffe1  bnez        $t6, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1FB710u;
    {
        const bool branch_taken_0x1fb710 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB710u;
        // 0x1fb714: 0x25f10004  addiu       $s1, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb710) {
            ctx->pc = 0x1FB698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb698;
        }
    }
    ctx->pc = 0x1FB718u;
label_1fb718:
    // 0x1fb718: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fb718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fb71c:
    // 0x1fb71c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fb71cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb720: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fb720u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fb724: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fb724u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fb728: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fb728u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fb72c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1fb72cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fb730: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1fb730u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fb734: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1fb734u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fb738: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1fb738u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1fb73c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1fb73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fb740: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB740u;
        // 0x1fb744: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB748u;
label_1fb748:
    // 0x1fb748: 0x2ce7823  subu        $t7, $s6, $t6
    ctx->pc = 0x1fb748u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 14)));
    // 0x1fb74c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1fb74cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1fb750:
    // 0x1fb750: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1fb750u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1fb754: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x1FB754u;
    {
        const bool branch_taken_0x1fb754 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB754u;
        // 0x1fb758: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb754) {
            ctx->pc = 0x1FB71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb71c;
        }
    }
    ctx->pc = 0x1FB75Cu;
    // 0x1fb75c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1FB75Cu;
    {
        const bool branch_taken_0x1fb75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB75Cu;
        // 0x1fb760: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb75c) {
            ctx->pc = 0x1FB708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb708;
        }
    }
    ctx->pc = 0x1FB764u;
    // 0x1fb764: 0x0  nop
    ctx->pc = 0x1fb764u;
    // NOP
label_1fb768:
    // 0x1fb768: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x1fb768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1fb76c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fb76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb770: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1fb770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb774: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FB774u;
    SET_GPR_U32(ctx, 31, 0x1FB77Cu);
    ctx->pc = 0x1FB778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB774u;
    // 0x1fb778: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FB774u, 0x1FB77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB77Cu;
label_1fb77c:
    // 0x1fb77c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1fb77cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb780: 0x3244000f  andi        $a0, $s2, 0xF
    ctx->pc = 0x1fb780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)15);
    // 0x1fb784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fb784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb788: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FB788u;
    SET_GPR_U32(ctx, 31, 0x1FB790u);
    ctx->pc = 0x1FB78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB788u;
    // 0x1fb78c: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FB788u, 0x1FB790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB790u;
label_1fb790:
    // 0x1fb790: 0xc07ea12  jal         func_1FA848
    ctx->pc = 0x1FB790u;
    SET_GPR_U32(ctx, 31, 0x1FB798u);
    ctx->pc = 0x1FB794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB790u;
    // 0x1fb794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA848u, 0x1FB790u, 0x1FB798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB798u;
label_1fb798:
    // 0x1fb798: 0x2c4f0004  sltiu       $t7, $v0, 0x4
    ctx->pc = 0x1fb798u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1fb79c: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1FB79Cu;
    {
        const bool branch_taken_0x1fb79c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB79Cu;
        // 0x1fb7a0: 0x278c0  sll         $t7, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb79c) {
            ctx->pc = 0x1FB7D0u;
            goto label_1fb7d0;
        }
    }
    ctx->pc = 0x1FB7A4u;
    // 0x1fb7a4: 0x1f77814  dsllv       $t7, $s7, $t7
    ctx->pc = 0x1fb7a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 23) << (GPR_U32(ctx, 15) & 0x3F));
    // 0x1fb7a8: 0x65efffff  daddiu      $t7, $t7, -0x1
    ctx->pc = 0x1fb7a8u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)4294967295);
    // 0x1fb7ac: 0xf103c  dsll32      $v0, $t7, 0
    ctx->pc = 0x1fb7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb7b0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1fb7b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_1fb7b4:
    // 0x1fb7b4: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1fb7b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb7b8: 0x1c27824  and         $t7, $t6, $v0
    ctx->pc = 0x1fb7b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 2));
    // 0x1fb7bc: 0x11e0ffd1  beqz        $t7, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1FB7BCu;
    {
        const bool branch_taken_0x1fb7bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB7BCu;
        // 0x1fb7c0: 0x2ce7823  subu        $t7, $s6, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb7bc) {
            ctx->pc = 0x1FB704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb704;
        }
    }
    ctx->pc = 0x1FB7C4u;
    // 0x1fb7c4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1FB7C4u;
    {
        const bool branch_taken_0x1fb7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB7C4u;
        // 0x1fb7c8: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb7c4) {
            ctx->pc = 0x1FB750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb750;
        }
    }
    ctx->pc = 0x1FB7CCu;
    // 0x1fb7cc: 0x0  nop
    ctx->pc = 0x1fb7ccu;
    // NOP
label_1fb7d0:
    // 0x1fb7d0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1FB7D0u;
    {
        const bool branch_taken_0x1fb7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB7D0u;
        // 0x1fb7d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb7d0) {
            ctx->pc = 0x1FB7B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb7b4;
        }
    }
    ctx->pc = 0x1FB7D8u;
}
