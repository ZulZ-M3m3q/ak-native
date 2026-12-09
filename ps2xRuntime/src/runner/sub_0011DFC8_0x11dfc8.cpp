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

// Function: sub_0011DFC8
// Address: 0x11dfc8 - 0x11dfe8
void sub_0011DFC8_0x11dfc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DFC8_0x11dfc8");
#endif

    ctx->pc = 0x11dfc8u;

    // 0x11dfc8: 0x8f8f8648  lw          $t7, -0x79B8($gp)
    ctx->pc = 0x11dfc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936136)));
    // 0x11dfcc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11DFCCu;
    {
        const bool branch_taken_0x11dfcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11dfcc) {
            ctx->pc = 0x11DFE0u;
            goto label_11dfe0;
        }
    }
    ctx->pc = 0x11DFD4u;
    // 0x11dfd4: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x11dfd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11dfd8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11dfd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11dfdc: 0xa1cf000d  sb          $t7, 0xD($t6)
    ctx->pc = 0x11dfdcu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 13), (uint8_t)GPR_U32(ctx, 15));
label_11dfe0:
    // 0x11dfe0: 0x3e00008  jr          $ra
    ctx->pc = 0x11DFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DFE8u;
}
