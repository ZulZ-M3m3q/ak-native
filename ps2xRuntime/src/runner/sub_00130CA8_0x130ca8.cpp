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

// Function: sub_00130CA8
// Address: 0x130ca8 - 0x130cb8
void sub_00130CA8_0x130ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130CA8_0x130ca8");
#endif

    ctx->pc = 0x130ca8u;

    // 0x130ca8: 0x8f8f8900  lw          $t7, -0x7700($gp)
    ctx->pc = 0x130ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936832)));
    // 0x130cac: 0x3e00008  jr          $ra
    ctx->pc = 0x130CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130CACu;
        // 0x130cb0: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130CB4u;
    // 0x130cb4: 0x0  nop
    ctx->pc = 0x130cb4u;
    // NOP
    ctx->pc = 0x130cb8u;
}
