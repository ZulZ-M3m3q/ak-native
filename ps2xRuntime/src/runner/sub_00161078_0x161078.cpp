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

// Function: sub_00161078
// Address: 0x161078 - 0x161088
void sub_00161078_0x161078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161078_0x161078");
#endif

    ctx->pc = 0x161078u;

    // 0x161078: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x161078u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16107c: 0x3e00008  jr          $ra
    ctx->pc = 0x16107Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16107Cu;
        // 0x161080: 0xade4ace4  sw          $a0, -0x531C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294946020), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16107Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161084u;
    // 0x161084: 0x0  nop
    ctx->pc = 0x161084u;
    // NOP
    ctx->pc = 0x161088u;
}
