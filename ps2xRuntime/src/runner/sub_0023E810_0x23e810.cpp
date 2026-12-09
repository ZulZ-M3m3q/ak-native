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

// Function: sub_0023E810
// Address: 0x23e810 - 0x23e8c8
void sub_0023E810_0x23e810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E810_0x23e810");
#endif

    switch (ctx->pc) {
        case 0x23e84cu: goto label_23e84c;
        case 0x23e854u: goto label_23e854;
        case 0x23e88cu: goto label_23e88c;
        default: break;
    }

    ctx->pc = 0x23e810u;

    // 0x23e810: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23e810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23e814: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23e814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x23e818: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x23e818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x23e81c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x23e81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x23e820: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x23e820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x23e824: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23e824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e828: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23e828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23e82c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23e82cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e830: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x23e830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x23e834: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23e834u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e838: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23e838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23e83c: 0x8df00004  lw          $s0, 0x4($t7)
    ctx->pc = 0x23e83cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x23e840: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x23E840u;
    {
        const bool branch_taken_0x23e840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E840u;
        // 0x23e844: 0x1e0882d  daddu       $s1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e840) {
            ctx->pc = 0x23E874u;
            goto label_23e874;
        }
    }
    ctx->pc = 0x23E848u;
    // 0x23e848: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x23e848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_23e84c:
    // 0x23e84c: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23E84Cu;
    SET_GPR_U32(ctx, 31, 0x23E854u);
    ctx->pc = 0x23E850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E84Cu;
    // 0x23e850: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23E84Cu, 0x23E854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E854u;
label_23e854:
    // 0x23e854: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23e854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23e858: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E858u;
    {
        const bool branch_taken_0x23e858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e858) {
            ctx->pc = 0x23E85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E858u;
            // 0x23e85c: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E868u;
            goto label_23e868;
        }
    }
    ctx->pc = 0x23E860u;
    // 0x23e860: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x23e860u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e864: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x23e864u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23e868:
    // 0x23e868: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23E868u;
    {
        const bool branch_taken_0x23e868 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E868u;
        // 0x23e86c: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e868) {
            ctx->pc = 0x23E84Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e84c;
        }
    }
    ctx->pc = 0x23E870u;
    // 0x23e870: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x23e870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_23e874:
    // 0x23e874: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x23e874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x23e878: 0x122f0008  beq         $s1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x23E878u;
    {
        const bool branch_taken_0x23e878 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x23E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E878u;
        // 0x23e87c: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e878) {
            ctx->pc = 0x23E89Cu;
            goto label_23e89c;
        }
    }
    ctx->pc = 0x23E880u;
    // 0x23e880: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x23e880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x23e884: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23E884u;
    SET_GPR_U32(ctx, 31, 0x23E88Cu);
    ctx->pc = 0x23E888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E884u;
    // 0x23e888: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23E884u, 0x23E88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E88Cu;
label_23e88c:
    // 0x23e88c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23e88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23e890: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23E890u;
    {
        const bool branch_taken_0x23e890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E890u;
        // 0x23e894: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e890) {
            ctx->pc = 0x23E89Cu;
            goto label_23e89c;
        }
    }
    ctx->pc = 0x23E898u;
    // 0x23e898: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x23e898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_23e89c:
    // 0x23e89c: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x23e89cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x23e8a0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x23e8a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e8a4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23e8a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e8a8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23e8a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23e8ac: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x23e8acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23e8b0: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x23e8b0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x23e8b4: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x23e8b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23e8b8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x23e8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x23e8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x23E8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E8BCu;
        // 0x23e8c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E8C4u;
    // 0x23e8c4: 0x0  nop
    ctx->pc = 0x23e8c4u;
    // NOP
    ctx->pc = 0x23e8c8u;
}
