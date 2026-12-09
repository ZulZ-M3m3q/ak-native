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

// Function: sub_0023ED78
// Address: 0x23ed78 - 0x23ee90
void sub_0023ED78_0x23ed78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023ED78_0x23ed78");
#endif

    switch (ctx->pc) {
        case 0x23edb4u: goto label_23edb4;
        case 0x23edbcu: goto label_23edbc;
        case 0x23edccu: goto label_23edcc;
        case 0x23ee04u: goto label_23ee04;
        case 0x23ee08u: goto label_23ee08;
        case 0x23ee14u: goto label_23ee14;
        case 0x23ee38u: goto label_23ee38;
        case 0x23ee40u: goto label_23ee40;
        case 0x23ee50u: goto label_23ee50;
        case 0x23ee70u: goto label_23ee70;
        case 0x23ee78u: goto label_23ee78;
        case 0x23ee88u: goto label_23ee88;
        default: break;
    }

    ctx->pc = 0x23ed78u;

    // 0x23ed78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x23ed78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23ed7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23ed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ed80: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x23ed80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x23ed84: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x23ed84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x23ed88: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x23ed88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x23ed8c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23ed8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ed90: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x23ed90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x23ed94: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x23ed94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ed98: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x23ed98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x23ed9c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x23ed9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x23eda0: 0x8cb10004  lw          $s1, 0x4($a1)
    ctx->pc = 0x23eda0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23eda4: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x23eda4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23eda8: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x23EDA8u;
    {
        const bool branch_taken_0x23eda8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EDA8u;
        // 0x23edac: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23eda8) {
            ctx->pc = 0x23EDD4u;
            goto label_23edd4;
        }
    }
    ctx->pc = 0x23EDB0u;
    // 0x23edb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23edb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23edb4:
    // 0x23edb4: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23EDB4u;
    SET_GPR_U32(ctx, 31, 0x23EDBCu);
    ctx->pc = 0x23EDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EDB4u;
    // 0x23edb8: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23EDB4u, 0x23EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EDBCu;
label_23edbc:
    // 0x23edbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23edbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23edc0: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x23EDC0u;
    {
        const bool branch_taken_0x23edc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EDC0u;
        // 0x23edc4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23edc0) {
            ctx->pc = 0x23EE88u;
            goto label_23ee88;
        }
    }
    ctx->pc = 0x23EDC8u;
    // 0x23edc8: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x23edc8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23edcc:
    // 0x23edcc: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x23EDCCu;
    {
        const bool branch_taken_0x23edcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EDCCu;
        // 0x23edd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23edcc) {
            ctx->pc = 0x23EDB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23edb4;
        }
    }
    ctx->pc = 0x23EDD4u;
label_23edd4:
    // 0x23edd4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x23EDD4u;
    {
        const bool branch_taken_0x23edd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EDD4u;
        // 0x23edd8: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23edd4) {
            ctx->pc = 0x23EE40u;
            goto label_23ee40;
        }
    }
    ctx->pc = 0x23EDDCu;
    // 0x23eddc: 0x8e8f0004  lw          $t7, 0x4($s4)
    ctx->pc = 0x23eddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x23ede0: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x23ede0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x23ede4: 0x162e0014  bne         $s1, $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x23EDE4u;
    {
        const bool branch_taken_0x23ede4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 14));
        ctx->pc = 0x23EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EDE4u;
        // 0x23ede8: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ede4) {
            ctx->pc = 0x23EE38u;
            goto label_23ee38;
        }
    }
    ctx->pc = 0x23EDECu;
    // 0x23edec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x23edecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23edf0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x23edf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23edf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23edf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23edf8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23edf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23edfc: 0xc08fb04  jal         func_23EC10
    ctx->pc = 0x23EDFCu;
    SET_GPR_U32(ctx, 31, 0x23EE04u);
    ctx->pc = 0x23EE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EDFCu;
    // 0x23ee00: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC10u, 0x23EDFCu, 0x23EE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE04u;
label_23ee04:
    // 0x23ee04: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x23ee04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23ee08:
    // 0x23ee08: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x23ee08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ee0c: 0xae6e0000  sw          $t6, 0x0($s3)
    ctx->pc = 0x23ee0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
    // 0x23ee10: 0xa26f0004  sb          $t7, 0x4($s3)
    ctx->pc = 0x23ee10u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 15));
label_23ee14:
    // 0x23ee14: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x23ee14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ee18: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x23ee18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ee1c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x23ee1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x23ee20: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x23ee20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23ee24: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x23ee24u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x23ee28: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x23ee28u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23ee2c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x23ee2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x23ee30: 0x3e00008  jr          $ra
    ctx->pc = 0x23EE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE30u;
        // 0x23ee34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EE38u;
label_23ee38:
    // 0x23ee38: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x23EE38u;
    SET_GPR_U32(ctx, 31, 0x23EE40u);
    ctx->pc = 0x23EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EE38u;
    // 0x23ee3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x23EE38u, 0x23EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE40u;
label_23ee40:
    // 0x23ee40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23ee40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ee44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23ee44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ee48: 0xc08f50e  jal         func_23D438
    ctx->pc = 0x23EE48u;
    SET_GPR_U32(ctx, 31, 0x23EE50u);
    ctx->pc = 0x23EE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EE48u;
    // 0x23ee4c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D438u, 0x23EE48u, 0x23EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE50u;
label_23ee50:
    // 0x23ee50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x23ee50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x23ee54: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23EE54u;
    {
        const bool branch_taken_0x23ee54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE54u;
        // 0x23ee58: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee54) {
            ctx->pc = 0x23EE78u;
            goto label_23ee78;
        }
    }
    ctx->pc = 0x23EE5Cu;
    // 0x23ee5c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23ee5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23ee60: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23ee60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ee64: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x23ee64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ee68: 0xc08fb04  jal         func_23EC10
    ctx->pc = 0x23EE68u;
    SET_GPR_U32(ctx, 31, 0x23EE70u);
    ctx->pc = 0x23EE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EE68u;
    // 0x23ee6c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC10u, 0x23EE68u, 0x23EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE70u;
label_23ee70:
    // 0x23ee70: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x23EE70u;
    {
        const bool branch_taken_0x23ee70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE70u;
        // 0x23ee74: 0x8fae0010  lw          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee70) {
            ctx->pc = 0x23EE08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ee08;
        }
    }
    ctx->pc = 0x23EE78u;
label_23ee78:
    // 0x23ee78: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23ee78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ee7c: 0xa2600004  sb          $zero, 0x4($s3)
    ctx->pc = 0x23ee7cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x23ee80: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x23EE80u;
    {
        const bool branch_taken_0x23ee80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE80u;
        // 0x23ee84: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee80) {
            ctx->pc = 0x23EE14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ee14;
        }
    }
    ctx->pc = 0x23EE88u;
label_23ee88:
    // 0x23ee88: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x23EE88u;
    {
        const bool branch_taken_0x23ee88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE88u;
        // 0x23ee8c: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ee88) {
            ctx->pc = 0x23EDCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23edcc;
        }
    }
    ctx->pc = 0x23EE90u;
}
