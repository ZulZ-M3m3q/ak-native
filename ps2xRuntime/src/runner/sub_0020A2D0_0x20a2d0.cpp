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

// Function: sub_0020A2D0
// Address: 0x20a2d0 - 0x20a310
void sub_0020A2D0_0x20a2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A2D0_0x20a2d0");
#endif

    switch (ctx->pc) {
        case 0x20a2d8u: goto label_20a2d8;
        case 0x20a2e0u: goto label_20a2e0;
        case 0x20a2e8u: goto label_20a2e8;
        case 0x20a2f0u: goto label_20a2f0;
        case 0x20a2f8u: goto label_20a2f8;
        case 0x20a300u: goto label_20a300;
        case 0x20a308u: goto label_20a308;
        default: break;
    }

    ctx->pc = 0x20a2d0u;

    // 0x20a2d0: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x20a2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x20a2d4: 0xc  syscall     0
    ctx->pc = 0x20a2d4u;
    ctx->pc = 0x20A2D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a2d8:
    // 0x20a2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A2E0u;
label_20a2e0:
    // 0x20a2e0: 0x2403ffd4  addiu       $v1, $zero, -0x2C
    ctx->pc = 0x20a2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967252));
    // 0x20a2e4: 0xc  syscall     0
    ctx->pc = 0x20a2e4u;
    ctx->pc = 0x20A2E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a2e8:
    // 0x20a2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A2F0u;
label_20a2f0:
    // 0x20a2f0: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x20a2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x20a2f4: 0xc  syscall     0
    ctx->pc = 0x20a2f4u;
    ctx->pc = 0x20A2F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a2f8:
    // 0x20a2f8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A2F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A300u;
label_20a300:
    // 0x20a300: 0x2403ffd2  addiu       $v1, $zero, -0x2E
    ctx->pc = 0x20a300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967250));
    // 0x20a304: 0xc  syscall     0
    ctx->pc = 0x20a304u;
    ctx->pc = 0x20A308u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a308:
    // 0x20a308: 0x3e00008  jr          $ra
    ctx->pc = 0x20A308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A310u;
}
