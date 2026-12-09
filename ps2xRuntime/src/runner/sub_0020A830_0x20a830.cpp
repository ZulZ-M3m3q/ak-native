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

// Function: sub_0020A830
// Address: 0x20a830 - 0x20a850
void sub_0020A830_0x20a830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A830_0x20a830");
#endif

    switch (ctx->pc) {
        case 0x20a838u: goto label_20a838;
        case 0x20a840u: goto label_20a840;
        case 0x20a848u: goto label_20a848;
        default: break;
    }

    ctx->pc = 0x20a830u;

    // 0x20a830: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x20a830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x20a834: 0xc  syscall     0
    ctx->pc = 0x20a834u;
    ctx->pc = 0x20A838u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a838:
    // 0x20a838: 0x3e00008  jr          $ra
    ctx->pc = 0x20A838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A840u;
label_20a840:
    // 0x20a840: 0x2403007b  addiu       $v1, $zero, 0x7B
    ctx->pc = 0x20a840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x20a844: 0xc  syscall     0
    ctx->pc = 0x20a844u;
    ctx->pc = 0x20A848u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a848:
    // 0x20a848: 0x3e00008  jr          $ra
    ctx->pc = 0x20A848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A850u;
}
