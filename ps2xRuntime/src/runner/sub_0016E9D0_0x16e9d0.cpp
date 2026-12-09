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

// Function: sub_0016E9D0
// Address: 0x16e9d0 - 0x16e9e8
void sub_0016E9D0_0x16e9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E9D0_0x16e9d0");
#endif

    ctx->pc = 0x16e9d0u;

    // 0x16e9d0: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16e9d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x16e9d4: 0x8caf0010  lw          $t7, 0x10($a1)
    ctx->pc = 0x16e9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x16e9d8: 0x8dc20014  lw          $v0, 0x14($t6)
    ctx->pc = 0x16e9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x16e9dc: 0xf7940  sll         $t7, $t7, 5
    ctx->pc = 0x16e9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x16e9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x16E9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E9E0u;
        // 0x16e9e4: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E9E8u;
}
