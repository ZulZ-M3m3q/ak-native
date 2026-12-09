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

// Function: sub_0014B970
// Address: 0x14b970 - 0x14b990
void sub_0014B970_0x14b970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B970_0x14b970");
#endif

    ctx->pc = 0x14b970u;

    // 0x14b970: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b974: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x14B974u;
    {
        const bool branch_taken_0x14b974 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b974) {
            ctx->pc = 0x14B988u;
            goto label_14b988;
        }
    }
    ctx->pc = 0x14B97Cu;
    // 0x14b97c: 0xade4023c  sw          $a0, 0x23C($t7)
    ctx->pc = 0x14b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 572), GPR_U32(ctx, 4));
    // 0x14b980: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b984: 0xade50238  sw          $a1, 0x238($t7)
    ctx->pc = 0x14b984u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 568), GPR_U32(ctx, 5));
label_14b988:
    // 0x14b988: 0x3e00008  jr          $ra
    ctx->pc = 0x14B988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B990u;
}
