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

// Function: sub_00240AD8
// Address: 0x240ad8 - 0x240af0
void sub_00240AD8_0x240ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240AD8_0x240ad8");
#endif

    ctx->pc = 0x240ad8u;

    // 0x240ad8: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x240ad8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x240adc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x240adcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x240ae0: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x240ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x240ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x240AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240AE4u;
        // 0x240ae8: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240AECu;
    // 0x240aec: 0x0  nop
    ctx->pc = 0x240aecu;
    // NOP
    ctx->pc = 0x240af0u;
}
