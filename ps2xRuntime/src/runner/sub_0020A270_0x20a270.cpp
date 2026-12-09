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

// Function: sub_0020A270
// Address: 0x20a270 - 0x20a2b0
void sub_0020A270_0x20a270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A270_0x20a270");
#endif

    switch (ctx->pc) {
        case 0x20a278u: goto label_20a278;
        case 0x20a280u: goto label_20a280;
        case 0x20a288u: goto label_20a288;
        case 0x20a290u: goto label_20a290;
        case 0x20a298u: goto label_20a298;
        case 0x20a2a0u: goto label_20a2a0;
        case 0x20a2a8u: goto label_20a2a8;
        default: break;
    }

    ctx->pc = 0x20a270u;

    // 0x20a270: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x20a270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x20a274: 0xc  syscall     0
    ctx->pc = 0x20a274u;
    ctx->pc = 0x20A278u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a278:
    // 0x20a278: 0x3e00008  jr          $ra
    ctx->pc = 0x20A278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A280u;
label_20a280:
    // 0x20a280: 0x2403ffda  addiu       $v1, $zero, -0x26
    ctx->pc = 0x20a280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967258));
    // 0x20a284: 0xc  syscall     0
    ctx->pc = 0x20a284u;
    ctx->pc = 0x20A288u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a288:
    // 0x20a288: 0x3e00008  jr          $ra
    ctx->pc = 0x20A288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A290u;
label_20a290:
    // 0x20a290: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x20a290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x20a294: 0xc  syscall     0
    ctx->pc = 0x20a294u;
    ctx->pc = 0x20A298u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a298:
    // 0x20a298: 0x3e00008  jr          $ra
    ctx->pc = 0x20A298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A2A0u;
label_20a2a0:
    // 0x20a2a0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x20a2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x20a2a4: 0xc  syscall     0
    ctx->pc = 0x20a2a4u;
    ctx->pc = 0x20A2A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a2a8:
    // 0x20a2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A2B0u;
}
