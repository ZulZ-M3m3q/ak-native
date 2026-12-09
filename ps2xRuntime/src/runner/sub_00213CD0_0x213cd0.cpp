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

// Function: sub_00213CD0
// Address: 0x213cd0 - 0x213ce0
void sub_00213CD0_0x213cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213CD0_0x213cd0");
#endif

    switch (ctx->pc) {
        case 0x213cd8u: goto label_213cd8;
        default: break;
    }

    ctx->pc = 0x213cd0u;

    // 0x213cd0: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x213cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x213cd4: 0xc  syscall     0
    ctx->pc = 0x213cd4u;
    ctx->pc = 0x213CD8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_213cd8:
    // 0x213cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x213CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213CE0u;
}
