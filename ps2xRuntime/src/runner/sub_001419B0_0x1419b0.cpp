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

// Function: sub_001419B0
// Address: 0x1419b0 - 0x1419c8
void sub_001419B0_0x1419b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001419B0_0x1419b0");
#endif

    ctx->pc = 0x1419b0u;

    // 0x1419b0: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x1419b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x1419b4: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1419B4u;
    {
        const bool branch_taken_0x1419b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1419b4) {
            ctx->pc = 0x1419B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1419B4u;
            // 0x1419b8: 0xade40068  sw          $a0, 0x68($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 104), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1419BCu;
            goto label_1419bc;
        }
    }
    ctx->pc = 0x1419BCu;
label_1419bc:
    // 0x1419bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1419BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1419BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1419C4u;
    // 0x1419c4: 0x0  nop
    ctx->pc = 0x1419c4u;
    // NOP
    ctx->pc = 0x1419c8u;
}
