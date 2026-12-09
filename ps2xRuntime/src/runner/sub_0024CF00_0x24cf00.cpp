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

// Function: sub_0024CF00
// Address: 0x24cf00 - 0x24cf38
void sub_0024CF00_0x24cf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CF00_0x24cf00");
#endif

    switch (ctx->pc) {
        case 0x24cf14u: goto label_24cf14;
        case 0x24cf2cu: goto label_24cf2c;
        default: break;
    }

    ctx->pc = 0x24cf00u;

    // 0x24cf00: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x24cf00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24cf04: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x24CF04u;
    {
        const bool branch_taken_0x24cf04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24cf04) {
            ctx->pc = 0x24CF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CF04u;
            // 0x24cf08: 0x8c8f0004  lw          $t7, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CF2Cu;
            goto label_24cf2c;
        }
    }
    ctx->pc = 0x24CF0Cu;
    // 0x24cf0c: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x24cf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x24cf10: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x24cf10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_24cf14:
    // 0x24cf14: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x24cf14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x24cf18: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x24cf18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x24cf1c: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x24cf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24cf20: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24cf20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24cf24: 0x3e00008  jr          $ra
    ctx->pc = 0x24CF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF24u;
        // 0x24cf28: 0xac8f0010  sw          $t7, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CF2Cu;
label_24cf2c:
    // 0x24cf2c: 0xacaf0004  sw          $t7, 0x4($a1)
    ctx->pc = 0x24cf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
    // 0x24cf30: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x24CF30u;
    {
        const bool branch_taken_0x24cf30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF30u;
        // 0x24cf34: 0xade50000  sw          $a1, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf30) {
            ctx->pc = 0x24CF14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24cf14;
        }
    }
    ctx->pc = 0x24CF38u;
}
