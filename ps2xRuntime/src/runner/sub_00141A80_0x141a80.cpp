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

// Function: sub_00141A80
// Address: 0x141a80 - 0x141ad0
void sub_00141A80_0x141a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141A80_0x141a80");
#endif

    ctx->pc = 0x141a80u;

    // 0x141a80: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141a80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a84: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x141A84u;
    {
        const bool branch_taken_0x141a84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a84) {
            ctx->pc = 0x141AC4u;
            goto label_141ac4;
        }
    }
    ctx->pc = 0x141A8Cu;
    // 0x141a8c: 0xade40060  sw          $a0, 0x60($t7)
    ctx->pc = 0x141a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 96), GPR_U32(ctx, 4));
    // 0x141a90: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141a90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a94: 0xade50064  sw          $a1, 0x64($t7)
    ctx->pc = 0x141a94u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 100), GPR_U32(ctx, 5));
    // 0x141a98: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141a98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141a9c: 0xadc80078  sw          $t0, 0x78($t6)
    ctx->pc = 0x141a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 120), GPR_U32(ctx, 8));
    // 0x141aa0: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141aa4: 0xade00068  sw          $zero, 0x68($t7)
    ctx->pc = 0x141aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 104), GPR_U32(ctx, 0));
    // 0x141aa8: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141aac: 0xadc0006c  sw          $zero, 0x6C($t6)
    ctx->pc = 0x141aacu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 108), GPR_U32(ctx, 0));
    // 0x141ab0: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141ab4: 0xade0007c  sw          $zero, 0x7C($t7)
    ctx->pc = 0x141ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 124), GPR_U32(ctx, 0));
    // 0x141ab8: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141abc: 0xadc70074  sw          $a3, 0x74($t6)
    ctx->pc = 0x141abcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 116), GPR_U32(ctx, 7));
    // 0x141ac0: 0xadc60070  sw          $a2, 0x70($t6)
    ctx->pc = 0x141ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 112), GPR_U32(ctx, 6));
label_141ac4:
    // 0x141ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x141AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141ACCu;
    // 0x141acc: 0x0  nop
    ctx->pc = 0x141accu;
    // NOP
    ctx->pc = 0x141ad0u;
}
