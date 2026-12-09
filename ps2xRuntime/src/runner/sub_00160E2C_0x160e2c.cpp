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

// Function: sub_00160E2C
// Address: 0x160e2c - 0x160e50
void sub_00160E2C_0x160e2c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160E2C_0x160e2c");
#endif

    ctx->pc = 0x160e2cu;

    // 0x160e2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x160e2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160e30: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x160e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x160e34: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x160e34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e38: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x160e38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x160e3c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x160e3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e40: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160e40u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160e44: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x160e44u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160e48: 0x3e00008  jr          $ra
    ctx->pc = 0x160E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160E48u;
        // 0x160e4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160E50u;
}
