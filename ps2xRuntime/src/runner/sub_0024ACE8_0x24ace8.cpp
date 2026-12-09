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

// Function: sub_0024ACE8
// Address: 0x24ace8 - 0x24ad08
void sub_0024ACE8_0x24ace8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024ACE8_0x24ace8");
#endif

    ctx->pc = 0x24ace8u;

    // 0x24ace8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24ace8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24acec: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x24acecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x24acf0: 0x25ef8860  addiu       $t7, $t7, -0x77A0
    ctx->pc = 0x24acf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936672));
    // 0x24acf4: 0x25ce8668  addiu       $t6, $t6, -0x7998
    ctx->pc = 0x24acf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294936168));
    // 0x24acf8: 0xac8f0050  sw          $t7, 0x50($a0)
    ctx->pc = 0x24acf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 15));
    // 0x24acfc: 0x3e00008  jr          $ra
    ctx->pc = 0x24ACFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24ACFCu;
        // 0x24ad00: 0xac8e0000  sw          $t6, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24ACFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AD04u;
    // 0x24ad04: 0x0  nop
    ctx->pc = 0x24ad04u;
    // NOP
    ctx->pc = 0x24ad08u;
}
