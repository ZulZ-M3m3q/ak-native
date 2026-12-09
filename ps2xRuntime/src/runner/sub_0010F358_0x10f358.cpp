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

// Function: sub_0010F358
// Address: 0x10f358 - 0x10f380
void sub_0010F358_0x10f358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F358_0x10f358");
#endif

    ctx->pc = 0x10f358u;

    // 0x10f358: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x10f358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10f35c: 0x240e010c  addiu       $t6, $zero, 0x10C
    ctx->pc = 0x10f35cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10f360: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x10f360u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10f364: 0x340e8004  ori         $t6, $zero, 0x8004
    ctx->pc = 0x10f364u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10f368: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x10f368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x10f36c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x10f36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10f370: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x10f370u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x10f374: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x10f374u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x10f378: 0x3e00008  jr          $ra
    ctx->pc = 0x10F378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F378u;
        // 0x10f37c: 0xa0800088  sb          $zero, 0x88($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 136), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F380u;
}
