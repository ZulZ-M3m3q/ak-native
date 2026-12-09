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

// Function: sub_00105070
// Address: 0x105070 - 0x105090
void sub_00105070_0x105070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105070_0x105070");
#endif

    switch (ctx->pc) {
        case 0x105080u: goto label_105080;
        default: break;
    }

    ctx->pc = 0x105070u;

    // 0x105070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x105074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x105074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x105078: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105078u;
    SET_GPR_U32(ctx, 31, 0x105080u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105078u, 0x105080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105080u;
label_105080:
    // 0x105080: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x105080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x105084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x105084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105088: 0x3e00008  jr          $ra
    ctx->pc = 0x105088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105088u;
        // 0x10508c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105090u;
}
