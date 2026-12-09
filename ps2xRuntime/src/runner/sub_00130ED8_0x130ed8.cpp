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

// Function: sub_00130ED8
// Address: 0x130ed8 - 0x130ee8
void sub_00130ED8_0x130ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130ED8_0x130ed8");
#endif

    ctx->pc = 0x130ed8u;

    // 0x130ed8: 0x8f8f890c  lw          $t7, -0x76F4($gp)
    ctx->pc = 0x130ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936844)));
    // 0x130edc: 0x3e00008  jr          $ra
    ctx->pc = 0x130EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130EDCu;
        // 0x130ee0: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130EE4u;
    // 0x130ee4: 0x0  nop
    ctx->pc = 0x130ee4u;
    // NOP
    ctx->pc = 0x130ee8u;
}
