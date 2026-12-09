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

// Function: sub_00145E88
// Address: 0x145e88 - 0x145eb0
void sub_00145E88_0x145e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145E88_0x145e88");
#endif

    switch (ctx->pc) {
        case 0x145e94u: goto label_145e94;
        default: break;
    }

    ctx->pc = 0x145e88u;

    // 0x145e88: 0x8c820064  lw          $v0, 0x64($a0)
    ctx->pc = 0x145e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x145e8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x145E8Cu;
    {
        const bool branch_taken_0x145e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x145e8c) {
            ctx->pc = 0x145EA8u;
            goto label_145ea8;
        }
    }
    ctx->pc = 0x145E94u;
label_145e94:
    // 0x145e94: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x145E94u;
    {
        const bool branch_taken_0x145e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x145e94) {
            ctx->pc = 0x145EA8u;
            goto label_145ea8;
        }
    }
    ctx->pc = 0x145E9Cu;
    // 0x145e9c: 0x8c4200d8  lw          $v0, 0xD8($v0)
    ctx->pc = 0x145e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    // 0x145ea0: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x145EA0u;
    {
        const bool branch_taken_0x145ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x145ea0) {
            ctx->pc = 0x145E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145e94;
        }
    }
    ctx->pc = 0x145EA8u;
label_145ea8:
    // 0x145ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x145EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145EB0u;
}
