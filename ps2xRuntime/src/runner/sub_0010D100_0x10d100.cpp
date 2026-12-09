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

// Function: sub_0010D100
// Address: 0x10d100 - 0x10d128
void sub_0010D100_0x10d100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D100_0x10d100");
#endif

    ctx->pc = 0x10d100u;

    // 0x10d100: 0x8f8f834c  lw          $t7, -0x7CB4($gp)
    ctx->pc = 0x10d100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10d104: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x10d104u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x10d108: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10d108u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d10c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10D10Cu;
    {
        const bool branch_taken_0x10d10c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D10Cu;
        // 0x10d110: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d10c) {
            ctx->pc = 0x10D120u;
            goto label_10d120;
        }
    }
    ctx->pc = 0x10D114u;
    // 0x10d114: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x10d114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x10d118: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10D118u;
    {
        const bool branch_taken_0x10d118 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x10d118) {
            ctx->pc = 0x10D11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10D118u;
            // 0x10d11c: 0x9082014f  lbu         $v0, 0x14F($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 335)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10D120u;
            goto label_10d120;
        }
    }
    ctx->pc = 0x10D120u;
label_10d120:
    // 0x10d120: 0x3e00008  jr          $ra
    ctx->pc = 0x10D120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D128u;
}
