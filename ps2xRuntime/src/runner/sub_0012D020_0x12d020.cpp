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

// Function: sub_0012D020
// Address: 0x12d020 - 0x12d040
void sub_0012D020_0x12d020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D020_0x12d020");
#endif

    ctx->pc = 0x12d020u;

    // 0x12d020: 0x8f8f8818  lw          $t7, -0x77E8($gp)
    ctx->pc = 0x12d020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936600)));
    // 0x12d024: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D024u;
    {
        const bool branch_taken_0x12d024 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D024u;
        // 0x12d028: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d024) {
            ctx->pc = 0x12D034u;
            goto label_12d034;
        }
    }
    ctx->pc = 0x12D02Cu;
    // 0x12d02c: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x12d02cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12d030: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x12d030u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_12d034:
    // 0x12d034: 0x3e00008  jr          $ra
    ctx->pc = 0x12D034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D034u;
        // 0x12d038: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D03Cu;
    // 0x12d03c: 0x0  nop
    ctx->pc = 0x12d03cu;
    // NOP
    ctx->pc = 0x12d040u;
}
