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

// Function: sub_0020A470
// Address: 0x20a470 - 0x20a490
void sub_0020A470_0x20a470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A470_0x20a470");
#endif

    switch (ctx->pc) {
        case 0x20a478u: goto label_20a478;
        case 0x20a480u: goto label_20a480;
        case 0x20a488u: goto label_20a488;
        default: break;
    }

    ctx->pc = 0x20a470u;

    // 0x20a470: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x20a470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x20a474: 0xc  syscall     0
    ctx->pc = 0x20a474u;
    ctx->pc = 0x20A478u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a478:
    // 0x20a478: 0x3e00008  jr          $ra
    ctx->pc = 0x20A478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A480u;
label_20a480:
    // 0x20a480: 0x2403ffba  addiu       $v1, $zero, -0x46
    ctx->pc = 0x20a480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967226));
    // 0x20a484: 0xc  syscall     0
    ctx->pc = 0x20a484u;
    ctx->pc = 0x20A488u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a488:
    // 0x20a488: 0x3e00008  jr          $ra
    ctx->pc = 0x20A488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A490u;
}
