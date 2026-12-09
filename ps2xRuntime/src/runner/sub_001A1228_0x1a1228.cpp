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

// Function: sub_001A1228
// Address: 0x1a1228 - 0x1a1240
void sub_001A1228_0x1a1228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1228_0x1a1228");
#endif

    ctx->pc = 0x1a1228u;

    // 0x1a1228: 0x8f8f9e00  lw          $t7, -0x6200($gp)
    ctx->pc = 0x1a1228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942208)));
    // 0x1a122c: 0x8f8e9e08  lw          $t6, -0x61F8($gp)
    ctx->pc = 0x1a122cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x1a1230: 0xaf8f9dfc  sw          $t7, -0x6204($gp)
    ctx->pc = 0x1a1230u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942204), GPR_U32(ctx, 15));
    // 0x1a1234: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1234u;
        // 0x1a1238: 0xaf8e9e04  sw          $t6, -0x61FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942212), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A123Cu;
    // 0x1a123c: 0x0  nop
    ctx->pc = 0x1a123cu;
    // NOP
    ctx->pc = 0x1a1240u;
}
