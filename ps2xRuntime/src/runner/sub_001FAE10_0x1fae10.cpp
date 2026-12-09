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

// Function: sub_001FAE10
// Address: 0x1fae10 - 0x1faf08
void sub_001FAE10_0x1fae10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAE10_0x1fae10");
#endif

    switch (ctx->pc) {
        case 0x1fae4cu: goto label_1fae4c;
        case 0x1fae6cu: goto label_1fae6c;
        case 0x1fae78u: goto label_1fae78;
        case 0x1fae88u: goto label_1fae88;
        case 0x1faeb0u: goto label_1faeb0;
        case 0x1faeb8u: goto label_1faeb8;
        case 0x1faee0u: goto label_1faee0;
        default: break;
    }

    ctx->pc = 0x1fae10u;

    // 0x1fae10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1fae10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1fae14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fae14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae18: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1fae18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1fae1c: 0x240f007a  addiu       $t7, $zero, 0x7A
    ctx->pc = 0x1fae1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x1fae20: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1fae20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1fae24: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1fae24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1fae28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fae28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae2c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1fae2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1fae30: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1fae30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1fae34: 0x908e0009  lbu         $t6, 0x9($a0)
    ctx->pc = 0x1fae34u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x1fae38: 0x15cf0022  bne         $t6, $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FAE38u;
    {
        const bool branch_taken_0x1fae38 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1FAE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE38u;
        // 0x1fae3c: 0x24910009  addiu       $s1, $a0, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae38) {
            ctx->pc = 0x1FAEC4u;
            goto label_1faec4;
        }
    }
    ctx->pc = 0x1FAE40u;
    // 0x1fae40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fae40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae44: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1FAE44u;
    SET_GPR_U32(ctx, 31, 0x1FAE4Cu);
    ctx->pc = 0x1FAE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAE44u;
    // 0x1fae48: 0x24130052  addiu       $s3, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1FAE44u, 0x1FAE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE4Cu;
label_1fae4c:
    // 0x1fae4c: 0x24120050  addiu       $s2, $zero, 0x50
    ctx->pc = 0x1fae4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fae50: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1fae50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1fae54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1fae54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1fae58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1fae5c: 0x2611000a  addiu       $s1, $s0, 0xA
    ctx->pc = 0x1fae5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x1fae60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fae60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae64: 0xc07ea2c  jal         func_1FA8B0
    ctx->pc = 0x1FAE64u;
    SET_GPR_U32(ctx, 31, 0x1FAE6Cu);
    ctx->pc = 0x1FAE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAE64u;
    // 0x1fae68: 0x2410004c  addiu       $s0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA8B0u, 0x1FAE64u, 0x1FAE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE6Cu;
label_1fae6c:
    // 0x1fae6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fae6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae70: 0xc07ea3a  jal         func_1FA8E8
    ctx->pc = 0x1FAE70u;
    SET_GPR_U32(ctx, 31, 0x1FAE78u);
    ctx->pc = 0x1FAE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAE70u;
    // 0x1fae74: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA8E8u, 0x1FAE70u, 0x1FAE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE78u;
label_1fae78:
    // 0x1fae78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1fae78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1fae7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1fae7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fae80: 0xc07ea2c  jal         func_1FA8B0
    ctx->pc = 0x1FAE80u;
    SET_GPR_U32(ctx, 31, 0x1FAE88u);
    ctx->pc = 0x1FAE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAE80u;
    // 0x1fae84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA8B0u, 0x1FAE80u, 0x1FAE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAE88u;
label_1fae88:
    // 0x1fae88: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x1fae88u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1fae8c: 0x51f3000d  beql        $t7, $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x1FAE8Cu;
    {
        const bool branch_taken_0x1fae8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        if (branch_taken_0x1fae8c) {
            ctx->pc = 0x1FAE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FAE8Cu;
            // 0x1fae90: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FAEC4u;
            goto label_1faec4;
        }
    }
    ctx->pc = 0x1FAE94u;
    // 0x1fae94: 0x15f20008  bne         $t7, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FAE94u;
    {
        const bool branch_taken_0x1fae94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 18));
        ctx->pc = 0x1FAE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAE94u;
        // 0x1fae98: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fae94) {
            ctx->pc = 0x1FAEB8u;
            goto label_1faeb8;
        }
    }
    ctx->pc = 0x1FAE9Cu;
    // 0x1fae9c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1fae9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1faea0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1faea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faea4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1faea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1faea8: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FAEA8u;
    SET_GPR_U32(ctx, 31, 0x1FAEB0u);
    ctx->pc = 0x1FAEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAEA8u;
    // 0x1faeac: 0x3084007f  andi        $a0, $a0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FAEA8u, 0x1FAEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAEB0u;
label_1faeb0:
    // 0x1faeb0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1FAEB0u;
    {
        const bool branch_taken_0x1faeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAEB0u;
        // 0x1faeb4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faeb0) {
            ctx->pc = 0x1FAE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fae88;
        }
    }
    ctx->pc = 0x1FAEB8u;
label_1faeb8:
    // 0x1faeb8: 0x11f0fffd  beq         $t7, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x1FAEB8u;
    {
        const bool branch_taken_0x1faeb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x1FAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAEB8u;
        // 0x1faebc: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faeb8) {
            ctx->pc = 0x1FAEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1faeb0;
        }
    }
    ctx->pc = 0x1FAEC0u;
    // 0x1faec0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1faec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1faec4:
    // 0x1faec4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1faec4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1faec8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1faec8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1faecc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1faeccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1faed0: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1faed0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1faed4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1faed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1faed8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FAEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAED8u;
        // 0x1faedc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAEE0u;
label_1faee0:
    // 0x1faee0: 0x8cad0008  lw          $t5, 0x8($a1)
    ctx->pc = 0x1faee0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1faee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1faee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1faee8: 0x8ccf0008  lw          $t7, 0x8($a2)
    ctx->pc = 0x1faee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1faeec: 0x1ed702b  sltu        $t6, $t7, $t5
    ctx->pc = 0x1faeecu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1faef0: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAEF0u;
    {
        const bool branch_taken_0x1faef0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FAEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAEF0u;
        // 0x1faef4: 0x1af682b  sltu        $t5, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faef0) {
            ctx->pc = 0x1FAF00u;
            goto label_1faf00;
        }
    }
    ctx->pc = 0x1FAEF8u;
    // 0x1faef8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1faef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1faefc: 0xd100a  movz        $v0, $zero, $t5
    ctx->pc = 0x1faefcu;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_1faf00:
    // 0x1faf00: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAF08u;
}
