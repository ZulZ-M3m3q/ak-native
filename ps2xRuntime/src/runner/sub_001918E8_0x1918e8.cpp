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

// Function: sub_001918E8
// Address: 0x1918e8 - 0x1918f8
void sub_001918E8_0x1918e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001918E8_0x1918e8");
#endif

    ctx->pc = 0x1918e8u;

    // 0x1918e8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1918e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1918ec: 0xa5780b  movn        $t7, $a1, $a1
    ctx->pc = 0x1918ecu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 5));
    // 0x1918f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1918F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1918F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918F0u;
        // 0x1918f4: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1918F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1918F8u;
}
