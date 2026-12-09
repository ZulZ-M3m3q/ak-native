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

// Function: sub_001A2EE8
// Address: 0x1a2ee8 - 0x1a2f18
void sub_001A2EE8_0x1a2ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2EE8_0x1a2ee8");
#endif

    ctx->pc = 0x1a2ee8u;

    // 0x1a2ee8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1a2ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1a2eec: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1a2eecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1a2ef0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1a2ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1a2ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2EF4u;
        // 0x1a2ef8: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2EFCu;
    // 0x1a2efc: 0x0  nop
    ctx->pc = 0x1a2efcu;
    // NOP
    // 0x1a2f00: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1a2f00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x1a2f04: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1a2f04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1a2f08: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1a2f08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1a2f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2F0Cu;
        // 0x1a2f10: 0xac850004  sw          $a1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2F14u;
    // 0x1a2f14: 0x0  nop
    ctx->pc = 0x1a2f14u;
    // NOP
    ctx->pc = 0x1a2f18u;
}
