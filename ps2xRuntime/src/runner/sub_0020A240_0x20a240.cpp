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

// Function: sub_0020A240
// Address: 0x20a240 - 0x20a260
void sub_0020A240_0x20a240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A240_0x20a240");
#endif

    switch (ctx->pc) {
        case 0x20a248u: goto label_20a248;
        case 0x20a250u: goto label_20a250;
        case 0x20a258u: goto label_20a258;
        default: break;
    }

    ctx->pc = 0x20a240u;

    // 0x20a240: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x20a240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x20a244: 0xc  syscall     0
    ctx->pc = 0x20a244u;
    ctx->pc = 0x20A248u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a248:
    // 0x20a248: 0x3e00008  jr          $ra
    ctx->pc = 0x20A248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A250u;
label_20a250:
    // 0x20a250: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x20a250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x20a254: 0xc  syscall     0
    ctx->pc = 0x20a254u;
    ctx->pc = 0x20A258u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a258:
    // 0x20a258: 0x3e00008  jr          $ra
    ctx->pc = 0x20A258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A260u;
}
