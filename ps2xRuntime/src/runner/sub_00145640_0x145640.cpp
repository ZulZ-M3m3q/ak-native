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

// Function: sub_00145640
// Address: 0x145640 - 0x145658
void sub_00145640_0x145640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145640_0x145640");
#endif

    ctx->pc = 0x145640u;

    // 0x145640: 0x8f8f8e70  lw          $t7, -0x7190($gp)
    ctx->pc = 0x145640u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938224)));
    // 0x145644: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x145644u;
    {
        const bool branch_taken_0x145644 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145644u;
        // 0x145648: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145644) {
            ctx->pc = 0x145650u;
            goto label_145650;
        }
    }
    ctx->pc = 0x14564Cu;
    // 0x14564c: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x14564cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_145650:
    // 0x145650: 0x3e00008  jr          $ra
    ctx->pc = 0x145650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145658u;
}
