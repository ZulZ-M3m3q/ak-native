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

// Function: sub_0019CA58
// Address: 0x19ca58 - 0x19cab8
void sub_0019CA58_0x19ca58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CA58_0x19ca58");
#endif

    ctx->pc = 0x19ca58u;

    // 0x19ca58: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19ca58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19ca5c: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x19ca5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x19ca60: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x19ca60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x19ca64: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x19ca64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x19ca68: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x19ca68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x19ca6c: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x19ca6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x19ca70: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x19ca70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x19ca74: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x19ca74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x19ca78: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x19ca78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x19ca7c: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x19ca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x19ca80: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x19ca80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x19ca84: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x19ca84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x19ca88: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x19ca88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x19ca8c: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x19ca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x19ca90: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x19ca90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x19ca94: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x19ca94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x19ca98: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x19ca98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x19ca9c: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x19ca9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x19caa0: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x19caa0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x19caa4: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x19caa4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x19caa8: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x19caa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x19caac: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x19caacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x19cab0: 0x3e00008  jr          $ra
    ctx->pc = 0x19CAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CAB0u;
        // 0x19cab4: 0xac800038  sw          $zero, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CAB8u;
}
