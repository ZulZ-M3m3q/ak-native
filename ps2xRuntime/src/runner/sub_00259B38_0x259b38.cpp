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

// Function: sub_00259B38
// Address: 0x259b38 - 0x259b60
void sub_00259B38_0x259b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259B38_0x259b38");
#endif

    switch (ctx->pc) {
        case 0x259b50u: goto label_259b50;
        default: break;
    }

    ctx->pc = 0x259b38u;

    // 0x259b38: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259b38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x259b3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259b3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x259b40: 0x25ef9d28  addiu       $t7, $t7, -0x62D8
    ctx->pc = 0x259b40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941992));
    // 0x259b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259b48: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x259B48u;
    SET_GPR_U32(ctx, 31, 0x259B50u);
    ctx->pc = 0x259B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B48u;
    // 0x259b4c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x259B48u, 0x259B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B50u;
label_259b50:
    // 0x259b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259b54: 0x3e00008  jr          $ra
    ctx->pc = 0x259B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259B54u;
        // 0x259b58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259B5Cu;
    // 0x259b5c: 0x0  nop
    ctx->pc = 0x259b5cu;
    // NOP
    ctx->pc = 0x259b60u;
}
