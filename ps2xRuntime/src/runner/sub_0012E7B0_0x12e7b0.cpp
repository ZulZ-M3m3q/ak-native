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

// Function: sub_0012E7B0
// Address: 0x12e7b0 - 0x12e7d8
void sub_0012E7B0_0x12e7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E7B0_0x12e7b0");
#endif

    ctx->pc = 0x12e7b0u;

    // 0x12e7b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12e7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12e7b4: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x12e7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x12e7b8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12E7B8u;
    {
        const bool branch_taken_0x12e7b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e7b8) {
            ctx->pc = 0x12E7CCu;
            goto label_12e7cc;
        }
    }
    ctx->pc = 0x12E7C0u;
    // 0x12e7c0: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12e7c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12e7c4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x12e7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12e7c8: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x12e7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_12e7cc:
    // 0x12e7cc: 0x3e00008  jr          $ra
    ctx->pc = 0x12E7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E7D4u;
    // 0x12e7d4: 0x0  nop
    ctx->pc = 0x12e7d4u;
    // NOP
    ctx->pc = 0x12e7d8u;
}
