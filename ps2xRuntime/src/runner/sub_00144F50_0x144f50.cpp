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

// Function: sub_00144F50
// Address: 0x144f50 - 0x144f70
void sub_00144F50_0x144f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144F50_0x144f50");
#endif

    switch (ctx->pc) {
        case 0x144f60u: goto label_144f60;
        default: break;
    }

    ctx->pc = 0x144f50u;

    // 0x144f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x144f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x144f54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x144f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x144f58: 0xc0512d4  jal         func_144B50
    ctx->pc = 0x144F58u;
    SET_GPR_U32(ctx, 31, 0x144F60u);
    ctx->pc = 0x144F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144F58u;
    // 0x144f5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144B50u, 0x144F58u, 0x144F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F60u;
label_144f60:
    // 0x144f60: 0xaf808de8  sw          $zero, -0x7218($gp)
    ctx->pc = 0x144f60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938088), GPR_U32(ctx, 0));
    // 0x144f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x144f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144f68: 0x3e00008  jr          $ra
    ctx->pc = 0x144F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F68u;
        // 0x144f6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144F70u;
}
