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

// Function: sub_0025C568
// Address: 0x25c568 - 0x25c590
void sub_0025C568_0x25c568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C568_0x25c568");
#endif

    switch (ctx->pc) {
        case 0x25c580u: goto label_25c580;
        default: break;
    }

    ctx->pc = 0x25c568u;

    // 0x25c568: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c568u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c56c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c56cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c570: 0x25ef9f90  addiu       $t7, $t7, -0x6070
    ctx->pc = 0x25c570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942608));
    // 0x25c574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c578: 0xc07bacc  jal         func_1EEB30
    ctx->pc = 0x25C578u;
    SET_GPR_U32(ctx, 31, 0x25C580u);
    ctx->pc = 0x25C57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C578u;
    // 0x25c57c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEB30u, 0x25C578u, 0x25C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C580u;
label_25c580:
    // 0x25c580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c584: 0x3e00008  jr          $ra
    ctx->pc = 0x25C584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C584u;
        // 0x25c588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C58Cu;
    // 0x25c58c: 0x0  nop
    ctx->pc = 0x25c58cu;
    // NOP
    ctx->pc = 0x25c590u;
}
