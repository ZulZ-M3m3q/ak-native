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

// Function: sub_00112150
// Address: 0x112150 - 0x112160
void sub_00112150_0x112150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112150_0x112150");
#endif

    ctx->pc = 0x112150u;

    // 0x112150: 0x8c8f109c  lw          $t7, 0x109C($a0)
    ctx->pc = 0x112150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4252)));
    // 0x112154: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x112154u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x112158: 0x3e00008  jr          $ra
    ctx->pc = 0x112158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112158u;
        // 0x11215c: 0xac8f109c  sw          $t7, 0x109C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4252), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112160u;
}
