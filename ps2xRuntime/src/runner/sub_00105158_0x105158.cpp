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

// Function: sub_00105158
// Address: 0x105158 - 0x105178
void sub_00105158_0x105158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105158_0x105158");
#endif

    switch (ctx->pc) {
        case 0x105168u: goto label_105168;
        default: break;
    }

    ctx->pc = 0x105158u;

    // 0x105158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10515c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10515cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x105160: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105160u;
    SET_GPR_U32(ctx, 31, 0x105168u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105160u, 0x105168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105168u;
label_105168:
    // 0x105168: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x105168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x10516c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10516cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105170: 0x3e00008  jr          $ra
    ctx->pc = 0x105170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105170u;
        // 0x105174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105178u;
}
