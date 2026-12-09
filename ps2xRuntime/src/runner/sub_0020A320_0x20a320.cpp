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

// Function: sub_0020A320
// Address: 0x20a320 - 0x20a340
void sub_0020A320_0x20a320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A320_0x20a320");
#endif

    switch (ctx->pc) {
        case 0x20a328u: goto label_20a328;
        case 0x20a330u: goto label_20a330;
        case 0x20a338u: goto label_20a338;
        default: break;
    }

    ctx->pc = 0x20a320u;

    // 0x20a320: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x20a320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x20a324: 0xc  syscall     0
    ctx->pc = 0x20a324u;
    ctx->pc = 0x20A328u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a328:
    // 0x20a328: 0x3e00008  jr          $ra
    ctx->pc = 0x20A328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A330u;
label_20a330:
    // 0x20a330: 0x2403ffcf  addiu       $v1, $zero, -0x31
    ctx->pc = 0x20a330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967247));
    // 0x20a334: 0xc  syscall     0
    ctx->pc = 0x20a334u;
    ctx->pc = 0x20A338u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a338:
    // 0x20a338: 0x3e00008  jr          $ra
    ctx->pc = 0x20A338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A340u;
}
