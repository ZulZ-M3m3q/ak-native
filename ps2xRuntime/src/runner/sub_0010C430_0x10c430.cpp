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

// Function: sub_0010C430
// Address: 0x10c430 - 0x10c440
void sub_0010C430_0x10c430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C430_0x10c430");
#endif

    ctx->pc = 0x10c430u;

    // 0x10c430: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10c430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c434: 0x3e00008  jr          $ra
    ctx->pc = 0x10C434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C434u;
        // 0x10c438: 0xa38f82f9  sb          $t7, -0x7D07($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935289), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C43Cu;
    // 0x10c43c: 0x0  nop
    ctx->pc = 0x10c43cu;
    // NOP
    ctx->pc = 0x10c440u;
}
