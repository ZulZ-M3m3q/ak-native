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

// Function: sub_0024B418
// Address: 0x24b418 - 0x24b450
void sub_0024B418_0x24b418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B418_0x24b418");
#endif

    switch (ctx->pc) {
        case 0x24b42cu: goto label_24b42c;
        case 0x24b444u: goto label_24b444;
        default: break;
    }

    ctx->pc = 0x24b418u;

    // 0x24b418: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x24b418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24b41c: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x24B41Cu;
    {
        const bool branch_taken_0x24b41c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24b41c) {
            ctx->pc = 0x24B420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24B41Cu;
            // 0x24b420: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24B444u;
            goto label_24b444;
        }
    }
    ctx->pc = 0x24B424u;
    // 0x24b424: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x24b424u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x24b428: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x24b428u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_24b42c:
    // 0x24b42c: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x24b42cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x24b430: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x24b430u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x24b434: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x24b434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24b438: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24b438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24b43c: 0x3e00008  jr          $ra
    ctx->pc = 0x24B43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B43Cu;
        // 0x24b440: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B444u;
label_24b444:
    // 0x24b444: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x24b444u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x24b448: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x24B448u;
    {
        const bool branch_taken_0x24b448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B448u;
        // 0x24b44c: 0xade50004  sw          $a1, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b448) {
            ctx->pc = 0x24B42Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24b42c;
        }
    }
    ctx->pc = 0x24B450u;
}
