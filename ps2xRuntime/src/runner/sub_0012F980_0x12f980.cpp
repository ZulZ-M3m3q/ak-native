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

// Function: sub_0012F980
// Address: 0x12f980 - 0x12f9a8
void sub_0012F980_0x12f980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F980_0x12f980");
#endif

    ctx->pc = 0x12f980u;

    // 0x12f980: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12f980u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12f984: 0x8defa228  lw          $t7, -0x5DD8($t7)
    ctx->pc = 0x12f984u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A228u));
    // 0x12f988: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F988u;
    {
        const bool branch_taken_0x12f988 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f988) {
            ctx->pc = 0x12F99Cu;
            goto label_12f99c;
        }
    }
    ctx->pc = 0x12F990u;
    // 0x12f990: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12f990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12f994: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12f994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f998: 0xa1cf00ba  sb          $t7, 0xBA($t6)
    ctx->pc = 0x12f998u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 186), (uint8_t)GPR_U32(ctx, 15));
label_12f99c:
    // 0x12f99c: 0x3e00008  jr          $ra
    ctx->pc = 0x12F99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F9A4u;
    // 0x12f9a4: 0x0  nop
    ctx->pc = 0x12f9a4u;
    // NOP
    ctx->pc = 0x12f9a8u;
}
