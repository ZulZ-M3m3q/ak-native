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

// Function: sub_0012C630
// Address: 0x12c630 - 0x12c650
void sub_0012C630_0x12c630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C630_0x12c630");
#endif

    ctx->pc = 0x12c630u;

    // 0x12c630: 0x8f8f8808  lw          $t7, -0x77F8($gp)
    ctx->pc = 0x12c630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936584)));
    // 0x12c634: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C634u;
    {
        const bool branch_taken_0x12c634 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C634u;
        // 0x12c638: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c634) {
            ctx->pc = 0x12C644u;
            goto label_12c644;
        }
    }
    ctx->pc = 0x12C63Cu;
    // 0x12c63c: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x12c63cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12c640: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x12c640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_12c644:
    // 0x12c644: 0x3e00008  jr          $ra
    ctx->pc = 0x12C644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C644u;
        // 0x12c648: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C64Cu;
    // 0x12c64c: 0x0  nop
    ctx->pc = 0x12c64cu;
    // NOP
    ctx->pc = 0x12c650u;
}
