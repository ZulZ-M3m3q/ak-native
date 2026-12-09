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

// Function: sub_001FA290
// Address: 0x1fa290 - 0x1fa2a8
void sub_001FA290_0x1fa290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA290_0x1fa290");
#endif

    ctx->pc = 0x1fa290u;

    // 0x1fa290: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1fa290u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1fa294: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1fa294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1fa298: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1fa298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1fa29c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA29Cu;
        // 0x1fa2a0: 0xfde60000  sd          $a2, 0x0($t7) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA2A4u;
    // 0x1fa2a4: 0x0  nop
    ctx->pc = 0x1fa2a4u;
    // NOP
    ctx->pc = 0x1fa2a8u;
}
