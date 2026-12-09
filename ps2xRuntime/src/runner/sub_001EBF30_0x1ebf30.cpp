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

// Function: sub_001EBF30
// Address: 0x1ebf30 - 0x1ebf58
void sub_001EBF30_0x1ebf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBF30_0x1ebf30");
#endif

    switch (ctx->pc) {
        case 0x1ebf48u: goto label_1ebf48;
        default: break;
    }

    ctx->pc = 0x1ebf30u;

    // 0x1ebf30: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebf30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebf34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebf34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebf38: 0x25ef99e8  addiu       $t7, $t7, -0x6618
    ctx->pc = 0x1ebf38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941160));
    // 0x1ebf3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebf3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebf40: 0xc07afa0  jal         func_1EBE80
    ctx->pc = 0x1EBF40u;
    SET_GPR_U32(ctx, 31, 0x1EBF48u);
    ctx->pc = 0x1EBF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF40u;
    // 0x1ebf44: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBE80u, 0x1EBF40u, 0x1EBF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF48u;
label_1ebf48:
    // 0x1ebf48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBF4Cu;
        // 0x1ebf50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBF54u;
    // 0x1ebf54: 0x0  nop
    ctx->pc = 0x1ebf54u;
    // NOP
    ctx->pc = 0x1ebf58u;
}
