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

// Function: sub_0020A760
// Address: 0x20a760 - 0x20a790
void sub_0020A760_0x20a760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A760_0x20a760");
#endif

    switch (ctx->pc) {
        case 0x20a768u: goto label_20a768;
        case 0x20a770u: goto label_20a770;
        case 0x20a778u: goto label_20a778;
        case 0x20a780u: goto label_20a780;
        case 0x20a788u: goto label_20a788;
        default: break;
    }

    ctx->pc = 0x20a760u;

    // 0x20a760: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x20a760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x20a764: 0xc  syscall     0
    ctx->pc = 0x20a764u;
    ctx->pc = 0x20A768u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a768:
    // 0x20a768: 0x3e00008  jr          $ra
    ctx->pc = 0x20A768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A770u;
label_20a770:
    // 0x20a770: 0x2403ff8f  addiu       $v1, $zero, -0x71
    ctx->pc = 0x20a770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967183));
    // 0x20a774: 0xc  syscall     0
    ctx->pc = 0x20a774u;
    ctx->pc = 0x20A778u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a778:
    // 0x20a778: 0x3e00008  jr          $ra
    ctx->pc = 0x20A778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A780u;
label_20a780:
    // 0x20a780: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x20a780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x20a784: 0xc  syscall     0
    ctx->pc = 0x20a784u;
    ctx->pc = 0x20A788u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a788:
    // 0x20a788: 0x3e00008  jr          $ra
    ctx->pc = 0x20A788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A790u;
}
