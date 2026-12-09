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

// Function: sub_0020A800
// Address: 0x20a800 - 0x20a810
void sub_0020A800_0x20a800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A800_0x20a800");
#endif

    switch (ctx->pc) {
        case 0x20a808u: goto label_20a808;
        default: break;
    }

    ctx->pc = 0x20a800u;

    // 0x20a800: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x20a800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x20a804: 0xc  syscall     0
    ctx->pc = 0x20a804u;
    ctx->pc = 0x20A808u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a808:
    // 0x20a808: 0x3e00008  jr          $ra
    ctx->pc = 0x20A808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A810u;
}
