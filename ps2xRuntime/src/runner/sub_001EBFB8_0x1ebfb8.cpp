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

// Function: sub_001EBFB8
// Address: 0x1ebfb8 - 0x1ebfe0
void sub_001EBFB8_0x1ebfb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBFB8_0x1ebfb8");
#endif

    switch (ctx->pc) {
        case 0x1ebfd0u: goto label_1ebfd0;
        default: break;
    }

    ctx->pc = 0x1ebfb8u;

    // 0x1ebfb8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebfb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebfbc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebfbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebfc0: 0x25ef99b8  addiu       $t7, $t7, -0x6648
    ctx->pc = 0x1ebfc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941112));
    // 0x1ebfc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebfc8: 0xc07afa0  jal         func_1EBE80
    ctx->pc = 0x1EBFC8u;
    SET_GPR_U32(ctx, 31, 0x1EBFD0u);
    ctx->pc = 0x1EBFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFC8u;
    // 0x1ebfcc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBE80u, 0x1EBFC8u, 0x1EBFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBFD0u;
label_1ebfd0:
    // 0x1ebfd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebfd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFD4u;
        // 0x1ebfd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBFDCu;
    // 0x1ebfdc: 0x0  nop
    ctx->pc = 0x1ebfdcu;
    // NOP
    ctx->pc = 0x1ebfe0u;
}
