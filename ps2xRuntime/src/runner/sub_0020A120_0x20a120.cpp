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

// Function: sub_0020A120
// Address: 0x20a120 - 0x20a130
void sub_0020A120_0x20a120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A120_0x20a120");
#endif

    switch (ctx->pc) {
        case 0x20a128u: goto label_20a128;
        default: break;
    }

    ctx->pc = 0x20a120u;

    // 0x20a120: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x20a120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x20a124: 0xc  syscall     0
    ctx->pc = 0x20a124u;
    ctx->pc = 0x20A128u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a128:
    // 0x20a128: 0x3e00008  jr          $ra
    ctx->pc = 0x20A128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A130u;
}
