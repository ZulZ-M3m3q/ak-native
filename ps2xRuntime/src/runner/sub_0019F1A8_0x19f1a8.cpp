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

// Function: sub_0019F1A8
// Address: 0x19f1a8 - 0x19f1c8
void sub_0019F1A8_0x19f1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F1A8_0x19f1a8");
#endif

    ctx->pc = 0x19f1a8u;

    // 0x19f1a8: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19F1A8u;
    {
        const bool branch_taken_0x19f1a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f1a8) {
            ctx->pc = 0x19F1BCu;
            goto label_19f1bc;
        }
    }
    ctx->pc = 0x19F1B0u;
    // 0x19f1b0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x19f1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x19f1b4: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x19f1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x19f1b8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x19f1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_19f1bc:
    // 0x19f1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x19F1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F1C4u;
    // 0x19f1c4: 0x0  nop
    ctx->pc = 0x19f1c4u;
    // NOP
    ctx->pc = 0x19f1c8u;
}
