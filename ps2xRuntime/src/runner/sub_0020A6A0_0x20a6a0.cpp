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

// Function: sub_0020A6A0
// Address: 0x20a6a0 - 0x20a6d0
void sub_0020A6A0_0x20a6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A6A0_0x20a6a0");
#endif

    switch (ctx->pc) {
        case 0x20a6a8u: goto label_20a6a8;
        case 0x20a6b0u: goto label_20a6b0;
        case 0x20a6b8u: goto label_20a6b8;
        case 0x20a6c0u: goto label_20a6c0;
        case 0x20a6c8u: goto label_20a6c8;
        default: break;
    }

    ctx->pc = 0x20a6a0u;

    // 0x20a6a0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x20a6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20a6a4: 0xc  syscall     0
    ctx->pc = 0x20a6a4u;
    ctx->pc = 0x20A6A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a6a8:
    // 0x20a6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A6B0u;
label_20a6b0:
    // 0x20a6b0: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x20a6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x20a6b4: 0xc  syscall     0
    ctx->pc = 0x20a6b4u;
    ctx->pc = 0x20A6B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a6b8:
    // 0x20a6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A6C0u;
label_20a6c0:
    // 0x20a6c0: 0x2403ff99  addiu       $v1, $zero, -0x67
    ctx->pc = 0x20a6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967193));
    // 0x20a6c4: 0xc  syscall     0
    ctx->pc = 0x20a6c4u;
    ctx->pc = 0x20A6C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a6c8:
    // 0x20a6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A6D0u;
}
