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

// Function: sub_0014C910
// Address: 0x14c910 - 0x14c920
void sub_0014C910_0x14c910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C910_0x14c910");
#endif

    ctx->pc = 0x14c910u;

    // 0x14c910: 0xac85004c  sw          $a1, 0x4C($a0)
    ctx->pc = 0x14c910u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 5));
    // 0x14c914: 0x3e00008  jr          $ra
    ctx->pc = 0x14C914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C914u;
        // 0x14c918: 0xac860050  sw          $a2, 0x50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C91Cu;
    // 0x14c91c: 0x0  nop
    ctx->pc = 0x14c91cu;
    // NOP
    ctx->pc = 0x14c920u;
}
