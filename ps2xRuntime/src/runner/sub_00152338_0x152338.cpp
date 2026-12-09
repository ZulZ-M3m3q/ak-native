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

// Function: sub_00152338
// Address: 0x152338 - 0x152368
void sub_00152338_0x152338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152338_0x152338");
#endif

    switch (ctx->pc) {
        case 0x15233cu: goto label_15233c;
        case 0x152350u: goto label_152350;
        default: break;
    }

    ctx->pc = 0x152338u;

    // 0x152338: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x152338u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15233c:
    // 0x15233c: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x15233cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x152340: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x152340u;
    {
        const bool branch_taken_0x152340 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x152340) {
            ctx->pc = 0x152344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x152340u;
            // 0x152344: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152350u;
            goto label_152350;
        }
    }
    ctx->pc = 0x152348u;
    // 0x152348: 0x3e00008  jr          $ra
    ctx->pc = 0x152348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152348u;
        // 0x15234c: 0xac850044  sw          $a1, 0x44($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152350u;
label_152350:
    // 0x152350: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x152350u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x152354: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x152354u;
    {
        const bool branch_taken_0x152354 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x152358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152354u;
        // 0x152358: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152354) {
            ctx->pc = 0x15233Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15233c;
        }
    }
    ctx->pc = 0x15235Cu;
    // 0x15235c: 0x3e00008  jr          $ra
    ctx->pc = 0x15235Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15235Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152364u;
    // 0x152364: 0x0  nop
    ctx->pc = 0x152364u;
    // NOP
    ctx->pc = 0x152368u;
}
