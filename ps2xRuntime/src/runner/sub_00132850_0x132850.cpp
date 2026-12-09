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

// Function: sub_00132850
// Address: 0x132850 - 0x132880
void sub_00132850_0x132850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132850_0x132850");
#endif

    ctx->pc = 0x132850u;

    // 0x132850: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x132850u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x132854: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x132854u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x132858: 0x25ef5cd0  addiu       $t7, $t7, 0x5CD0
    ctx->pc = 0x132858u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23760));
    // 0x13285c: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x13285cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x132860: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x132860u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x132864: 0x3e00008  jr          $ra
    ctx->pc = 0x132864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132864u;
        // 0x132868: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13286Cu;
    // 0x13286c: 0x0  nop
    ctx->pc = 0x13286cu;
    // NOP
    // 0x132870: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x132870u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x132874: 0x25ef5e00  addiu       $t7, $t7, 0x5E00
    ctx->pc = 0x132874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24064));
    // 0x132878: 0x3e00008  jr          $ra
    ctx->pc = 0x132878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132878u;
        // 0x13287c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132880u;
}
