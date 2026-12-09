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

// Function: sub_0016E858
// Address: 0x16e858 - 0x16e870
void sub_0016E858_0x16e858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E858_0x16e858");
#endif

    ctx->pc = 0x16e858u;

    // 0x16e858: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16e858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x16e85c: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x16e85cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x16e860: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x16e860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x16e864: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x16e864u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x16e868: 0x3e00008  jr          $ra
    ctx->pc = 0x16E868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E868u;
        // 0x16e86c: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E870u;
}
