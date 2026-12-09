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

// Function: sub_0020A400
// Address: 0x20a400 - 0x20a420
void sub_0020A400_0x20a400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A400_0x20a400");
#endif

    switch (ctx->pc) {
        case 0x20a408u: goto label_20a408;
        case 0x20a410u: goto label_20a410;
        case 0x20a418u: goto label_20a418;
        default: break;
    }

    ctx->pc = 0x20a400u;

    // 0x20a400: 0x2403003e  addiu       $v1, $zero, 0x3E
    ctx->pc = 0x20a400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x20a404: 0xc  syscall     0
    ctx->pc = 0x20a404u;
    ctx->pc = 0x20A408u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a408:
    // 0x20a408: 0x3e00008  jr          $ra
    ctx->pc = 0x20A408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A410u;
label_20a410:
    // 0x20a410: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x20a410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x20a414: 0xc  syscall     0
    ctx->pc = 0x20a414u;
    ctx->pc = 0x20A418u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a418:
    // 0x20a418: 0x3e00008  jr          $ra
    ctx->pc = 0x20A418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A420u;
}
