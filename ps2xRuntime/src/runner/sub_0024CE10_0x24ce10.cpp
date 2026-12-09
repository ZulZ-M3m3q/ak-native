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

// Function: sub_0024CE10
// Address: 0x24ce10 - 0x24ce48
void sub_0024CE10_0x24ce10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CE10_0x24ce10");
#endif

    switch (ctx->pc) {
        case 0x24ce24u: goto label_24ce24;
        case 0x24ce3cu: goto label_24ce3c;
        default: break;
    }

    ctx->pc = 0x24ce10u;

    // 0x24ce10: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x24ce10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24ce14: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x24CE14u;
    {
        const bool branch_taken_0x24ce14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ce14) {
            ctx->pc = 0x24CE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CE14u;
            // 0x24ce18: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CE3Cu;
            goto label_24ce3c;
        }
    }
    ctx->pc = 0x24CE1Cu;
    // 0x24ce1c: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x24ce1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x24ce20: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x24ce20u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_24ce24:
    // 0x24ce24: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x24ce24u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x24ce28: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x24ce28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x24ce2c: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x24ce2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24ce30: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24ce30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24ce34: 0x3e00008  jr          $ra
    ctx->pc = 0x24CE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE34u;
        // 0x24ce38: 0xac8f0014  sw          $t7, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CE3Cu;
label_24ce3c:
    // 0x24ce3c: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x24ce3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x24ce40: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x24CE40u;
    {
        const bool branch_taken_0x24ce40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE40u;
        // 0x24ce44: 0xade50004  sw          $a1, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce40) {
            ctx->pc = 0x24CE24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ce24;
        }
    }
    ctx->pc = 0x24CE48u;
}
