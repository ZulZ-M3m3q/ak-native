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

// Function: sub_00241B78
// Address: 0x241b78 - 0x241b88
void sub_00241B78_0x241b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241B78_0x241b78");
#endif

    ctx->pc = 0x241b78u;

    // 0x241b78: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x241b78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x241b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x241B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B7Cu;
        // 0x241b80: 0x2442b3b0  addiu       $v0, $v0, -0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947760));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241B84u;
    // 0x241b84: 0x0  nop
    ctx->pc = 0x241b84u;
    // NOP
    ctx->pc = 0x241b88u;
}
