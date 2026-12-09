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

// Function: sub_0020A2B0
// Address: 0x20a2b0 - 0x20a2d0
void sub_0020A2B0_0x20a2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A2B0_0x20a2b0");
#endif

    switch (ctx->pc) {
        case 0x20a2b8u: goto label_20a2b8;
        case 0x20a2c0u: goto label_20a2c0;
        case 0x20a2c8u: goto label_20a2c8;
        default: break;
    }

    ctx->pc = 0x20a2b0u;

    // 0x20a2b0: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x20a2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x20a2b4: 0xc  syscall     0
    ctx->pc = 0x20a2b4u;
    ctx->pc = 0x20A2B8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a2b8:
    // 0x20a2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A2C0u;
label_20a2c0:
    // 0x20a2c0: 0x2403ffd6  addiu       $v1, $zero, -0x2A
    ctx->pc = 0x20a2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967254));
    // 0x20a2c4: 0xc  syscall     0
    ctx->pc = 0x20a2c4u;
    ctx->pc = 0x20A2C8u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_20a2c8:
    // 0x20a2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x20A2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A2D0u;
}
