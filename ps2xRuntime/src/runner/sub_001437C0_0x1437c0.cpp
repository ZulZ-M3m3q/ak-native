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

// Function: sub_001437C0
// Address: 0x1437c0 - 0x1437d8
void sub_001437C0_0x1437c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001437C0_0x1437c0");
#endif

    ctx->pc = 0x1437c0u;

    // 0x1437c0: 0x8f8f8d28  lw          $t7, -0x72D8($gp)
    ctx->pc = 0x1437c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937896)));
    // 0x1437c4: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1437C4u;
    {
        const bool branch_taken_0x1437c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1437c4) {
            ctx->pc = 0x1437C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1437C4u;
            // 0x1437c8: 0xade40064  sw          $a0, 0x64($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 100), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1437CCu;
            goto label_1437cc;
        }
    }
    ctx->pc = 0x1437CCu;
label_1437cc:
    // 0x1437cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1437CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1437CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1437D4u;
    // 0x1437d4: 0x0  nop
    ctx->pc = 0x1437d4u;
    // NOP
    ctx->pc = 0x1437d8u;
}
