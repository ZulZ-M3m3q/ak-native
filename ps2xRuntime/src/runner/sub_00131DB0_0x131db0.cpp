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

// Function: sub_00131DB0
// Address: 0x131db0 - 0x131de8
void sub_00131DB0_0x131db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131DB0_0x131db0");
#endif

    switch (ctx->pc) {
        case 0x131de0u: goto label_131de0;
        default: break;
    }

    ctx->pc = 0x131db0u;

    // 0x131db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x131db4: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x131db4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x131db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x131db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x131dbc: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x131dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x131dc0: 0x25ad5d50  addiu       $t5, $t5, 0x5D50
    ctx->pc = 0x131dc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 23888));
    // 0x131dc4: 0x25ce5e00  addiu       $t6, $t6, 0x5E00
    ctx->pc = 0x131dc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24064));
    // 0x131dc8: 0x25ad0044  addiu       $t5, $t5, 0x44
    ctx->pc = 0x131dc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 68));
    // 0x131dcc: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x131dccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x131dd0: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x131dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x131dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x131dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131dd8: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x131DD8u;
    ctx->pc = 0x131DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131DD8u;
    // 0x131ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x131DE0u;
label_131de0:
    // 0x131de0: 0x3e00008  jr          $ra
    ctx->pc = 0x131DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131DE0u;
        // 0x131de4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131DE8u;
}
