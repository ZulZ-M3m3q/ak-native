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

// Function: sub_0020A850
// Address: 0x20a850 - 0x20a880
void sub_0020A850_0x20a850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A850_0x20a850");
#endif

    switch (ctx->pc) {
        case 0x20a858u: goto label_20a858;
        case 0x20a860u: goto label_20a860;
        case 0x20a868u: goto label_20a868;
        case 0x20a870u: goto label_20a870;
        case 0x20a878u: goto label_20a878;
        default: break;
    }

    ctx->pc = 0x20a850u;

    // 0x20a850: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x20a850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x20a854: 0xc  syscall     0
    ctx->pc = 0x20a854u;
    ctx->pc = 0x20A858u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a858:
    // 0x20a858: 0x3e00008  jr          $ra
    ctx->pc = 0x20A858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A860u;
label_20a860:
    // 0x20a860: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x20a860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x20a864: 0xc  syscall     0
    ctx->pc = 0x20a864u;
    ctx->pc = 0x20A868u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a868:
    // 0x20a868: 0x3e00008  jr          $ra
    ctx->pc = 0x20A868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A870u;
label_20a870:
    // 0x20a870: 0x2403007e  addiu       $v1, $zero, 0x7E
    ctx->pc = 0x20a870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x20a874: 0xc  syscall     0
    ctx->pc = 0x20a874u;
    ctx->pc = 0x20A878u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a878:
    // 0x20a878: 0x3e00008  jr          $ra
    ctx->pc = 0x20A878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A880u;
}
