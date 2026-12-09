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

// Function: sub_0020A070
// Address: 0x20a070 - 0x20a0d0
void sub_0020A070_0x20a070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A070_0x20a070");
#endif

    switch (ctx->pc) {
        case 0x20a078u: goto label_20a078;
        case 0x20a080u: goto label_20a080;
        case 0x20a088u: goto label_20a088;
        case 0x20a090u: goto label_20a090;
        case 0x20a098u: goto label_20a098;
        case 0x20a0a0u: goto label_20a0a0;
        case 0x20a0a8u: goto label_20a0a8;
        case 0x20a0b0u: goto label_20a0b0;
        case 0x20a0b8u: goto label_20a0b8;
        case 0x20a0c0u: goto label_20a0c0;
        case 0x20a0c8u: goto label_20a0c8;
        default: break;
    }

    ctx->pc = 0x20a070u;

    // 0x20a070: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x20a070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20a074: 0xc  syscall     0
    ctx->pc = 0x20a074u;
    ctx->pc = 0x20A078u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a078:
    // 0x20a078: 0x3e00008  jr          $ra
    ctx->pc = 0x20A078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A080u;
label_20a080:
    // 0x20a080: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x20a080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x20a084: 0xc  syscall     0
    ctx->pc = 0x20a084u;
    ctx->pc = 0x20A088u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a088:
    // 0x20a088: 0x3e00008  jr          $ra
    ctx->pc = 0x20A088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A090u;
label_20a090:
    // 0x20a090: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x20a090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x20a094: 0xc  syscall     0
    ctx->pc = 0x20a094u;
    ctx->pc = 0x20A098u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a098:
    // 0x20a098: 0x3e00008  jr          $ra
    ctx->pc = 0x20A098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A0A0u;
label_20a0a0:
    // 0x20a0a0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x20a0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20a0a4: 0xc  syscall     0
    ctx->pc = 0x20a0a4u;
    ctx->pc = 0x20A0A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a0a8:
    // 0x20a0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A0B0u;
label_20a0b0:
    // 0x20a0b0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x20a0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x20a0b4: 0xc  syscall     0
    ctx->pc = 0x20a0b4u;
    ctx->pc = 0x20A0B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a0b8:
    // 0x20a0b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A0C0u;
label_20a0c0:
    // 0x20a0c0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x20a0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x20a0c4: 0xc  syscall     0
    ctx->pc = 0x20a0c4u;
    ctx->pc = 0x20A0C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a0c8:
    // 0x20a0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A0D0u;
}
