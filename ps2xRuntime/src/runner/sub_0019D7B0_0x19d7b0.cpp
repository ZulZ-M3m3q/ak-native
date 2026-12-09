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

// Function: sub_0019D7B0
// Address: 0x19d7b0 - 0x19d7d0
void sub_0019D7B0_0x19d7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D7B0_0x19d7b0");
#endif

    ctx->pc = 0x19d7b0u;

    // 0x19d7b0: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x19d7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x19d7b4: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x19d7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x19d7b8: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x19d7b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x19d7bc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x19d7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x19d7c0: 0xacae0000  sw          $t6, 0x0($a1)
    ctx->pc = 0x19d7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
    // 0x19d7c4: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x19d7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x19d7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x19D7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7C8u;
        // 0x19d7cc: 0xacaf0004  sw          $t7, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D7D0u;
}
