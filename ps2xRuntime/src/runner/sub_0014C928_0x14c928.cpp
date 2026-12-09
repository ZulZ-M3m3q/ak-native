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

// Function: sub_0014C928
// Address: 0x14c928 - 0x14c948
void sub_0014C928_0x14c928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C928_0x14c928");
#endif

    switch (ctx->pc) {
        case 0x14c930u: goto label_14c930;
        default: break;
    }

    ctx->pc = 0x14c928u;

    // 0x14c928: 0x3e00008  jr          $ra
    ctx->pc = 0x14C928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C928u;
        // 0x14c92c: 0xac800068  sw          $zero, 0x68($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C930u;
label_14c930:
    // 0x14c930: 0x8c8f0058  lw          $t7, 0x58($a0)
    ctx->pc = 0x14c930u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14c934: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14c934u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14c938: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14c938u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14c93c: 0xae2821  addu        $a1, $a1, $t6
    ctx->pc = 0x14c93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x14c940: 0x3e00008  jr          $ra
    ctx->pc = 0x14C940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C940u;
        // 0x14c944: 0xa0af002c  sb          $t7, 0x2C($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 44), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C948u;
}
