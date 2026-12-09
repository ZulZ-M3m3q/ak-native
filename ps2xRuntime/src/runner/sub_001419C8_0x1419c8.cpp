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

// Function: sub_001419C8
// Address: 0x1419c8 - 0x1419e0
void sub_001419C8_0x1419c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001419C8_0x1419c8");
#endif

    ctx->pc = 0x1419c8u;

    // 0x1419c8: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x1419c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x1419cc: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1419CCu;
    {
        const bool branch_taken_0x1419cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1419cc) {
            ctx->pc = 0x1419D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1419CCu;
            // 0x1419d0: 0xade4006c  sw          $a0, 0x6C($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 108), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1419D4u;
            goto label_1419d4;
        }
    }
    ctx->pc = 0x1419D4u;
label_1419d4:
    // 0x1419d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1419D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1419D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1419DCu;
    // 0x1419dc: 0x0  nop
    ctx->pc = 0x1419dcu;
    // NOP
    ctx->pc = 0x1419e0u;
}
