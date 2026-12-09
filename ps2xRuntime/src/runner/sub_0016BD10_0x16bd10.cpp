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

// Function: sub_0016BD10
// Address: 0x16bd10 - 0x16bd28
void sub_0016BD10_0x16bd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BD10_0x16bd10");
#endif

    ctx->pc = 0x16bd10u;

    // 0x16bd10: 0x8c8f00d0  lw          $t7, 0xD0($a0)
    ctx->pc = 0x16bd10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x16bd14: 0x8c8200d4  lw          $v0, 0xD4($a0)
    ctx->pc = 0x16bd14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
    // 0x16bd18: 0x4f1023  subu        $v0, $v0, $t7
    ctx->pc = 0x16bd18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x16bd1c: 0x3e00008  jr          $ra
    ctx->pc = 0x16BD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD1Cu;
        // 0x16bd20: 0x21083  sra         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BD24u;
    // 0x16bd24: 0x0  nop
    ctx->pc = 0x16bd24u;
    // NOP
    ctx->pc = 0x16bd28u;
}
