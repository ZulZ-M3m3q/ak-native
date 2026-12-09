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

// Function: sub_00242800
// Address: 0x242800 - 0x242810
void sub_00242800_0x242800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242800_0x242800");
#endif

    ctx->pc = 0x242800u;

    // 0x242800: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x242800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x242804: 0x3e00008  jr          $ra
    ctx->pc = 0x242804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242804u;
        // 0x242808: 0x2442b3d8  addiu       $v0, $v0, -0x4C28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947800));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24280Cu;
    // 0x24280c: 0x0  nop
    ctx->pc = 0x24280cu;
    // NOP
    ctx->pc = 0x242810u;
}
