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

// Function: sub_001150B8
// Address: 0x1150b8 - 0x1150d0
void sub_001150B8_0x1150b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001150B8_0x1150b8");
#endif

    ctx->pc = 0x1150b8u;

    // 0x1150b8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1150b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1150bc: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1150bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1150c0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1150c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1150c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1150C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1150C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150C4u;
        // 0x1150c8: 0x8ca202c8  lw          $v0, 0x2C8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 712)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1150C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1150CCu;
    // 0x1150cc: 0x0  nop
    ctx->pc = 0x1150ccu;
    // NOP
    ctx->pc = 0x1150d0u;
}
