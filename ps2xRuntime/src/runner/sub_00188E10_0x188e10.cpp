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

// Function: sub_00188E10
// Address: 0x188e10 - 0x188e30
void sub_00188E10_0x188e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188E10_0x188e10");
#endif

    switch (ctx->pc) {
        case 0x188e20u: goto label_188e20;
        default: break;
    }

    ctx->pc = 0x188e10u;

    // 0x188e10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x188e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x188e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x188e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x188e18: 0xc0829f0  jal         func_20A7C0
    ctx->pc = 0x188E18u;
    SET_GPR_U32(ctx, 31, 0x188E20u);
    ctx->pc = 0x20A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A7C0u, 0x188E18u, 0x188E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E20u;
label_188e20:
    // 0x188e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x188e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188e24: 0x28420000  slti        $v0, $v0, 0x0
    ctx->pc = 0x188e24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x188e28: 0x3e00008  jr          $ra
    ctx->pc = 0x188E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E28u;
        // 0x188e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188E30u;
}
