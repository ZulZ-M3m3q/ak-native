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

// Function: sub_001982C8
// Address: 0x1982c8 - 0x1982e0
void sub_001982C8_0x1982c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001982C8_0x1982c8");
#endif

    ctx->pc = 0x1982c8u;

    // 0x1982c8: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1982c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1982cc: 0x25ef0f40  addiu       $t7, $t7, 0xF40
    ctx->pc = 0x1982ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3904));
    // 0x1982d0: 0x25e20004  addiu       $v0, $t7, 0x4
    ctx->pc = 0x1982d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1982d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1982D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1982D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1982D4u;
        // 0x1982d8: 0xf100a  movz        $v0, $zero, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1982D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1982DCu;
    // 0x1982dc: 0x0  nop
    ctx->pc = 0x1982dcu;
    // NOP
    ctx->pc = 0x1982e0u;
}
