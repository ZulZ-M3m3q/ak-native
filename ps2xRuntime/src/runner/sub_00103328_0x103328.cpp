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

// Function: sub_00103328
// Address: 0x103328 - 0x103338
void sub_00103328_0x103328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103328_0x103328");
#endif

    ctx->pc = 0x103328u;

    // 0x103328: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x103328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10332c: 0x3e00008  jr          $ra
    ctx->pc = 0x10332Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10332Cu;
        // 0x103330: 0xa38f8050  sb          $t7, -0x7FB0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294934608), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10332Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103334u;
    // 0x103334: 0x0  nop
    ctx->pc = 0x103334u;
    // NOP
    ctx->pc = 0x103338u;
}
