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

// Function: sub_0024B018
// Address: 0x24b018 - 0x24b060
void sub_0024B018_0x24b018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B018_0x24b018");
#endif

    ctx->pc = 0x24b018u;

    // 0x24b018: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x24b018u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x24b01c: 0x248c0014  addiu       $t4, $a0, 0x14
    ctx->pc = 0x24b01cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x24b020: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x24b020u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
    // 0x24b024: 0x248e0018  addiu       $t6, $a0, 0x18
    ctx->pc = 0x24b024u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x24b028: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x24b028u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x24b02c: 0x248b0028  addiu       $t3, $a0, 0x28
    ctx->pc = 0x24b02cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x24b030: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x24b030u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
    // 0x24b034: 0x248d002c  addiu       $t5, $a0, 0x2C
    ctx->pc = 0x24b034u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x24b038: 0xad8e0004  sw          $t6, 0x4($t4)
    ctx->pc = 0x24b038u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 14));
    // 0x24b03c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24b03cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24b040: 0xad6d0008  sw          $t5, 0x8($t3)
    ctx->pc = 0x24b040u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 13));
    // 0x24b044: 0x25ef8c68  addiu       $t7, $t7, -0x7398
    ctx->pc = 0x24b044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937704));
    // 0x24b048: 0xad6d0004  sw          $t5, 0x4($t3)
    ctx->pc = 0x24b048u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 13));
    // 0x24b04c: 0xac8f0028  sw          $t7, 0x28($a0)
    ctx->pc = 0x24b04cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 15));
    // 0x24b050: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x24b050u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x24b054: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24b054u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24b058: 0x3e00008  jr          $ra
    ctx->pc = 0x24B058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B058u;
        // 0x24b05c: 0xac8f0014  sw          $t7, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B060u;
}
