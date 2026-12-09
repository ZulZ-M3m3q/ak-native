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

// Function: sub_00103AF0
// Address: 0x103af0 - 0x103b08
void sub_00103AF0_0x103af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103AF0_0x103af0");
#endif

    ctx->pc = 0x103af0u;

    // 0x103af0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x103af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x103af4: 0xa0800024  sb          $zero, 0x24($a0)
    ctx->pc = 0x103af4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x103af8: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x103af8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x103afc: 0x3e00008  jr          $ra
    ctx->pc = 0x103AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103AFCu;
        // 0x103b00: 0xac800014  sw          $zero, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103B04u;
    // 0x103b04: 0x0  nop
    ctx->pc = 0x103b04u;
    // NOP
    ctx->pc = 0x103b08u;
}
