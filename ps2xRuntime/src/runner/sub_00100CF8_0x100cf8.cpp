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

// Function: sub_00100CF8
// Address: 0x100cf8 - 0x100d18
void sub_00100CF8_0x100cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100CF8_0x100cf8");
#endif

    switch (ctx->pc) {
        case 0x100d08u: goto label_100d08;
        default: break;
    }

    ctx->pc = 0x100cf8u;

    // 0x100cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x100cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x100cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x100cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x100d00: 0xc042df2  jal         func_10B7C8
    ctx->pc = 0x100D00u;
    SET_GPR_U32(ctx, 31, 0x100D08u);
    ctx->pc = 0x10B7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10B7C8u, 0x100D00u, 0x100D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100D08u;
label_100d08:
    // 0x100d08: 0xa380803c  sb          $zero, -0x7FC4($gp)
    ctx->pc = 0x100d08u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934588), (uint8_t)GPR_U32(ctx, 0));
    // 0x100d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x100d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x100d10: 0x3e00008  jr          $ra
    ctx->pc = 0x100D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100D10u;
        // 0x100d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100D18u;
}
