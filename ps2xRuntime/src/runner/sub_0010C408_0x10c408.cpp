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

// Function: sub_0010C408
// Address: 0x10c408 - 0x10c430
void sub_0010C408_0x10c408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C408_0x10c408");
#endif

    switch (ctx->pc) {
        case 0x10c418u: goto label_10c418;
        case 0x10c420u: goto label_10c420;
        default: break;
    }

    ctx->pc = 0x10c408u;

    // 0x10c408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10c408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10c40c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10c40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10c410: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x10C410u;
    SET_GPR_U32(ctx, 31, 0x10C418u);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x10C410u, 0x10C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C418u;
label_10c418:
    // 0x10c418: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x10C418u;
    SET_GPR_U32(ctx, 31, 0x10C420u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x10C418u, 0x10C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C420u;
label_10c420:
    // 0x10c420: 0xa38082f8  sb          $zero, -0x7D08($gp)
    ctx->pc = 0x10c420u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935288), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10c424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10c428: 0x3e00008  jr          $ra
    ctx->pc = 0x10C428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C428u;
        // 0x10c42c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C430u;
}
