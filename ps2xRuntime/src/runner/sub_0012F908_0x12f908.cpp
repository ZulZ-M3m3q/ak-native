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

// Function: sub_0012F908
// Address: 0x12f908 - 0x12f930
void sub_0012F908_0x12f908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F908_0x12f908");
#endif

    ctx->pc = 0x12f908u;

    // 0x12f908: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12f908u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12f90c: 0x8defa228  lw          $t7, -0x5DD8($t7)
    ctx->pc = 0x12f90cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A228u));
    // 0x12f910: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F910u;
    {
        const bool branch_taken_0x12f910 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f910) {
            ctx->pc = 0x12F924u;
            goto label_12f924;
        }
    }
    ctx->pc = 0x12F918u;
    // 0x12f918: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12f918u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12f91c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12f91cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f920: 0xa1cf00b8  sb          $t7, 0xB8($t6)
    ctx->pc = 0x12f920u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 184), (uint8_t)GPR_U32(ctx, 15));
label_12f924:
    // 0x12f924: 0x3e00008  jr          $ra
    ctx->pc = 0x12F924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F92Cu;
    // 0x12f92c: 0x0  nop
    ctx->pc = 0x12f92cu;
    // NOP
    ctx->pc = 0x12f930u;
}
