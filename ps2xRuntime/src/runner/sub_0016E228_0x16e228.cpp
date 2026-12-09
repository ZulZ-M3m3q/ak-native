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

// Function: sub_0016E228
// Address: 0x16e228 - 0x16e240
void sub_0016E228_0x16e228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E228_0x16e228");
#endif

    ctx->pc = 0x16e228u;

    // 0x16e228: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16e228u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x16e22c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x16e22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x16e230: 0xac860184  sw          $a2, 0x184($a0)
    ctx->pc = 0x16e230u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 388), GPR_U32(ctx, 6));
    // 0x16e234: 0x3e00008  jr          $ra
    ctx->pc = 0x16E234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E234u;
        // 0x16e238: 0xa0800180  sb          $zero, 0x180($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 384), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E23Cu;
    // 0x16e23c: 0x0  nop
    ctx->pc = 0x16e23cu;
    // NOP
    ctx->pc = 0x16e240u;
}
