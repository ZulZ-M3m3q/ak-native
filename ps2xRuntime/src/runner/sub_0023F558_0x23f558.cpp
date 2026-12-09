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

// Function: sub_0023F558
// Address: 0x23f558 - 0x23f568
void sub_0023F558_0x23f558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F558_0x23f558");
#endif

    ctx->pc = 0x23f558u;

    // 0x23f558: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x23f558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x23f55c: 0x3e00008  jr          $ra
    ctx->pc = 0x23F55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F55Cu;
        // 0x23f560: 0x2442b0f8  addiu       $v0, $v0, -0x4F08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947064));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F564u;
    // 0x23f564: 0x0  nop
    ctx->pc = 0x23f564u;
    // NOP
    ctx->pc = 0x23f568u;
}
