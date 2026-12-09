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

// Function: sub_0023EC10
// Address: 0x23ec10 - 0x23ed78
void sub_0023EC10_0x23ec10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023EC10_0x23ec10");
#endif

    switch (ctx->pc) {
        case 0x23ec54u: goto label_23ec54;
        case 0x23ec68u: goto label_23ec68;
        case 0x23eca0u: goto label_23eca0;
        case 0x23ecbcu: goto label_23ecbc;
        case 0x23ecc0u: goto label_23ecc0;
        case 0x23ecd8u: goto label_23ecd8;
        case 0x23ed0cu: goto label_23ed0c;
        case 0x23ed1cu: goto label_23ed1c;
        case 0x23ed24u: goto label_23ed24;
        case 0x23ed5cu: goto label_23ed5c;
        default: break;
    }

    ctx->pc = 0x23ec10u;

    // 0x23ec10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23ec10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23ec14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23ec14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23ec18: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23ec18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23ec1c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23ec1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x23ec20: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x23ec20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ec24: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x23ec24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x23ec28: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x23ec28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ec2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23ec2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23ec30: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23ec30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ec34: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23ec34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23ec38: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23ec38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23ec3c: 0x10ef0008  beq         $a3, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x23EC3Cu;
    {
        const bool branch_taken_0x23ec3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x23EC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EC3Cu;
        // 0x23ec40: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ec3c) {
            ctx->pc = 0x23EC60u;
            goto label_23ec60;
        }
    }
    ctx->pc = 0x23EC44u;
    // 0x23ec44: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x23EC44u;
    {
        const bool branch_taken_0x23ec44 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x23EC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EC44u;
        // 0x23ec48: 0x24e50010  addiu       $a1, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ec44) {
            ctx->pc = 0x23EC60u;
            goto label_23ec60;
        }
    }
    ctx->pc = 0x23EC4Cu;
    // 0x23ec4c: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23EC4Cu;
    SET_GPR_U32(ctx, 31, 0x23EC54u);
    ctx->pc = 0x23EC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EC4Cu;
    // 0x23ec50: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23EC4Cu, 0x23EC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EC54u;
label_23ec54:
    // 0x23ec54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23ec54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23ec58: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x23EC58u;
    {
        const bool branch_taken_0x23ec58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ec58) {
            ctx->pc = 0x23ED1Cu;
            goto label_23ed1c;
        }
    }
    ctx->pc = 0x23EC60u;
label_23ec60:
    // 0x23ec60: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23EC60u;
    SET_GPR_U32(ctx, 31, 0x23EC68u);
    ctx->pc = 0x23EC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EC60u;
    // 0x23ec64: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23EC60u, 0x23EC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EC68u;
label_23ec68:
    // 0x23ec68: 0x244d0010  addiu       $t5, $v0, 0x10
    ctx->pc = 0x23ec68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x23ec6c: 0x11a0000c  beqz        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x23EC6Cu;
    {
        const bool branch_taken_0x23ec6c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EC6Cu;
        // 0x23ec70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ec6c) {
            ctx->pc = 0x23ECA0u;
            goto label_23eca0;
        }
    }
    ctx->pc = 0x23EC74u;
    // 0x23ec74: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23ec74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23ec78: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x23ec78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x23ec7c: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x23ec7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23ec80: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x23ec80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x23ec84: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x23ec84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x23ec88: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x23ec88u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x23ec8c: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x23ec8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x23ec90: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x23ec90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x23ec94: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x23ec94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x23ec98: 0xc089e34  jal         func_2278D0
    ctx->pc = 0x23EC98u;
    SET_GPR_U32(ctx, 31, 0x23ECA0u);
    ctx->pc = 0x23EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EC98u;
    // 0x23ec9c: 0xac4e001c  sw          $t6, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x23EC98u, 0x23ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ECA0u;
label_23eca0:
    // 0x23eca0: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x23eca0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x23eca4: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x23eca4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x23eca8: 0x564e0018  bnel        $s2, $t6, . + 4 + (0x18 << 2)
    ctx->pc = 0x23ECA8u;
    {
        const bool branch_taken_0x23eca8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 14));
        if (branch_taken_0x23eca8) {
            ctx->pc = 0x23ECACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23ECA8u;
            // 0x23ecac: 0x8dcf0008  lw          $t7, 0x8($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23ED0Cu;
            goto label_23ed0c;
        }
    }
    ctx->pc = 0x23ECB0u;
    // 0x23ecb0: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x23ecb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x23ecb4: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x23ecb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x23ecb8: 0xadf0000c  sw          $s0, 0xC($t7)
    ctx->pc = 0x23ecb8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 16));
label_23ecbc:
    // 0x23ecbc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x23ecbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_23ecc0:
    // 0x23ecc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23ecc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ecc4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23ecc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x23ecc8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x23ecc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x23eccc: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x23ecccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x23ecd0: 0xc085c5e  jal         func_217178
    ctx->pc = 0x23ECD0u;
    SET_GPR_U32(ctx, 31, 0x23ECD8u);
    ctx->pc = 0x23ECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ECD0u;
    // 0x23ecd4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217178u, 0x23ECD0u, 0x23ECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ECD8u;
label_23ecd8:
    // 0x23ecd8: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x23ecd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x23ecdc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x23ecdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ece0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23ece0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23ece4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x23ece4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x23ece8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23ece8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ecec: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x23ececu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
    // 0x23ecf0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23ecf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23ecf4: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x23ecf4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x23ecf8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x23ecf8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23ecfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23ecfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ed00: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x23ed00u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ed04: 0x3e00008  jr          $ra
    ctx->pc = 0x23ED04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED04u;
        // 0x23ed08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23ED04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23ED0Cu;
label_23ed0c:
    // 0x23ed0c: 0x524fffeb  beql        $s2, $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x23ED0Cu;
    {
        const bool branch_taken_0x23ed0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        if (branch_taken_0x23ed0c) {
            ctx->pc = 0x23ED10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23ED0Cu;
            // 0x23ed10: 0xadd00008  sw          $s0, 0x8($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23ECBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ecbc;
        }
    }
    ctx->pc = 0x23ED14u;
    // 0x23ed14: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x23ED14u;
    {
        const bool branch_taken_0x23ed14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED14u;
        // 0x23ed18: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed14) {
            ctx->pc = 0x23ECC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ecc0;
        }
    }
    ctx->pc = 0x23ED1Cu;
label_23ed1c:
    // 0x23ed1c: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23ED1Cu;
    SET_GPR_U32(ctx, 31, 0x23ED24u);
    ctx->pc = 0x23ED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ED1Cu;
    // 0x23ed20: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23ED1Cu, 0x23ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ED24u;
label_23ed24:
    // 0x23ed24: 0x244d0010  addiu       $t5, $v0, 0x10
    ctx->pc = 0x23ed24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x23ed28: 0x11a0000c  beqz        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x23ED28u;
    {
        const bool branch_taken_0x23ed28 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED28u;
        // 0x23ed2c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed28) {
            ctx->pc = 0x23ED5Cu;
            goto label_23ed5c;
        }
    }
    ctx->pc = 0x23ED30u;
    // 0x23ed30: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23ed30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23ed34: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x23ed34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x23ed38: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x23ed38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23ed3c: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x23ed3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x23ed40: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x23ed40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x23ed44: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x23ed44u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x23ed48: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x23ed48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x23ed4c: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x23ed4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x23ed50: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x23ed50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x23ed54: 0xc089e34  jal         func_2278D0
    ctx->pc = 0x23ED54u;
    SET_GPR_U32(ctx, 31, 0x23ED5Cu);
    ctx->pc = 0x23ED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ED54u;
    // 0x23ed58: 0xac4e001c  sw          $t6, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x23ED54u, 0x23ED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ED5Cu;
label_23ed5c:
    // 0x23ed5c: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x23ed5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    // 0x23ed60: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x23ed60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x23ed64: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x23ed64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x23ed68: 0x524fffd4  beql        $s2, $t7, . + 4 + (-0x2C << 2)
    ctx->pc = 0x23ED68u;
    {
        const bool branch_taken_0x23ed68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        if (branch_taken_0x23ed68) {
            ctx->pc = 0x23ED6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23ED68u;
            // 0x23ed6c: 0xadd0000c  sw          $s0, 0xC($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23ECBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ecbc;
        }
    }
    ctx->pc = 0x23ED70u;
    // 0x23ed70: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x23ED70u;
    {
        const bool branch_taken_0x23ed70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED70u;
        // 0x23ed74: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed70) {
            ctx->pc = 0x23ECC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ecc0;
        }
    }
    ctx->pc = 0x23ED78u;
}
