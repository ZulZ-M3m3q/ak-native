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

// Function: sub_00192DD0
// Address: 0x192dd0 - 0x192dd8
void sub_00192DD0_0x192dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192DD0_0x192dd0");
#endif

    ctx->pc = 0x192dd0u;

    // 0x192dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x192DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192DD0u;
        // 0x192dd4: 0xfca60040  sd          $a2, 0x40($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 64), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192DD8u;
}
