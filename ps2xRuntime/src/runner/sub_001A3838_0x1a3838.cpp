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

// Function: sub_001A3838
// Address: 0x1a3838 - 0x1a3858
void sub_001A3838_0x1a3838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3838_0x1a3838");
#endif

    switch (ctx->pc) {
        case 0x1a3848u: goto label_1a3848;
        default: break;
    }

    ctx->pc = 0x1a3838u;

    // 0x1a3838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a383c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a383cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3840: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x1A3840u;
    SET_GPR_U32(ctx, 31, 0x1A3848u);
    ctx->pc = 0x1A3844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3840u;
    // 0x1a3844: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x1A3840u, 0x1A3848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3848u;
label_1a3848:
    // 0x1a3848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a384c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a384cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3850: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3850u;
        // 0x1a3854: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3858u;
}
