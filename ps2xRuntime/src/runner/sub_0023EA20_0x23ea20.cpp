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

// Function: sub_0023EA20
// Address: 0x23ea20 - 0x23eb98
void sub_0023EA20_0x23ea20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EA20_0x23ea20");
#endif

    switch (ctx->pc) {
        case 0x23ea70u: goto label_23ea70;
        case 0x23ea80u: goto label_23ea80;
        case 0x23ea90u: goto label_23ea90;
        case 0x23ea98u: goto label_23ea98;
        case 0x23eabcu: goto label_23eabc;
        case 0x23eaccu: goto label_23eacc;
        case 0x23ead0u: goto label_23ead0;
        case 0x23ead8u: goto label_23ead8;
        case 0x23eaf0u: goto label_23eaf0;
        case 0x23eb0cu: goto label_23eb0c;
        case 0x23eb14u: goto label_23eb14;
        case 0x23eb20u: goto label_23eb20;
        case 0x23eb30u: goto label_23eb30;
        case 0x23eb48u: goto label_23eb48;
        case 0x23eb7cu: goto label_23eb7c;
        case 0x23eb8cu: goto label_23eb8c;
        default: break;
    }

    ctx->pc = 0x23ea20u;

    // 0x23ea20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23ea20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23ea24: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23ea24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23ea28: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x23ea28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x23ea2c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x23ea2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x23ea30: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23ea30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea34: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x23ea34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x23ea38: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x23ea38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea3c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x23ea3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x23ea40: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23ea40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea44: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x23ea44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x23ea48: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x23ea48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23ea4c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x23ea4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23ea50: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x23ea50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x23ea54: 0x14af0020  bne         $a1, $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x23EA54u;
    {
        const bool branch_taken_0x23ea54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x23EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA54u;
        // 0x23ea58: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea54) {
            ctx->pc = 0x23EAD8u;
            goto label_23ead8;
        }
    }
    ctx->pc = 0x23EA5Cu;
    // 0x23ea5c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x23ea5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x23ea60: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x23EA60u;
    {
        const bool branch_taken_0x23ea60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA60u;
        // 0x23ea64: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea60) {
            ctx->pc = 0x23EABCu;
            goto label_23eabc;
        }
    }
    ctx->pc = 0x23EA68u;
    // 0x23ea68: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23EA68u;
    SET_GPR_U32(ctx, 31, 0x23EA70u);
    ctx->pc = 0x23EA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EA68u;
    // 0x23ea6c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23EA68u, 0x23EA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA70u;
label_23ea70:
    // 0x23ea70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23ea70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23ea74: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23EA74u;
    {
        const bool branch_taken_0x23ea74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA74u;
        // 0x23ea78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea74) {
            ctx->pc = 0x23EAC0u;
            goto label_23eac0;
        }
    }
    ctx->pc = 0x23EA7Cu;
    // 0x23ea7c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x23ea7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_23ea80:
    // 0x23ea80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23ea80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea84: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x23ea84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23ea88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea8c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x23ea8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23ea90:
    // 0x23ea90: 0xc08fb04  jal         func_23EC10
    ctx->pc = 0x23EA90u;
    SET_GPR_U32(ctx, 31, 0x23EA98u);
    ctx->pc = 0x23EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC10u, 0x23EA90u, 0x23EA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA98u;
label_23ea98:
    // 0x23ea98: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x23ea98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ea9c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23ea9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23eaa0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x23eaa0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23eaa4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x23eaa4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23eaa8: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x23eaa8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x23eaac: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x23eaacu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23eab0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x23eab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x23eab4: 0x3e00008  jr          $ra
    ctx->pc = 0x23EAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAB4u;
        // 0x23eab8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EABCu;
label_23eabc:
    // 0x23eabc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23eabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23eac0:
    // 0x23eac0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x23eac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eac4: 0xc08fb5e  jal         func_23ED78
    ctx->pc = 0x23EAC4u;
    SET_GPR_U32(ctx, 31, 0x23EACCu);
    ctx->pc = 0x23EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EAC4u;
    // 0x23eac8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED78u, 0x23EAC4u, 0x23EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EACCu;
label_23eacc:
    // 0x23eacc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23eaccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23ead0:
    // 0x23ead0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x23EAD0u;
    {
        const bool branch_taken_0x23ead0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAD0u;
        // 0x23ead4: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ead0) {
            ctx->pc = 0x23EA98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ea98;
        }
    }
    ctx->pc = 0x23EAD8u;
label_23ead8:
    // 0x23ead8: 0x54ae000e  bnel        $a1, $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x23EAD8u;
    {
        const bool branch_taken_0x23ead8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 14));
        if (branch_taken_0x23ead8) {
            ctx->pc = 0x23EADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23EAD8u;
            // 0x23eadc: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23EB14u;
            goto label_23eb14;
        }
    }
    ctx->pc = 0x23EAE0u;
    // 0x23eae0: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x23eae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x23eae4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x23eae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eae8: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23EAE8u;
    SET_GPR_U32(ctx, 31, 0x23EAF0u);
    ctx->pc = 0x23EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EAE8u;
    // 0x23eaec: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23EAE8u, 0x23EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EAF0u;
label_23eaf0:
    // 0x23eaf0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23eaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23eaf4: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x23EAF4u;
    {
        const bool branch_taken_0x23eaf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EAF4u;
        // 0x23eaf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eaf4) {
            ctx->pc = 0x23EABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23eabc;
        }
    }
    ctx->pc = 0x23EAFCu;
    // 0x23eafc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23eafcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23eb00: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x23eb00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eb04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23eb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eb08: 0x8de7000c  lw          $a3, 0xC($t7)
    ctx->pc = 0x23eb08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_23eb0c:
    // 0x23eb0c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x23EB0Cu;
    {
        const bool branch_taken_0x23eb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB0Cu;
        // 0x23eb10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eb0c) {
            ctx->pc = 0x23EA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ea90;
        }
    }
    ctx->pc = 0x23EB14u;
label_23eb14:
    // 0x23eb14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23eb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eb18: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x23EB18u;
    SET_GPR_U32(ctx, 31, 0x23EB20u);
    ctx->pc = 0x23EB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EB18u;
    // 0x23eb1c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x23EB18u, 0x23EB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EB20u;
label_23eb20:
    // 0x23eb20: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23eb20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23eb24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23eb24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eb28: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23EB28u;
    SET_GPR_U32(ctx, 31, 0x23EB30u);
    ctx->pc = 0x23EB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EB28u;
    // 0x23eb2c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23EB28u, 0x23EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EB30u;
label_23eb30:
    // 0x23eb30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23eb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23eb34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23EB34u;
    {
        const bool branch_taken_0x23eb34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB34u;
        // 0x23eb38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eb34) {
            ctx->pc = 0x23EB54u;
            goto label_23eb54;
        }
    }
    ctx->pc = 0x23EB3Cu;
    // 0x23eb3c: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x23eb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23eb40: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23EB40u;
    SET_GPR_U32(ctx, 31, 0x23EB48u);
    ctx->pc = 0x23EB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EB40u;
    // 0x23eb44: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23EB40u, 0x23EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EB48u;
label_23eb48:
    // 0x23eb48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23eb48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23eb4c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23EB4Cu;
    {
        const bool branch_taken_0x23eb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23eb4c) {
            ctx->pc = 0x23EB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23EB4Cu;
            // 0x23eb50: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23EB54u;
            goto label_23eb54;
        }
    }
    ctx->pc = 0x23EB54u;
label_23eb54:
    // 0x23eb54: 0x328f00ff  andi        $t7, $s4, 0xFF
    ctx->pc = 0x23eb54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x23eb58: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x23EB58u;
    {
        const bool branch_taken_0x23eb58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB58u;
        // 0x23eb5c: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eb58) {
            ctx->pc = 0x23EB7Cu;
            goto label_23eb7c;
        }
    }
    ctx->pc = 0x23EB60u;
    // 0x23eb60: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x23eb60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x23eb64: 0x55e0ffc6  bnel        $t7, $zero, . + 4 + (-0x3A << 2)
    ctx->pc = 0x23EB64u;
    {
        const bool branch_taken_0x23eb64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23eb64) {
            ctx->pc = 0x23EB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23EB64u;
            // 0x23eb68: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23EA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ea80;
        }
    }
    ctx->pc = 0x23EB6Cu;
    // 0x23eb6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23eb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eb70: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x23eb70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eb74: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x23EB74u;
    {
        const bool branch_taken_0x23eb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB74u;
        // 0x23eb78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eb74) {
            ctx->pc = 0x23EB0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23eb0c;
        }
    }
    ctx->pc = 0x23EB7Cu;
label_23eb7c:
    // 0x23eb7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23eb7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23eb80: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23eb84: 0xc08fb5e  jal         func_23ED78
    ctx->pc = 0x23EB84u;
    SET_GPR_U32(ctx, 31, 0x23EB8Cu);
    ctx->pc = 0x23EB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EB84u;
    // 0x23eb88: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED78u, 0x23EB84u, 0x23EB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EB8Cu;
label_23eb8c:
    // 0x23eb8c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x23EB8Cu;
    {
        const bool branch_taken_0x23eb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EB8Cu;
        // 0x23eb90: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eb8c) {
            ctx->pc = 0x23EAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ead0;
        }
    }
    ctx->pc = 0x23EB94u;
    // 0x23eb94: 0x0  nop
    ctx->pc = 0x23eb94u;
    // NOP
    ctx->pc = 0x23eb98u;
}
