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

// Function: sub_001B9B58
// Address: 0x1b9b58 - 0x1b9be8
void sub_001B9B58_0x1b9b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9B58_0x1b9b58");
#endif

    switch (ctx->pc) {
        case 0x1b9b60u: goto label_1b9b60;
        case 0x1b9bc0u: goto label_1b9bc0;
        case 0x1b9bc4u: goto label_1b9bc4;
        default: break;
    }

    ctx->pc = 0x1b9b58u;

    // 0x1b9b58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9b58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b5c: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x1b9b5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1b9b60:
    // 0x1b9b60: 0x90ce0000  lbu         $t6, 0x0($a2)
    ctx->pc = 0x1b9b60u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b9b64: 0xe7980  sll         $t7, $t6, 6
    ctx->pc = 0x1b9b64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1b9b68: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1b9b68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1b9b6c: 0x11cb0012  beq         $t6, $t3, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B9B6Cu;
    {
        const bool branch_taken_0x1b9b6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 11));
        ctx->pc = 0x1B9B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B6Cu;
        // 0x1b9b70: 0xaf6021  addu        $t4, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9b6c) {
            ctx->pc = 0x1B9BB8u;
            goto label_1b9bb8;
        }
    }
    ctx->pc = 0x1B9B74u;
    // 0x1b9b74: 0x798f0000  lq          $t7, 0x0($t4)
    ctx->pc = 0x1b9b74u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1b9b78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b9b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b9b7c: 0x284d000a  slti        $t5, $v0, 0xA
    ctx->pc = 0x1b9b7cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1b9b80: 0x7c8f0000  sq          $t7, 0x0($a0)
    ctx->pc = 0x1b9b80u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 15));
    // 0x1b9b84: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x1b9b84u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1b9b88: 0x798f0000  lq          $t7, 0x0($t4)
    ctx->pc = 0x1b9b88u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1b9b8c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1b9b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1b9b90: 0x7c8f0000  sq          $t7, 0x0($a0)
    ctx->pc = 0x1b9b90u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 15));
    // 0x1b9b94: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x1b9b94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1b9b98: 0x798f0000  lq          $t7, 0x0($t4)
    ctx->pc = 0x1b9b98u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1b9b9c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1b9b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1b9ba0: 0x7c8f0000  sq          $t7, 0x0($a0)
    ctx->pc = 0x1b9ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 15));
    // 0x1b9ba4: 0x798e0010  lq          $t6, 0x10($t4)
    ctx->pc = 0x1b9ba4u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1b9ba8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1b9ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1b9bac: 0x7c8e0000  sq          $t6, 0x0($a0)
    ctx->pc = 0x1b9bacu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 14));
    // 0x1b9bb0: 0x15a0ffeb  bnez        $t5, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B9BB0u;
    {
        const bool branch_taken_0x1b9bb0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9BB0u;
        // 0x1b9bb4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9bb0) {
            ctx->pc = 0x1B9B60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9b60;
        }
    }
    ctx->pc = 0x1B9BB8u;
label_1b9bb8:
    // 0x1b9bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9BC0u;
label_1b9bc0:
    // 0x1b9bc0: 0x240f001f  addiu       $t7, $zero, 0x1F
    ctx->pc = 0x1b9bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1b9bc4:
    // 0x1b9bc4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1b9bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1b9bc8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b9bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b9bcc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b9bccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1b9bd0: 0x0  nop
    ctx->pc = 0x1b9bd0u;
    // NOP
    // 0x1b9bd4: 0x0  nop
    ctx->pc = 0x1b9bd4u;
    // NOP
    // 0x1b9bd8: 0x5e1fffa  bgez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B9BD8u;
    {
        const bool branch_taken_0x1b9bd8 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1B9BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9BD8u;
        // 0x1b9bdc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9bd8) {
            ctx->pc = 0x1B9BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9bc4;
        }
    }
    ctx->pc = 0x1B9BE0u;
    // 0x1b9be0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9BE8u;
}
