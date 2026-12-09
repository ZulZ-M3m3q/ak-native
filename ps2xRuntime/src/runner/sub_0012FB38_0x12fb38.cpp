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

// Function: sub_0012FB38
// Address: 0x12fb38 - 0x12fb60
void sub_0012FB38_0x12fb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FB38_0x12fb38");
#endif

    ctx->pc = 0x12fb38u;

    // 0x12fb38: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12fb38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12fb3c: 0x8defa228  lw          $t7, -0x5DD8($t7)
    ctx->pc = 0x12fb3cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A228u));
    // 0x12fb40: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FB40u;
    {
        const bool branch_taken_0x12fb40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fb40) {
            ctx->pc = 0x12FB54u;
            goto label_12fb54;
        }
    }
    ctx->pc = 0x12FB48u;
    // 0x12fb48: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12fb48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12fb4c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12fb4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fb50: 0xa1cf00c5  sb          $t7, 0xC5($t6)
    ctx->pc = 0x12fb50u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 197), (uint8_t)GPR_U32(ctx, 15));
label_12fb54:
    // 0x12fb54: 0x3e00008  jr          $ra
    ctx->pc = 0x12FB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FB5Cu;
    // 0x12fb5c: 0x0  nop
    ctx->pc = 0x12fb5cu;
    // NOP
    ctx->pc = 0x12fb60u;
}
