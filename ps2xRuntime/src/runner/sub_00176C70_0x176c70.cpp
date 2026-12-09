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

// Function: sub_00176C70
// Address: 0x176c70 - 0x176c88
void sub_00176C70_0x176c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176C70_0x176c70");
#endif

    ctx->pc = 0x176c70u;

    // 0x176c70: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x176c70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x176c74: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x176c74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x176c78: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x176c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x176c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x176C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176C7Cu;
        // 0x176c80: 0x8ca2007c  lw          $v0, 0x7C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x176C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176C84u;
    // 0x176c84: 0x0  nop
    ctx->pc = 0x176c84u;
    // NOP
    ctx->pc = 0x176c88u;
}
