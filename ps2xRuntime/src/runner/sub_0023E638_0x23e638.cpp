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

// Function: sub_0023E638
// Address: 0x23e638 - 0x23e7b8
void sub_0023E638_0x23e638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E638_0x23e638");
#endif

    switch (ctx->pc) {
        case 0x23e674u: goto label_23e674;
        case 0x23e67cu: goto label_23e67c;
        case 0x23e6b4u: goto label_23e6b4;
        case 0x23e6f0u: goto label_23e6f0;
        case 0x23e728u: goto label_23e728;
        case 0x23e73cu: goto label_23e73c;
        case 0x23e760u: goto label_23e760;
        case 0x23e768u: goto label_23e768;
        case 0x23e798u: goto label_23e798;
        default: break;
    }

    ctx->pc = 0x23e638u;

    // 0x23e638: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23e638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23e63c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23e63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x23e640: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x23e640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x23e644: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x23e644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x23e648: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x23e648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x23e64c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23e64cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e650: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23e650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23e654: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23e654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e658: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x23e658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x23e65c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23e65cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e660: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23e660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23e664: 0x8df00004  lw          $s0, 0x4($t7)
    ctx->pc = 0x23e664u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x23e668: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x23E668u;
    {
        const bool branch_taken_0x23e668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E668u;
        // 0x23e66c: 0x1e0882d  daddu       $s1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e668) {
            ctx->pc = 0x23E69Cu;
            goto label_23e69c;
        }
    }
    ctx->pc = 0x23E670u;
    // 0x23e670: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x23e670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_23e674:
    // 0x23e674: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23E674u;
    SET_GPR_U32(ctx, 31, 0x23E67Cu);
    ctx->pc = 0x23E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E674u;
    // 0x23e678: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23E674u, 0x23E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E67Cu;
label_23e67c:
    // 0x23e67c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23e67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23e680: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E680u;
    {
        const bool branch_taken_0x23e680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e680) {
            ctx->pc = 0x23E684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E680u;
            // 0x23e684: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E690u;
            goto label_23e690;
        }
    }
    ctx->pc = 0x23E688u;
    // 0x23e688: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x23e688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e68c: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x23e68cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23e690:
    // 0x23e690: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23E690u;
    {
        const bool branch_taken_0x23e690 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E690u;
        // 0x23e694: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e690) {
            ctx->pc = 0x23E674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e674;
        }
    }
    ctx->pc = 0x23E698u;
    // 0x23e698: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x23e698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_23e69c:
    // 0x23e69c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x23e69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x23e6a0: 0x122f0008  beq         $s1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x23E6A0u;
    {
        const bool branch_taken_0x23e6a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x23E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E6A0u;
        // 0x23e6a4: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e6a0) {
            ctx->pc = 0x23E6C4u;
            goto label_23e6c4;
        }
    }
    ctx->pc = 0x23E6A8u;
    // 0x23e6a8: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x23e6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x23e6ac: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23E6ACu;
    SET_GPR_U32(ctx, 31, 0x23E6B4u);
    ctx->pc = 0x23E6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E6ACu;
    // 0x23e6b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23E6ACu, 0x23E6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E6B4u;
label_23e6b4:
    // 0x23e6b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23e6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23e6b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23E6B8u;
    {
        const bool branch_taken_0x23e6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E6B8u;
        // 0x23e6bc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e6b8) {
            ctx->pc = 0x23E6C4u;
            goto label_23e6c4;
        }
    }
    ctx->pc = 0x23E6C0u;
    // 0x23e6c0: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x23e6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_23e6c4:
    // 0x23e6c4: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x23e6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x23e6c8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x23e6c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e6cc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23e6ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e6d0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23e6d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23e6d4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x23e6d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23e6d8: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x23e6d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x23e6dc: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x23e6dcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e6e0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x23e6e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x23e6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x23E6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E6E4u;
        // 0x23e6e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E6ECu;
    // 0x23e6ec: 0x0  nop
    ctx->pc = 0x23e6ecu;
    // NOP
label_23e6f0:
    // 0x23e6f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x23e6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x23e6f4: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x23e6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x23e6f8: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x23e6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x23e6fc: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x23e6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x23e700: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23e700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e704: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x23e704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e708: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x23e708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x23e70c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x23e70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x23e710: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23e710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e714: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x23e714u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23e718: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23e718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e71c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23e71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e720: 0xc08fa6a  jal         func_23E9A8
    ctx->pc = 0x23E720u;
    SET_GPR_U32(ctx, 31, 0x23E728u);
    ctx->pc = 0x23E724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E720u;
    // 0x23e724: 0x27b20040  addiu       $s2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E9A8u, 0x23E720u, 0x23E728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E728u;
label_23e728:
    // 0x23e728: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23e728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e72c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x23e72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23e730: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23e730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e734: 0xc08fae6  jal         func_23EB98
    ctx->pc = 0x23E734u;
    SET_GPR_U32(ctx, 31, 0x23E73Cu);
    ctx->pc = 0x23E738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E734u;
    // 0x23e738: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EB98u, 0x23E734u, 0x23E73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E73Cu;
label_23e73c:
    // 0x23e73c: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x23e73cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e740: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x23e740u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e744: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x23e744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x23e748: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x23e748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x23e74c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x23e74cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x23e750: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x23e750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x23e754: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x23E754u;
    {
        const bool branch_taken_0x23e754 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x23E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E754u;
        // 0x23e758: 0xafaf0050  sw          $t7, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e754) {
            ctx->pc = 0x23E778u;
            goto label_23e778;
        }
    }
    ctx->pc = 0x23E75Cu;
    // 0x23e75c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23e75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23e760:
    // 0x23e760: 0xc092118  jal         func_248460
    ctx->pc = 0x23E760u;
    SET_GPR_U32(ctx, 31, 0x23E768u);
    ctx->pc = 0x23E764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E760u;
    // 0x23e764: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x23E760u, 0x23E768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E768u;
label_23e768:
    // 0x23e768: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x23e768u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e76c: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x23e76cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23e770: 0x15cffffb  bne         $t6, $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x23E770u;
    {
        const bool branch_taken_0x23e770 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x23E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E770u;
        // 0x23e774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e770) {
            ctx->pc = 0x23E760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e760;
        }
    }
    ctx->pc = 0x23E778u;
label_23e778:
    // 0x23e778: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x23e778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23e77c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23e77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e780: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x23e780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e784: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x23e784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x23e788: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x23e788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x23e78c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23e78cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e790: 0xc08fa32  jal         func_23E8C8
    ctx->pc = 0x23E790u;
    SET_GPR_U32(ctx, 31, 0x23E798u);
    ctx->pc = 0x23E794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E790u;
    // 0x23e794: 0xafaf0060  sw          $t7, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E8C8u, 0x23E790u, 0x23E798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E798u;
label_23e798:
    // 0x23e798: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23e798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e79c: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x23e79cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x23e7a0: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x23e7a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23e7a4: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x23e7a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23e7a8: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x23e7a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x23e7ac: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x23e7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23e7b0: 0x3e00008  jr          $ra
    ctx->pc = 0x23E7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E7B0u;
        // 0x23e7b4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E7B8u;
}
