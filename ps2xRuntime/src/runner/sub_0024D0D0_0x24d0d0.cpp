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

// Function: sub_0024D0D0
// Address: 0x24d0d0 - 0x24d0f8
void sub_0024D0D0_0x24d0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D0D0_0x24d0d0");
#endif

    switch (ctx->pc) {
        case 0x24d0e8u: goto label_24d0e8;
        default: break;
    }

    ctx->pc = 0x24d0d0u;

    // 0x24d0d0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24d0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24d0d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d0d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d0d8: 0x25ef9890  addiu       $t7, $t7, -0x6770
    ctx->pc = 0x24d0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940816));
    // 0x24d0dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d0e0: 0xc07aa9a  jal         func_1EAA68
    ctx->pc = 0x24D0E0u;
    SET_GPR_U32(ctx, 31, 0x24D0E8u);
    ctx->pc = 0x24D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D0E0u;
    // 0x24d0e4: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA68u, 0x24D0E0u, 0x24D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D0E8u;
label_24d0e8:
    // 0x24d0e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d0e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d0ec: 0x3e00008  jr          $ra
    ctx->pc = 0x24D0ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D0ECu;
        // 0x24d0f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D0ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D0F4u;
    // 0x24d0f4: 0x0  nop
    ctx->pc = 0x24d0f4u;
    // NOP
    ctx->pc = 0x24d0f8u;
}
