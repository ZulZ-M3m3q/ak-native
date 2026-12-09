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

// Function: sub_0020A6F0
// Address: 0x20a6f0 - 0x20a760
void sub_0020A6F0_0x20a6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A6F0_0x20a6f0");
#endif

    switch (ctx->pc) {
        case 0x20a6f8u: goto label_20a6f8;
        case 0x20a700u: goto label_20a700;
        case 0x20a708u: goto label_20a708;
        case 0x20a710u: goto label_20a710;
        case 0x20a718u: goto label_20a718;
        case 0x20a720u: goto label_20a720;
        case 0x20a728u: goto label_20a728;
        case 0x20a730u: goto label_20a730;
        case 0x20a738u: goto label_20a738;
        case 0x20a740u: goto label_20a740;
        case 0x20a748u: goto label_20a748;
        case 0x20a750u: goto label_20a750;
        case 0x20a758u: goto label_20a758;
        default: break;
    }

    ctx->pc = 0x20a6f0u;

    // 0x20a6f0: 0x2403006b  addiu       $v1, $zero, 0x6B
    ctx->pc = 0x20a6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x20a6f4: 0xc  syscall     0
    ctx->pc = 0x20a6f4u;
    ctx->pc = 0x20A6F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a6f8:
    // 0x20a6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A700u;
label_20a700:
    // 0x20a700: 0x2403006c  addiu       $v1, $zero, 0x6C
    ctx->pc = 0x20a700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x20a704: 0xc  syscall     0
    ctx->pc = 0x20a704u;
    ctx->pc = 0x20A708u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a708:
    // 0x20a708: 0x3e00008  jr          $ra
    ctx->pc = 0x20A708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A710u;
label_20a710:
    // 0x20a710: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x20a710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x20a714: 0xc  syscall     0
    ctx->pc = 0x20a714u;
    ctx->pc = 0x20A718u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a718:
    // 0x20a718: 0x3e00008  jr          $ra
    ctx->pc = 0x20A718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A720u;
label_20a720:
    // 0x20a720: 0x2403006e  addiu       $v1, $zero, 0x6E
    ctx->pc = 0x20a720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x20a724: 0xc  syscall     0
    ctx->pc = 0x20a724u;
    ctx->pc = 0x20A728u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a728:
    // 0x20a728: 0x3e00008  jr          $ra
    ctx->pc = 0x20A728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A730u;
label_20a730:
    // 0x20a730: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x20a730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x20a734: 0xc  syscall     0
    ctx->pc = 0x20a734u;
    ctx->pc = 0x20A738u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a738:
    // 0x20a738: 0x3e00008  jr          $ra
    ctx->pc = 0x20A738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A740u;
label_20a740:
    // 0x20a740: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x20a740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x20a744: 0xc  syscall     0
    ctx->pc = 0x20a744u;
    ctx->pc = 0x20A748u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a748:
    // 0x20a748: 0x3e00008  jr          $ra
    ctx->pc = 0x20A748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A750u;
label_20a750:
    // 0x20a750: 0x2403ff90  addiu       $v1, $zero, -0x70
    ctx->pc = 0x20a750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x20a754: 0xc  syscall     0
    ctx->pc = 0x20a754u;
    ctx->pc = 0x20A758u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a758:
    // 0x20a758: 0x3e00008  jr          $ra
    ctx->pc = 0x20A758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A760u;
}
