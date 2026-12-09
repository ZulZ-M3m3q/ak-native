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

// Function: sub_0018A1B8
// Address: 0x18a1b8 - 0x18a1c8
void sub_0018A1B8_0x18a1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A1B8_0x18a1b8");
#endif

    ctx->pc = 0x18a1b8u;

    // 0x18a1b8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18a1b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18a1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x18A1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A1BCu;
        // 0x18a1c0: 0xac8f1400  sw          $t7, 0x1400($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 5120), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A1C4u;
    // 0x18a1c4: 0x0  nop
    ctx->pc = 0x18a1c4u;
    // NOP
    ctx->pc = 0x18a1c8u;
}
