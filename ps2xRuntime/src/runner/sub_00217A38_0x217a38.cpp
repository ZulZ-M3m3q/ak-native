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

// Function: sub_00217A38
// Address: 0x217a38 - 0x217ad0
void sub_00217A38_0x217a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217A38_0x217a38");
#endif

    switch (ctx->pc) {
        case 0x217a68u: goto label_217a68;
        case 0x217a88u: goto label_217a88;
        default: break;
    }

    ctx->pc = 0x217a38u;

    // 0x217a38: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x217a38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x217a3c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x217a3cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a40: 0xac800100  sw          $zero, 0x100($a0)
    ctx->pc = 0x217a40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 0));
    // 0x217a44: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x217a44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217a48: 0xa0800104  sb          $zero, 0x104($a0)
    ctx->pc = 0x217a48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 260), (uint8_t)GPR_U32(ctx, 0));
    // 0x217a4c: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x217a4cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a50: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x217a50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x217a54: 0xa0800105  sb          $zero, 0x105($a0)
    ctx->pc = 0x217a54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 261), (uint8_t)GPR_U32(ctx, 0));
    // 0x217a58: 0xa0800106  sb          $zero, 0x106($a0)
    ctx->pc = 0x217a58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 262), (uint8_t)GPR_U32(ctx, 0));
    // 0x217a5c: 0xac8000f0  sw          $zero, 0xF0($a0)
    ctx->pc = 0x217a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 240), GPR_U32(ctx, 0));
    // 0x217a60: 0xac8000ec  sw          $zero, 0xEC($a0)
    ctx->pc = 0x217a60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 236), GPR_U32(ctx, 0));
    // 0x217a64: 0xa08000fc  sb          $zero, 0xFC($a0)
    ctx->pc = 0x217a64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 252), (uint8_t)GPR_U32(ctx, 0));
label_217a68:
    // 0x217a68: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x217a68u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x217a6c: 0x258e003c  addiu       $t6, $t4, 0x3C
    ctx->pc = 0x217a6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 60));
    // 0x217a70: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x217a70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x217a74: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x217a74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x217a78: 0xadea0028  sw          $t2, 0x28($t7)
    ctx->pc = 0x217a78u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 40), GPR_U32(ctx, 10));
    // 0x217a7c: 0xadea0018  sw          $t2, 0x18($t7)
    ctx->pc = 0x217a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 10));
    // 0x217a80: 0xade00020  sw          $zero, 0x20($t7)
    ctx->pc = 0x217a80u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 0));
    // 0x217a84: 0xade00030  sw          $zero, 0x30($t7)
    ctx->pc = 0x217a84u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 48), GPR_U32(ctx, 0));
label_217a88:
    // 0x217a88: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x217a88u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x217a8c: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x217a8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x217a90: 0x0  nop
    ctx->pc = 0x217a90u;
    // NOP
    // 0x217a94: 0x0  nop
    ctx->pc = 0x217a94u;
    // NOP
    // 0x217a98: 0x0  nop
    ctx->pc = 0x217a98u;
    // NOP
    // 0x217a9c: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x217A9Cu;
    {
        const bool branch_taken_0x217a9c = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x217AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A9Cu;
        // 0x217aa0: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a9c) {
            ctx->pc = 0x217A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217a88;
        }
    }
    ctx->pc = 0x217AA4u;
    // 0x217aa4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x217aa4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x217aa8: 0x296f0002  slti        $t7, $t3, 0x2
    ctx->pc = 0x217aa8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x217aac: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x217AACu;
    {
        const bool branch_taken_0x217aac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x217AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217AACu;
        // 0x217ab0: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217aac) {
            ctx->pc = 0x217A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217a68;
        }
    }
    ctx->pc = 0x217AB4u;
    // 0x217ab4: 0x248e005c  addiu       $t6, $a0, 0x5C
    ctx->pc = 0x217ab4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    // 0x217ab8: 0xa080005c  sb          $zero, 0x5C($a0)
    ctx->pc = 0x217ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x217abc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x217abcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217ac0: 0xadc0008c  sw          $zero, 0x8C($t6)
    ctx->pc = 0x217ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 140), GPR_U32(ctx, 0));
    // 0x217ac4: 0xadcf0088  sw          $t7, 0x88($t6)
    ctx->pc = 0x217ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 136), GPR_U32(ctx, 15));
    // 0x217ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x217AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217AC8u;
        // 0x217acc: 0xadc00084  sw          $zero, 0x84($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217AD0u;
}
