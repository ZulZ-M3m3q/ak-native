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

// Function: sub_0012D040
// Address: 0x12d040 - 0x12d060
void sub_0012D040_0x12d040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D040_0x12d040");
#endif

    ctx->pc = 0x12d040u;

    // 0x12d040: 0x8f8f8818  lw          $t7, -0x77E8($gp)
    ctx->pc = 0x12d040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936600)));
    // 0x12d044: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D044u;
    {
        const bool branch_taken_0x12d044 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D044u;
        // 0x12d048: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d044) {
            ctx->pc = 0x12D054u;
            goto label_12d054;
        }
    }
    ctx->pc = 0x12D04Cu;
    // 0x12d04c: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x12d04cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12d050: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x12d050u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_12d054:
    // 0x12d054: 0x3e00008  jr          $ra
    ctx->pc = 0x12D054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D054u;
        // 0x12d058: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D05Cu;
    // 0x12d05c: 0x0  nop
    ctx->pc = 0x12d05cu;
    // NOP
    ctx->pc = 0x12d060u;
}
