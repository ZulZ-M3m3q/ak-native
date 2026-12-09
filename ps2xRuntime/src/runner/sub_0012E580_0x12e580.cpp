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

// Function: sub_0012E580
// Address: 0x12e580 - 0x12e5a8
void sub_0012E580_0x12e580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E580_0x12e580");
#endif

    ctx->pc = 0x12e580u;

    // 0x12e580: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12e580u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12e584: 0x8defa198  lw          $t7, -0x5E68($t7)
    ctx->pc = 0x12e584u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A198u));
    // 0x12e588: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12E588u;
    {
        const bool branch_taken_0x12e588 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e588) {
            ctx->pc = 0x12E59Cu;
            goto label_12e59c;
        }
    }
    ctx->pc = 0x12E590u;
    // 0x12e590: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12e590u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12e594: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12e594u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12e598: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x12e598u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_12e59c:
    // 0x12e59c: 0x3e00008  jr          $ra
    ctx->pc = 0x12E59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E5A4u;
    // 0x12e5a4: 0x0  nop
    ctx->pc = 0x12e5a4u;
    // NOP
    ctx->pc = 0x12e5a8u;
}
