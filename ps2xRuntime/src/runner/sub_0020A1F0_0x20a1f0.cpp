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

// Function: sub_0020A1F0
// Address: 0x20a1f0 - 0x20a220
void sub_0020A1F0_0x20a1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A1F0_0x20a1f0");
#endif

    switch (ctx->pc) {
        case 0x20a1f8u: goto label_20a1f8;
        case 0x20a200u: goto label_20a200;
        case 0x20a208u: goto label_20a208;
        case 0x20a210u: goto label_20a210;
        case 0x20a218u: goto label_20a218;
        default: break;
    }

    ctx->pc = 0x20a1f0u;

    // 0x20a1f0: 0x2403ffe3  addiu       $v1, $zero, -0x1D
    ctx->pc = 0x20a1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967267));
    // 0x20a1f4: 0xc  syscall     0
    ctx->pc = 0x20a1f4u;
    ctx->pc = 0x20A1F8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a1f8:
    // 0x20a1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A200u;
label_20a200:
    // 0x20a200: 0x2403ff02  addiu       $v1, $zero, -0xFE
    ctx->pc = 0x20a200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967042));
    // 0x20a204: 0xc  syscall     0
    ctx->pc = 0x20a204u;
    ctx->pc = 0x20A208u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a208:
    // 0x20a208: 0x3e00008  jr          $ra
    ctx->pc = 0x20A208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A210u;
label_20a210:
    // 0x20a210: 0x2403ff01  addiu       $v1, $zero, -0xFF
    ctx->pc = 0x20a210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x20a214: 0xc  syscall     0
    ctx->pc = 0x20a214u;
    ctx->pc = 0x20A218u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a218:
    // 0x20a218: 0x3e00008  jr          $ra
    ctx->pc = 0x20A218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A220u;
}
