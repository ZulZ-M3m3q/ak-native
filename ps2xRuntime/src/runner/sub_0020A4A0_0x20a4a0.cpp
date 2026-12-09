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

// Function: sub_0020A4A0
// Address: 0x20a4a0 - 0x20a4c0
void sub_0020A4A0_0x20a4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A4A0_0x20a4a0");
#endif

    switch (ctx->pc) {
        case 0x20a4a8u: goto label_20a4a8;
        case 0x20a4b0u: goto label_20a4b0;
        case 0x20a4b8u: goto label_20a4b8;
        default: break;
    }

    ctx->pc = 0x20a4a0u;

    // 0x20a4a0: 0x2403ffb8  addiu       $v1, $zero, -0x48
    ctx->pc = 0x20a4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967224));
    // 0x20a4a4: 0xc  syscall     0
    ctx->pc = 0x20a4a4u;
    ctx->pc = 0x20A4A8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a4a8:
    // 0x20a4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A4B0u;
label_20a4b0:
    // 0x20a4b0: 0x24030049  addiu       $v1, $zero, 0x49
    ctx->pc = 0x20a4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x20a4b4: 0xc  syscall     0
    ctx->pc = 0x20a4b4u;
    ctx->pc = 0x20A4B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a4b8:
    // 0x20a4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A4C0u;
}
