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

// Function: sub_0020A160
// Address: 0x20a160 - 0x20a170
void sub_0020A160_0x20a160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A160_0x20a160");
#endif

    switch (ctx->pc) {
        case 0x20a168u: goto label_20a168;
        default: break;
    }

    ctx->pc = 0x20a160u;

    // 0x20a160: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x20a160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x20a164: 0xc  syscall     0
    ctx->pc = 0x20a164u;
    ctx->pc = 0x20A168u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a168:
    // 0x20a168: 0x3e00008  jr          $ra
    ctx->pc = 0x20A168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A170u;
}
