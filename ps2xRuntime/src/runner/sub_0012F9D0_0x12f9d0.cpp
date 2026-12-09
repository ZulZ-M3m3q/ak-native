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

// Function: sub_0012F9D0
// Address: 0x12f9d0 - 0x12f9f8
void sub_0012F9D0_0x12f9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F9D0_0x12f9d0");
#endif

    ctx->pc = 0x12f9d0u;

    // 0x12f9d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12f9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12f9d4: 0x8defa1c8  lw          $t7, -0x5E38($t7)
    ctx->pc = 0x12f9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1C8u));
    // 0x12f9d8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F9D8u;
    {
        const bool branch_taken_0x12f9d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f9d8) {
            ctx->pc = 0x12F9ECu;
            goto label_12f9ec;
        }
    }
    ctx->pc = 0x12F9E0u;
    // 0x12f9e0: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12f9e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12f9e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12f9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f9e8: 0xa1cf0104  sb          $t7, 0x104($t6)
    ctx->pc = 0x12f9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 260), (uint8_t)GPR_U32(ctx, 15));
label_12f9ec:
    // 0x12f9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x12F9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F9F4u;
    // 0x12f9f4: 0x0  nop
    ctx->pc = 0x12f9f4u;
    // NOP
    ctx->pc = 0x12f9f8u;
}
