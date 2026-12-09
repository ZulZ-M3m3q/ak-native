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

// Function: sub_00131D50
// Address: 0x131d50 - 0x131d90
void sub_00131D50_0x131d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131D50_0x131d50");
#endif

    ctx->pc = 0x131d50u;

    // 0x131d50: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x131d50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x131d54: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x131d54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x131d58: 0x25ef5d50  addiu       $t7, $t7, 0x5D50
    ctx->pc = 0x131d58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23888));
    // 0x131d5c: 0x25ee0044  addiu       $t6, $t7, 0x44
    ctx->pc = 0x131d5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 68));
    // 0x131d60: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x131d60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x131d64: 0x3e00008  jr          $ra
    ctx->pc = 0x131D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D64u;
        // 0x131d68: 0xac8e0004  sw          $t6, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131D6Cu;
    // 0x131d6c: 0x0  nop
    ctx->pc = 0x131d6cu;
    // NOP
    // 0x131d70: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x131d70u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x131d74: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x131d74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x131d78: 0x25ce5d50  addiu       $t6, $t6, 0x5D50
    ctx->pc = 0x131d78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23888));
    // 0x131d7c: 0x25ef5e00  addiu       $t7, $t7, 0x5E00
    ctx->pc = 0x131d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24064));
    // 0x131d80: 0x25ce0044  addiu       $t6, $t6, 0x44
    ctx->pc = 0x131d80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 68));
    // 0x131d84: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x131d84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x131d88: 0x3e00008  jr          $ra
    ctx->pc = 0x131D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131D88u;
        // 0x131d8c: 0xac8e0004  sw          $t6, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131D90u;
}
