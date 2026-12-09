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

// Function: sub_0020A3A0
// Address: 0x20a3a0 - 0x20a400
void sub_0020A3A0_0x20a3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A3A0_0x20a3a0");
#endif

    switch (ctx->pc) {
        case 0x20a3a8u: goto label_20a3a8;
        case 0x20a3b0u: goto label_20a3b0;
        case 0x20a3b8u: goto label_20a3b8;
        case 0x20a3c0u: goto label_20a3c0;
        case 0x20a3c8u: goto label_20a3c8;
        case 0x20a3d0u: goto label_20a3d0;
        case 0x20a3d8u: goto label_20a3d8;
        case 0x20a3e0u: goto label_20a3e0;
        case 0x20a3e8u: goto label_20a3e8;
        case 0x20a3f0u: goto label_20a3f0;
        case 0x20a3f8u: goto label_20a3f8;
        default: break;
    }

    ctx->pc = 0x20a3a0u;

    // 0x20a3a0: 0x2403ffc8  addiu       $v1, $zero, -0x38
    ctx->pc = 0x20a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967240));
    // 0x20a3a4: 0xc  syscall     0
    ctx->pc = 0x20a3a4u;
    ctx->pc = 0x20A3A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a3a8:
    // 0x20a3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A3B0u;
label_20a3b0:
    // 0x20a3b0: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x20a3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x20a3b4: 0xc  syscall     0
    ctx->pc = 0x20a3b4u;
    ctx->pc = 0x20A3B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a3b8:
    // 0x20a3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A3C0u;
label_20a3c0:
    // 0x20a3c0: 0x2403ffc6  addiu       $v1, $zero, -0x3A
    ctx->pc = 0x20a3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967238));
    // 0x20a3c4: 0xc  syscall     0
    ctx->pc = 0x20a3c4u;
    ctx->pc = 0x20A3C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a3c8:
    // 0x20a3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A3D0u;
label_20a3d0:
    // 0x20a3d0: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x20a3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x20a3d4: 0xc  syscall     0
    ctx->pc = 0x20a3d4u;
    ctx->pc = 0x20A3D8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a3d8:
    // 0x20a3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A3E0u;
label_20a3e0:
    // 0x20a3e0: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x20a3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x20a3e4: 0xc  syscall     0
    ctx->pc = 0x20a3e4u;
    ctx->pc = 0x20A3E8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a3e8:
    // 0x20a3e8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A3E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A3F0u;
label_20a3f0:
    // 0x20a3f0: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x20a3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x20a3f4: 0xc  syscall     0
    ctx->pc = 0x20a3f4u;
    ctx->pc = 0x20A3F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a3f8:
    // 0x20a3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A400u;
}
