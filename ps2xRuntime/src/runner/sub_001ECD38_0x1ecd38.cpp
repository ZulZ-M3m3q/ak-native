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

// Function: sub_001ECD38
// Address: 0x1ecd38 - 0x1ecd60
void sub_001ECD38_0x1ecd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECD38_0x1ecd38");
#endif

    switch (ctx->pc) {
        case 0x1ecd50u: goto label_1ecd50;
        default: break;
    }

    ctx->pc = 0x1ecd38u;

    // 0x1ecd38: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ecd38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ecd3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ecd3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ecd40: 0x25ef9ad0  addiu       $t7, $t7, -0x6530
    ctx->pc = 0x1ecd40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941392));
    // 0x1ecd44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ecd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ecd48: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1ECD48u;
    SET_GPR_U32(ctx, 31, 0x1ECD50u);
    ctx->pc = 0x1ECD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD48u;
    // 0x1ecd4c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1ECD48u, 0x1ECD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD50u;
label_1ecd50:
    // 0x1ecd50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ecd50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecd54: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD54u;
        // 0x1ecd58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECD54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECD5Cu;
    // 0x1ecd5c: 0x0  nop
    ctx->pc = 0x1ecd5cu;
    // NOP
    ctx->pc = 0x1ecd60u;
}
