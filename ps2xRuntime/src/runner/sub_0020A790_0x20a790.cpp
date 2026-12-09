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

// Function: sub_0020A790
// Address: 0x20a790 - 0x20a7c0
void sub_0020A790_0x20a790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A790_0x20a790");
#endif

    switch (ctx->pc) {
        case 0x20a798u: goto label_20a798;
        case 0x20a7a0u: goto label_20a7a0;
        case 0x20a7a8u: goto label_20a7a8;
        case 0x20a7b0u: goto label_20a7b0;
        case 0x20a7b8u: goto label_20a7b8;
        default: break;
    }

    ctx->pc = 0x20a790u;

    // 0x20a790: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x20a790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x20a794: 0xc  syscall     0
    ctx->pc = 0x20a794u;
    ctx->pc = 0x20A798u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a798:
    // 0x20a798: 0x3e00008  jr          $ra
    ctx->pc = 0x20A798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A7A0u;
label_20a7a0:
    // 0x20a7a0: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x20a7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x20a7a4: 0xc  syscall     0
    ctx->pc = 0x20a7a4u;
    ctx->pc = 0x20A7A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a7a8:
    // 0x20a7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A7B0u;
label_20a7b0:
    // 0x20a7b0: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x20a7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x20a7b4: 0xc  syscall     0
    ctx->pc = 0x20a7b4u;
    ctx->pc = 0x20A7B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a7b8:
    // 0x20a7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A7C0u;
}
