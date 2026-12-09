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

// Function: sub_00192DB8
// Address: 0x192db8 - 0x192dd0
void sub_00192DB8_0x192db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192DB8_0x192db8");
#endif

    ctx->pc = 0x192db8u;

    // 0x192db8: 0x24af0110  addiu       $t7, $a1, 0x110
    ctx->pc = 0x192db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
    // 0x192dbc: 0xa0a60110  sb          $a2, 0x110($a1)
    ctx->pc = 0x192dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 272), (uint8_t)GPR_U32(ctx, 6));
    // 0x192dc0: 0xa1e80002  sb          $t0, 0x2($t7)
    ctx->pc = 0x192dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x192dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x192DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192DC4u;
        // 0x192dc8: 0xa1e70001  sb          $a3, 0x1($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 1), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192DCCu;
    // 0x192dcc: 0x0  nop
    ctx->pc = 0x192dccu;
    // NOP
    ctx->pc = 0x192dd0u;
}
