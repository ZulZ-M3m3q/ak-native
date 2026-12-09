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

// Function: sub_001CE2C4
// Address: 0x1ce2c4 - 0x1ce2ec
void sub_001CE2C4_0x1ce2c4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE2C4_0x1ce2c4");
#endif

    ctx->pc = 0x1ce2c4u;

    // 0x1ce2c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ce2c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ce2c8: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1ce2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1ce2cc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce2ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce2d0: 0x278fa3d8  addiu       $t7, $gp, -0x5C28
    ctx->pc = 0x1ce2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943704));
    // 0x1ce2d4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1ce2d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce2d8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce2d8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce2dc: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1ce2dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce2e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ce2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ce2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE2ECu;
}
