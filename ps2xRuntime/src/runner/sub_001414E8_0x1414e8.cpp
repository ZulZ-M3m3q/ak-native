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

// Function: sub_001414E8
// Address: 0x1414e8 - 0x141508
void sub_001414E8_0x1414e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001414E8_0x1414e8");
#endif

    switch (ctx->pc) {
        case 0x1414f8u: goto label_1414f8;
        default: break;
    }

    ctx->pc = 0x1414e8u;

    // 0x1414e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1414e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1414ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1414ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1414f0: 0xc050af6  jal         func_142BD8
    ctx->pc = 0x1414F0u;
    SET_GPR_U32(ctx, 31, 0x1414F8u);
    ctx->pc = 0x142BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142BD8u, 0x1414F0u, 0x1414F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1414F8u;
label_1414f8:
    // 0x1414f8: 0xaf808c88  sw          $zero, -0x7378($gp)
    ctx->pc = 0x1414f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937736), GPR_U32(ctx, 0));
    // 0x1414fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1414fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141500: 0x3e00008  jr          $ra
    ctx->pc = 0x141500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141500u;
        // 0x141504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141508u;
}
