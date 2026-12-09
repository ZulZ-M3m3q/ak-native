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

// Function: sub_00240B90
// Address: 0x240b90 - 0x240bb0
void sub_00240B90_0x240b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240B90_0x240b90");
#endif

    ctx->pc = 0x240b90u;

    // 0x240b90: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x240b90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x240b94: 0x8c8d001c  lw          $t5, 0x1C($a0)
    ctx->pc = 0x240b94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x240b98: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x240b98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x240b9c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x240b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x240ba0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x240ba0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x240ba4: 0xade50000  sw          $a1, 0x0($t7)
    ctx->pc = 0x240ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 5));
    // 0x240ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x240BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240BA8u;
        // 0x240bac: 0xac8e0020  sw          $t6, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240BB0u;
}
