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

// Function: sub_00188668
// Address: 0x188668 - 0x188678
void sub_00188668_0x188668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188668_0x188668");
#endif

    ctx->pc = 0x188668u;

    // 0x188668: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188668u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18866c: 0x3e00008  jr          $ra
    ctx->pc = 0x18866Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18866Cu;
        // 0x188670: 0xade4d520  sw          $a0, -0x2AE0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294956320), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18866Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188674u;
    // 0x188674: 0x0  nop
    ctx->pc = 0x188674u;
    // NOP
    ctx->pc = 0x188678u;
}
