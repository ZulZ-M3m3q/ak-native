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

// Function: sub_00103CE0
// Address: 0x103ce0 - 0x103cf0
void sub_00103CE0_0x103ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103CE0_0x103ce0");
#endif

    ctx->pc = 0x103ce0u;

    // 0x103ce0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x103ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x103ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x103CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103CE4u;
        // 0x103ce8: 0xa08f0008  sb          $t7, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103CECu;
    // 0x103cec: 0x0  nop
    ctx->pc = 0x103cecu;
    // NOP
    ctx->pc = 0x103cf0u;
}
