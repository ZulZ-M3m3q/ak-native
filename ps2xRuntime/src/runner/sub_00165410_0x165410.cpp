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

// Function: sub_00165410
// Address: 0x165410 - 0x165420
void sub_00165410_0x165410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165410_0x165410");
#endif

    ctx->pc = 0x165410u;

    // 0x165410: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x165410u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x165414: 0x3e00008  jr          $ra
    ctx->pc = 0x165414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165414u;
        // 0x165418: 0xade4ef78  sw          $a0, -0x1088($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294963064), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16541Cu;
    // 0x16541c: 0x0  nop
    ctx->pc = 0x16541cu;
    // NOP
    ctx->pc = 0x165420u;
}
