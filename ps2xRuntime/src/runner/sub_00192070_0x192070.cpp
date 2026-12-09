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

// Function: sub_00192070
// Address: 0x192070 - 0x192090
void sub_00192070_0x192070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192070_0x192070");
#endif

    switch (ctx->pc) {
        case 0x192084u: goto label_192084;
        default: break;
    }

    ctx->pc = 0x192070u;

    // 0x192070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192078: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x192078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19207c: 0xc064c32  jal         func_1930C8
    ctx->pc = 0x19207Cu;
    SET_GPR_U32(ctx, 31, 0x192084u);
    ctx->pc = 0x192080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19207Cu;
    // 0x192080: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1930C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1930C8u, 0x19207Cu, 0x192084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192084u;
label_192084:
    // 0x192084: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192088: 0x3e00008  jr          $ra
    ctx->pc = 0x192088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192088u;
        // 0x19208c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192090u;
}
