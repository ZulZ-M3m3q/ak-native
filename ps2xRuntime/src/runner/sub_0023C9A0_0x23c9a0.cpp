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

// Function: sub_0023C9A0
// Address: 0x23c9a0 - 0x23c9c0
void sub_0023C9A0_0x23c9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C9A0_0x23c9a0");
#endif

    ctx->pc = 0x23c9a0u;

    // 0x23c9a0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23c9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c9a4: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x23c9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x23c9a8: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x23c9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x23c9ac: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x23c9acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x23c9b0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x23c9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x23c9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x23C9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C9B4u;
        // 0x23c9b8: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C9BCu;
    // 0x23c9bc: 0x0  nop
    ctx->pc = 0x23c9bcu;
    // NOP
    ctx->pc = 0x23c9c0u;
}
