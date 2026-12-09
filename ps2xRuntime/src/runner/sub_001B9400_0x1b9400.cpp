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

// Function: sub_001B9400
// Address: 0x1b9400 - 0x1b9428
void sub_001B9400_0x1b9400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9400_0x1b9400");
#endif

    switch (ctx->pc) {
        case 0x1b940cu: goto label_1b940c;
        case 0x1b9414u: goto label_1b9414;
        case 0x1b9420u: goto label_1b9420;
        default: break;
    }

    ctx->pc = 0x1b9400u;

    // 0x1b9400: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9400u;
    {
        const bool branch_taken_0x1b9400 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9400u;
        // 0x1b9404: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9400) {
            ctx->pc = 0x1B9414u;
            goto label_1b9414;
        }
    }
    ctx->pc = 0x1B9408u;
    // 0x1b9408: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x1b9408u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
label_1b940c:
    // 0x1b940c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B940Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B940Cu;
        // 0x1b9410: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B940Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9414u;
label_1b9414:
    // 0x1b9414: 0x240effef  addiu       $t6, $zero, -0x11
    ctx->pc = 0x1b9414u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1b9418: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1B9418u;
    {
        const bool branch_taken_0x1b9418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B941Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9418u;
        // 0x1b941c: 0x1ee7824  and         $t7, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9418) {
            ctx->pc = 0x1B940Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b940c;
        }
    }
    ctx->pc = 0x1B9420u;
label_1b9420:
    // 0x1b9420: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9420u;
        // 0x1b9424: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9428u;
}
