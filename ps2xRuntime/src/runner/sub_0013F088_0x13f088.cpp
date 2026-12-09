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

// Function: sub_0013F088
// Address: 0x13f088 - 0x13f098
void sub_0013F088_0x13f088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F088_0x13f088");
#endif

    ctx->pc = 0x13f088u;

    // 0x13f088: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f08c: 0x3e00008  jr          $ra
    ctx->pc = 0x13F08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F08Cu;
        // 0x13f090: 0xa1e40048  sb          $a0, 0x48($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 72), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F094u;
    // 0x13f094: 0x0  nop
    ctx->pc = 0x13f094u;
    // NOP
    ctx->pc = 0x13f098u;
}
