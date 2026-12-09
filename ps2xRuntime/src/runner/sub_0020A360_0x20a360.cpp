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

// Function: sub_0020A360
// Address: 0x20a360 - 0x20a390
void sub_0020A360_0x20a360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A360_0x20a360");
#endif

    switch (ctx->pc) {
        case 0x20a368u: goto label_20a368;
        case 0x20a370u: goto label_20a370;
        case 0x20a378u: goto label_20a378;
        case 0x20a380u: goto label_20a380;
        case 0x20a388u: goto label_20a388;
        default: break;
    }

    ctx->pc = 0x20a360u;

    // 0x20a360: 0x2403ffcc  addiu       $v1, $zero, -0x34
    ctx->pc = 0x20a360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967244));
    // 0x20a364: 0xc  syscall     0
    ctx->pc = 0x20a364u;
    ctx->pc = 0x20A368u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a368:
    // 0x20a368: 0x3e00008  jr          $ra
    ctx->pc = 0x20A368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A370u;
label_20a370:
    // 0x20a370: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x20a370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x20a374: 0xc  syscall     0
    ctx->pc = 0x20a374u;
    ctx->pc = 0x20A378u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a378:
    // 0x20a378: 0x3e00008  jr          $ra
    ctx->pc = 0x20A378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A380u;
label_20a380:
    // 0x20a380: 0x2403ffca  addiu       $v1, $zero, -0x36
    ctx->pc = 0x20a380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967242));
    // 0x20a384: 0xc  syscall     0
    ctx->pc = 0x20a384u;
    ctx->pc = 0x20A388u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a388:
    // 0x20a388: 0x3e00008  jr          $ra
    ctx->pc = 0x20A388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A390u;
}
