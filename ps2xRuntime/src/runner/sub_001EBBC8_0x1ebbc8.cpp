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

// Function: sub_001EBBC8
// Address: 0x1ebbc8 - 0x1ebbf0
void sub_001EBBC8_0x1ebbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBBC8_0x1ebbc8");
#endif

    switch (ctx->pc) {
        case 0x1ebbe0u: goto label_1ebbe0;
        default: break;
    }

    ctx->pc = 0x1ebbc8u;

    // 0x1ebbc8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebbc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebbcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebbccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebbd0: 0x25ef99a0  addiu       $t7, $t7, -0x6660
    ctx->pc = 0x1ebbd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941088));
    // 0x1ebbd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebbd8: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EBBD8u;
    SET_GPR_U32(ctx, 31, 0x1EBBE0u);
    ctx->pc = 0x1EBBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBBD8u;
    // 0x1ebbdc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EBBD8u, 0x1EBBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBBE0u;
label_1ebbe0:
    // 0x1ebbe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebbe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebbe4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBBE4u;
        // 0x1ebbe8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBBECu;
    // 0x1ebbec: 0x0  nop
    ctx->pc = 0x1ebbecu;
    // NOP
    ctx->pc = 0x1ebbf0u;
}
