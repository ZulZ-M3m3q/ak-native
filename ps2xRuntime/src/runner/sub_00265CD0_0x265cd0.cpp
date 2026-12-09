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

// Function: sub_00265CD0
// Address: 0x265cd0 - 0x265df0
void sub_00265CD0_0x265cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00265CD0_0x265cd0");
#endif

    switch (ctx->pc) {
        case 0x265cf4u: goto label_265cf4;
        case 0x265d20u: goto label_265d20;
        case 0x265d44u: goto label_265d44;
        case 0x265d48u: goto label_265d48;
        case 0x265d58u: goto label_265d58;
        case 0x265d6cu: goto label_265d6c;
        case 0x265d74u: goto label_265d74;
        case 0x265d88u: goto label_265d88;
        case 0x265da0u: goto label_265da0;
        case 0x265dc4u: goto label_265dc4;
        case 0x265dd0u: goto label_265dd0;
        case 0x265dd8u: goto label_265dd8;
        case 0x265de0u: goto label_265de0;
        case 0x265decu: goto label_265dec;
        default: break;
    }

    ctx->pc = 0x265cd0u;

    // 0x265cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x265cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x265cd4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x265cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x265cd8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x265cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x265cdc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x265cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265ce0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x265ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x265ce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x265ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265ce8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x265ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265cec: 0xc099932  jal         func_2664C8
    ctx->pc = 0x265CECu;
    SET_GPR_U32(ctx, 31, 0x265CF4u);
    ctx->pc = 0x265CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265CECu;
    // 0x265cf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x265CECu, 0x265CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265CF4u;
label_265cf4:
    // 0x265cf4: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x265cf4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x265cf8: 0x51e00017  beql        $t7, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x265CF8u;
    {
        const bool branch_taken_0x265cf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x265cf8) {
            ctx->pc = 0x265CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265CF8u;
            // 0x265cfc: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265D58u;
            goto label_265d58;
        }
    }
    ctx->pc = 0x265D00u;
    // 0x265d00: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x265d00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x265d04: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x265d04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x265d08: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x265d08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x265d0c: 0x8de400c0  lw          $a0, 0xC0($t7)
    ctx->pc = 0x265d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 192)));
    // 0x265d10: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x265D10u;
    {
        const bool branch_taken_0x265d10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x265d10) {
            ctx->pc = 0x265D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265D10u;
            // 0x265d14: 0x8dc4fff4  lw          $a0, -0xC($t6) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265D34u;
            goto label_265d34;
        }
    }
    ctx->pc = 0x265D18u;
    // 0x265d18: 0xc0980c0  jal         func_260300
    ctx->pc = 0x265D18u;
    SET_GPR_U32(ctx, 31, 0x265D20u);
    ctx->pc = 0x260300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260300u, 0x265D18u, 0x265D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D20u;
label_265d20:
    // 0x265d20: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x265d20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x265d24: 0x144f0008  bne         $v0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x265D24u;
    {
        const bool branch_taken_0x265d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x265D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D24u;
        // 0x265d28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265d24) {
            ctx->pc = 0x265D48u;
            goto label_265d48;
        }
    }
    ctx->pc = 0x265D2Cu;
    // 0x265d2c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x265d2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x265d30: 0x8dc4fff4  lw          $a0, -0xC($t6)
    ctx->pc = 0x265d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_265d34:
    // 0x265d34: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x265d38: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x265d3c: 0xc098b96  jal         func_262E58
    ctx->pc = 0x265D3Cu;
    SET_GPR_U32(ctx, 31, 0x265D44u);
    ctx->pc = 0x265D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D3Cu;
    // 0x265d40: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265D3Cu, 0x265D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D44u;
label_265d44:
    // 0x265d44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x265d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265d48:
    // 0x265d48: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x265d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x265d4c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x265d4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x265d50: 0x3e00008  jr          $ra
    ctx->pc = 0x265D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D50u;
        // 0x265d54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265D58u;
label_265d58:
    // 0x265d58: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x265d5c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x265d60: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x265d64: 0xc098b96  jal         func_262E58
    ctx->pc = 0x265D64u;
    SET_GPR_U32(ctx, 31, 0x265D6Cu);
    ctx->pc = 0x265D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D64u;
    // 0x265d68: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265D64u, 0x265D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D6Cu;
label_265d6c:
    // 0x265d6c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x265D6Cu;
    {
        const bool branch_taken_0x265d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265D6Cu;
        // 0x265d70: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265d6c) {
            ctx->pc = 0x265D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265d48;
        }
    }
    ctx->pc = 0x265D74u;
label_265d74:
    // 0x265d74: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x265d74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265d78: 0x14af001a  bne         $a1, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x265D78u;
    {
        const bool branch_taken_0x265d78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x265d78) {
            ctx->pc = 0x265DE4u;
            goto label_265de4;
        }
    }
    ctx->pc = 0x265D80u;
    // 0x265d80: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x265D80u;
    SET_GPR_U32(ctx, 31, 0x265D88u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x265D80u, 0x265D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265D88u;
label_265d88:
    // 0x265d88: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x265d8c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x265d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x265d90: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x265d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x265d94: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x265d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x265d98: 0xc098b96  jal         func_262E58
    ctx->pc = 0x265D98u;
    SET_GPR_U32(ctx, 31, 0x265DA0u);
    ctx->pc = 0x265D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265D98u;
    // 0x265d9c: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x265D98u, 0x265DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DA0u;
label_265da0:
    // 0x265da0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x265da0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x265da4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x265da4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x265da8: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x265da8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x265dac: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x265dacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
    // 0x265db0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x265db0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x265db4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x265DB4u;
    {
        const bool branch_taken_0x265db4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x265db4) {
            ctx->pc = 0x265DC8u;
            goto label_265dc8;
        }
    }
    ctx->pc = 0x265DBCu;
    // 0x265dbc: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x265DBCu;
    SET_GPR_U32(ctx, 31, 0x265DC4u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x265DBCu, 0x265DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DC4u;
label_265dc4:
    // 0x265dc4: 0x0  nop
    ctx->pc = 0x265dc4u;
    // NOP
label_265dc8:
    // 0x265dc8: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x265DC8u;
    SET_GPR_U32(ctx, 31, 0x265DD0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265DC8u, 0x265DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DD0u;
label_265dd0:
    // 0x265dd0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x265DD0u;
    {
        const bool branch_taken_0x265dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265DD0u;
        // 0x265dd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265dd0) {
            ctx->pc = 0x265D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_265d48;
        }
    }
    ctx->pc = 0x265DD8u;
label_265dd8:
    // 0x265dd8: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x265DD8u;
    SET_GPR_U32(ctx, 31, 0x265DE0u);
    ctx->pc = 0x265DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265DD8u;
    // 0x265ddc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x265DD8u, 0x265DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DE0u;
label_265de0:
    // 0x265de0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265de4:
    // 0x265de4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x265DE4u;
    SET_GPR_U32(ctx, 31, 0x265DECu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x265DE4u, 0x265DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265DECu;
label_265dec:
    // 0x265dec: 0x0  nop
    ctx->pc = 0x265decu;
    // NOP
    ctx->pc = 0x265df0u;
}
