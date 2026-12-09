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

// Function: sub_0012E148
// Address: 0x12e148 - 0x12e170
void sub_0012E148_0x12e148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E148_0x12e148");
#endif

    ctx->pc = 0x12e148u;

    // 0x12e148: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12e148u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12e14c: 0x8defa218  lw          $t7, -0x5DE8($t7)
    ctx->pc = 0x12e14cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A218u));
    // 0x12e150: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12E150u;
    {
        const bool branch_taken_0x12e150 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e150) {
            ctx->pc = 0x12E164u;
            goto label_12e164;
        }
    }
    ctx->pc = 0x12E158u;
    // 0x12e158: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12e158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12e15c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12e15cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e160: 0xa1cf0004  sb          $t7, 0x4($t6)
    ctx->pc = 0x12e160u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4), (uint8_t)GPR_U32(ctx, 15));
label_12e164:
    // 0x12e164: 0x3e00008  jr          $ra
    ctx->pc = 0x12E164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E16Cu;
    // 0x12e16c: 0x0  nop
    ctx->pc = 0x12e16cu;
    // NOP
    ctx->pc = 0x12e170u;
}
