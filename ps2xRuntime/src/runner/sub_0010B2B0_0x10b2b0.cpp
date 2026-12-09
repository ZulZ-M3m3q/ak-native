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

// Function: sub_0010B2B0
// Address: 0x10b2b0 - 0x10b2e0
void sub_0010B2B0_0x10b2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B2B0_0x10b2b0");
#endif

    switch (ctx->pc) {
        case 0x10b2c4u: goto label_10b2c4;
        default: break;
    }

    ctx->pc = 0x10b2b0u;

    // 0x10b2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b2b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b2b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10b2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10b2bc: 0xc04299e  jal         func_10A678
    ctx->pc = 0x10B2BCu;
    SET_GPR_U32(ctx, 31, 0x10B2C4u);
    ctx->pc = 0x10B2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B2BCu;
    // 0x10b2c0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A678u, 0x10B2BCu, 0x10B2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B2C4u;
label_10b2c4:
    // 0x10b2c4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x10b2c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x10b2c8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b2c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b2cc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x10b2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x10b2d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b2d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x10B2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B2D4u;
        // 0x10b2d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B2DCu;
    // 0x10b2dc: 0x0  nop
    ctx->pc = 0x10b2dcu;
    // NOP
    ctx->pc = 0x10b2e0u;
}
