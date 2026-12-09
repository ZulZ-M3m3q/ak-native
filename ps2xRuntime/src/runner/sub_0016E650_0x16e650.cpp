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

// Function: sub_0016E650
// Address: 0x16e650 - 0x16e670
void sub_0016E650_0x16e650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E650_0x16e650");
#endif

    switch (ctx->pc) {
        case 0x16e664u: goto label_16e664;
        default: break;
    }

    ctx->pc = 0x16e650u;

label_16e650:
    // 0x16e650: 0x8c8f01ac  lw          $t7, 0x1AC($a0)
    ctx->pc = 0x16e650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x16e654: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E654u;
    {
        const bool branch_taken_0x16e654 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e654) {
            ctx->pc = 0x16E658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E654u;
            // 0x16e658: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E664u;
            goto label_16e664;
        }
    }
    ctx->pc = 0x16E65Cu;
    // 0x16e65c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x16E65Cu;
    {
        const bool branch_taken_0x16e65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E65Cu;
        // 0x16e660: 0x8de400f4  lw          $a0, 0xF4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e65c) {
            ctx->pc = 0x16E650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e650;
        }
    }
    ctx->pc = 0x16E664u;
label_16e664:
    // 0x16e664: 0x3e00008  jr          $ra
    ctx->pc = 0x16E664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E664u;
        // 0x16e668: 0xa08f00d5  sb          $t7, 0xD5($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 213), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E66Cu;
    // 0x16e66c: 0x0  nop
    ctx->pc = 0x16e66cu;
    // NOP
    ctx->pc = 0x16e670u;
}
