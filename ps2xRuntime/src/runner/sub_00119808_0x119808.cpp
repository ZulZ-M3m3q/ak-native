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

// Function: sub_00119808
// Address: 0x119808 - 0x119838
void sub_00119808_0x119808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119808_0x119808");
#endif

    ctx->pc = 0x119808u;

    // 0x119808: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x119808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11980c: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x11980cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x119810: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x119810u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x119814: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x119814u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x119818: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x119818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x11981c: 0x8caf0160  lw          $t7, 0x160($a1)
    ctx->pc = 0x11981cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 352)));
    // 0x119820: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x119820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119824: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x119824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x119828: 0x8de20b84  lw          $v0, 0xB84($t7)
    ctx->pc = 0x119828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2948)));
    // 0x11982c: 0x3e00008  jr          $ra
    ctx->pc = 0x11982Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11982Cu;
        // 0x119830: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11982Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119834u;
    // 0x119834: 0x0  nop
    ctx->pc = 0x119834u;
    // NOP
    ctx->pc = 0x119838u;
}
