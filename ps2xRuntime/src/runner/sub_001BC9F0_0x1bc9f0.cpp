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

// Function: sub_001BC9F0
// Address: 0x1bc9f0 - 0x1bca08
void sub_001BC9F0_0x1bc9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC9F0_0x1bc9f0");
#endif

    ctx->pc = 0x1bc9f0u;

    // 0x1bc9f0: 0x30a50040  andi        $a1, $a1, 0x40
    ctx->pc = 0x1bc9f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
    // 0x1bc9f4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1bc9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bc9f8: 0x5100a  movz        $v0, $zero, $a1
    ctx->pc = 0x1bc9f8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x1bc9fc: 0x344f0040  ori         $t7, $v0, 0x40
    ctx->pc = 0x1bc9fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x1bca00: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA00u;
        // 0x1bca04: 0x1e5100b  movn        $v0, $t7, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCA08u;
}
