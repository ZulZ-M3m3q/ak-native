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

// Function: sub_00161160
// Address: 0x161160 - 0x161170
void sub_00161160_0x161160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161160_0x161160");
#endif

    ctx->pc = 0x161160u;

    // 0x161160: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x161160u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x161164: 0x3e00008  jr          $ra
    ctx->pc = 0x161164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161164u;
        // 0x161168: 0x8de2ace4  lw          $v0, -0x531C($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294946020)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16116Cu;
    // 0x16116c: 0x0  nop
    ctx->pc = 0x16116cu;
    // NOP
    ctx->pc = 0x161170u;
}
