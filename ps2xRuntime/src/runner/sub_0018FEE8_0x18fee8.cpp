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

// Function: sub_0018FEE8
// Address: 0x18fee8 - 0x18ff30
void sub_0018FEE8_0x18fee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FEE8_0x18fee8");
#endif

    ctx->pc = 0x18fee8u;

    // 0x18fee8: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x18fee8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x18feec: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x18feecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x18fef0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x18fef0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x18fef4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x18fef4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x18fef8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x18fef8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x18fefc: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x18fefcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x18ff00: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x18ff00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x18ff04: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x18ff04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x18ff08: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x18ff08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x18ff0c: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x18ff0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x18ff10: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x18ff10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x18ff14: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x18ff14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x18ff18: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x18ff18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x18ff1c: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x18ff1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x18ff20: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x18ff20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x18ff24: 0x3e00008  jr          $ra
    ctx->pc = 0x18FF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF24u;
        // 0x18ff28: 0xac800038  sw          $zero, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FF2Cu;
    // 0x18ff2c: 0x0  nop
    ctx->pc = 0x18ff2cu;
    // NOP
    ctx->pc = 0x18ff30u;
}
