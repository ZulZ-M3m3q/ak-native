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

// Function: sub_001CF4F0
// Address: 0x1cf4f0 - 0x1cf514
void sub_001CF4F0_0x1cf4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF4F0_0x1cf4f0");
#endif

    ctx->pc = 0x1cf4f0u;

    // 0x1cf4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf4f4: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1cf4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1cf4f8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf4f8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf4fc: 0xaf80a168  sw          $zero, -0x5E98($gp)
    ctx->pc = 0x1cf4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943080), GPR_U32(ctx, 0));
    // 0x1cf500: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf500u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf504: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1cf504u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf508: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf50c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF514u;
}
