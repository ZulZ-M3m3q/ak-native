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

// Function: sub_001B7DA0
// Address: 0x1b7da0 - 0x1b7db8
void sub_001B7DA0_0x1b7da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7DA0_0x1b7da0");
#endif

    ctx->pc = 0x1b7da0u;

    // 0x1b7da0: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1b7da0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1b7da4: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x1b7da4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x1b7da8: 0x8f2018  mult        $a0, $a0, $t7
    ctx->pc = 0x1b7da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1b7dac: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7DACu;
        // 0x1b7db0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7DB4u;
    // 0x1b7db4: 0x0  nop
    ctx->pc = 0x1b7db4u;
    // NOP
    ctx->pc = 0x1b7db8u;
}
