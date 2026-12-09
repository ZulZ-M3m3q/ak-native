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

// Function: sub_00103658
// Address: 0x103658 - 0x103678
void sub_00103658_0x103658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103658_0x103658");
#endif

    ctx->pc = 0x103658u;

    // 0x103658: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x103658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10365c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10365cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x103660: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x103660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x103664: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x103664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x103668: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x103668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x10366c: 0x3e00008  jr          $ra
    ctx->pc = 0x10366Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10366Cu;
        // 0x103670: 0xa0af0004  sb          $t7, 0x4($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10366Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103674u;
    // 0x103674: 0x0  nop
    ctx->pc = 0x103674u;
    // NOP
    ctx->pc = 0x103678u;
}
