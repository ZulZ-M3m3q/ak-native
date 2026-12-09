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

// Function: sub_00198330
// Address: 0x198330 - 0x198360
void sub_00198330_0x198330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198330_0x198330");
#endif

    ctx->pc = 0x198330u;

    // 0x198330: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x198330u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198334: 0x248d0048  addiu       $t5, $a0, 0x48
    ctx->pc = 0x198334u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x198338: 0xac8e0040  sw          $t6, 0x40($a0)
    ctx->pc = 0x198338u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 14));
    // 0x19833c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19833cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198340: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x198340u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x198344: 0xac8e0028  sw          $t6, 0x28($a0)
    ctx->pc = 0x198344u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 14));
    // 0x198348: 0xac8e0030  sw          $t6, 0x30($a0)
    ctx->pc = 0x198348u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 14));
    // 0x19834c: 0xac8e0038  sw          $t6, 0x38($a0)
    ctx->pc = 0x19834cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 14));
    // 0x198350: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x198350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x198354: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x198354u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x198358: 0x3e00008  jr          $ra
    ctx->pc = 0x198358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198358u;
        // 0x19835c: 0xadaf0004  sw          $t7, 0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198360u;
}
