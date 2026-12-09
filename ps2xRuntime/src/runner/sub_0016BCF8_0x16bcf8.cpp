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

// Function: sub_0016BCF8
// Address: 0x16bcf8 - 0x16bd10
void sub_0016BCF8_0x16bcf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BCF8_0x16bcf8");
#endif

    ctx->pc = 0x16bcf8u;

    // 0x16bcf8: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x16bcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x16bcfc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x16bcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x16bd00: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x16bd00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x16bd04: 0x3e00008  jr          $ra
    ctx->pc = 0x16BD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD04u;
        // 0x16bd08: 0x8de20000  lw          $v0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BD0Cu;
    // 0x16bd0c: 0x0  nop
    ctx->pc = 0x16bd0cu;
    // NOP
    ctx->pc = 0x16bd10u;
}
