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

// Function: sub_0025F810
// Address: 0x25f810 - 0x25f840
void sub_0025F810_0x25f810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F810_0x25f810");
#endif

    switch (ctx->pc) {
        case 0x25f818u: goto label_25f818;
        default: break;
    }

    ctx->pc = 0x25f810u;

    // 0x25f810: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25F810u;
    {
        const bool branch_taken_0x25f810 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F810u;
        // 0x25f814: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f810) {
            ctx->pc = 0x25F834u;
            goto label_25f834;
        }
    }
    ctx->pc = 0x25F818u;
label_25f818:
    // 0x25f818: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x25f818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25f81c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x25f81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x25f820: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x25f820u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x25f824: 0x0  nop
    ctx->pc = 0x25f824u;
    // NOP
    // 0x25f828: 0x0  nop
    ctx->pc = 0x25f828u;
    // NOP
    // 0x25f82c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25F82Cu;
    {
        const bool branch_taken_0x25f82c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F82Cu;
        // 0x25f830: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f82c) {
            ctx->pc = 0x25F818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f818;
        }
    }
    ctx->pc = 0x25F834u;
label_25f834:
    // 0x25f834: 0x3e00008  jr          $ra
    ctx->pc = 0x25F834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F83Cu;
    // 0x25f83c: 0x0  nop
    ctx->pc = 0x25f83cu;
    // NOP
    ctx->pc = 0x25f840u;
}
