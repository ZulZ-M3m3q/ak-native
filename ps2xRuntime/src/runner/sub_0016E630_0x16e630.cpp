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

// Function: sub_0016E630
// Address: 0x16e630 - 0x16e650
void sub_0016E630_0x16e630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E630_0x16e630");
#endif

    switch (ctx->pc) {
        case 0x16e644u: goto label_16e644;
        default: break;
    }

    ctx->pc = 0x16e630u;

label_16e630:
    // 0x16e630: 0x8c8f01ac  lw          $t7, 0x1AC($a0)
    ctx->pc = 0x16e630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x16e634: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E634u;
    {
        const bool branch_taken_0x16e634 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e634) {
            ctx->pc = 0x16E644u;
            goto label_16e644;
        }
    }
    ctx->pc = 0x16E63Cu;
    // 0x16e63c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x16E63Cu;
    {
        const bool branch_taken_0x16e63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E63Cu;
        // 0x16e640: 0x8de400f4  lw          $a0, 0xF4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e63c) {
            ctx->pc = 0x16E630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e630;
        }
    }
    ctx->pc = 0x16E644u;
label_16e644:
    // 0x16e644: 0x3e00008  jr          $ra
    ctx->pc = 0x16E644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E644u;
        // 0x16e648: 0xa08000d5  sb          $zero, 0xD5($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 213), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E64Cu;
    // 0x16e64c: 0x0  nop
    ctx->pc = 0x16e64cu;
    // NOP
    ctx->pc = 0x16e650u;
}
