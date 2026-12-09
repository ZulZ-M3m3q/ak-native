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

// Function: sub_001B8868
// Address: 0x1b8868 - 0x1b8878
void sub_001B8868_0x1b8868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8868_0x1b8868");
#endif

    ctx->pc = 0x1b8868u;

    // 0x1b8868: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1b8868u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1b886c: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1b886cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1b8870: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8870u;
        // 0x1b8874: 0xac804000  sw          $zero, 0x4000($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16384), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8878u;
}
