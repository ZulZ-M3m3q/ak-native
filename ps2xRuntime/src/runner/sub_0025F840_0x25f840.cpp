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

// Function: sub_0025F840
// Address: 0x25f840 - 0x25f870
void sub_0025F840_0x25f840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F840_0x25f840");
#endif

    switch (ctx->pc) {
        case 0x25f848u: goto label_25f848;
        default: break;
    }

    ctx->pc = 0x25f840u;

    // 0x25f840: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25F840u;
    {
        const bool branch_taken_0x25f840 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F840u;
        // 0x25f844: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f840) {
            ctx->pc = 0x25F864u;
            goto label_25f864;
        }
    }
    ctx->pc = 0x25F848u;
label_25f848:
    // 0x25f848: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x25f848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25f84c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x25f84cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x25f850: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x25f850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x25f854: 0x0  nop
    ctx->pc = 0x25f854u;
    // NOP
    // 0x25f858: 0x0  nop
    ctx->pc = 0x25f858u;
    // NOP
    // 0x25f85c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25F85Cu;
    {
        const bool branch_taken_0x25f85c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F85Cu;
        // 0x25f860: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f85c) {
            ctx->pc = 0x25F848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f848;
        }
    }
    ctx->pc = 0x25F864u;
label_25f864:
    // 0x25f864: 0x3e00008  jr          $ra
    ctx->pc = 0x25F864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F86Cu;
    // 0x25f86c: 0x0  nop
    ctx->pc = 0x25f86cu;
    // NOP
    ctx->pc = 0x25f870u;
}
