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

// Function: sub_00266C30
// Address: 0x266c30 - 0x266c50
void sub_00266C30_0x266c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266C30_0x266c30");
#endif

    ctx->pc = 0x266c30u;

    // 0x266c30: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x266c30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x266c34: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x266c34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x266c38: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266c38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266c3c: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x266c3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x266c40: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x266c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x266c44: 0x3e00008  jr          $ra
    ctx->pc = 0x266C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C44u;
        // 0x266c48: 0xac8d0000  sw          $t5, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266C4Cu;
    // 0x266c4c: 0x0  nop
    ctx->pc = 0x266c4cu;
    // NOP
    ctx->pc = 0x266c50u;
}
