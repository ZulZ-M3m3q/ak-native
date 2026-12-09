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

// Function: sub_002436F0
// Address: 0x2436f0 - 0x243700
void sub_002436F0_0x2436f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002436F0_0x2436f0");
#endif

    ctx->pc = 0x2436f0u;

    // 0x2436f0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x2436f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x2436f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2436F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2436F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2436F4u;
        // 0x2436f8: 0x2442b3e0  addiu       $v0, $v0, -0x4C20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947808));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2436F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2436FCu;
    // 0x2436fc: 0x0  nop
    ctx->pc = 0x2436fcu;
    // NOP
    ctx->pc = 0x243700u;
}
