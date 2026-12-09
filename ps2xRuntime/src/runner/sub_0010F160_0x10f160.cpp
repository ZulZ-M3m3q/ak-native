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

// Function: sub_0010F160
// Address: 0x10f160 - 0x10f188
void sub_0010F160_0x10f160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F160_0x10f160");
#endif

    ctx->pc = 0x10f160u;

    // 0x10f160: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x10f160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10f164: 0x240e010c  addiu       $t6, $zero, 0x10C
    ctx->pc = 0x10f164u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10f168: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x10f168u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10f16c: 0x340e8004  ori         $t6, $zero, 0x8004
    ctx->pc = 0x10f16cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10f170: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x10f170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x10f174: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x10f174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10f178: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x10f178u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x10f17c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x10f17cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x10f180: 0x3e00008  jr          $ra
    ctx->pc = 0x10F180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F180u;
        // 0x10f184: 0xa0800088  sb          $zero, 0x88($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 136), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F188u;
}
