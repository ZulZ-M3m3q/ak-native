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

// Function: sub_0012E788
// Address: 0x12e788 - 0x12e7b0
void sub_0012E788_0x12e788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E788_0x12e788");
#endif

    ctx->pc = 0x12e788u;

    // 0x12e788: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12e788u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12e78c: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x12e78cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x12e790: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12E790u;
    {
        const bool branch_taken_0x12e790 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e790) {
            ctx->pc = 0x12E7A4u;
            goto label_12e7a4;
        }
    }
    ctx->pc = 0x12E798u;
    // 0x12e798: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12e798u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12e79c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x12e79cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12e7a0: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x12e7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_12e7a4:
    // 0x12e7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x12E7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E7ACu;
    // 0x12e7ac: 0x0  nop
    ctx->pc = 0x12e7acu;
    // NOP
    ctx->pc = 0x12e7b0u;
}
