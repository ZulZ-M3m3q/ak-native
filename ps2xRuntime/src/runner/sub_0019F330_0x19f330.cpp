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

// Function: sub_0019F330
// Address: 0x19f330 - 0x19f350
void sub_0019F330_0x19f330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F330_0x19f330");
#endif

    ctx->pc = 0x19f330u;

    // 0x19f330: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x19f330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x19f334: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x19f334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f338: 0xaccf0004  sw          $t7, 0x4($a2)
    ctx->pc = 0x19f338u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 15));
    // 0x19f33c: 0xade60000  sw          $a2, 0x0($t7)
    ctx->pc = 0x19f33cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 6));
    // 0x19f340: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x19f340u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x19f344: 0x3e00008  jr          $ra
    ctx->pc = 0x19F344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F344u;
        // 0x19f348: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F34Cu;
    // 0x19f34c: 0x0  nop
    ctx->pc = 0x19f34cu;
    // NOP
    ctx->pc = 0x19f350u;
}
