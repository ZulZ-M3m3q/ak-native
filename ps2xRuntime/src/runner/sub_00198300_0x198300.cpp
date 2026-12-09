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

// Function: sub_00198300
// Address: 0x198300 - 0x198330
void sub_00198300_0x198300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198300_0x198300");
#endif

    ctx->pc = 0x198300u;

    // 0x198300: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x198300u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198304: 0x248d0048  addiu       $t5, $a0, 0x48
    ctx->pc = 0x198304u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x198308: 0xac8e0038  sw          $t6, 0x38($a0)
    ctx->pc = 0x198308u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 14));
    // 0x19830c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19830cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198310: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x198310u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x198314: 0xac8e000c  sw          $t6, 0xC($a0)
    ctx->pc = 0x198314u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 14));
    // 0x198318: 0xac8e001c  sw          $t6, 0x1C($a0)
    ctx->pc = 0x198318u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 14));
    // 0x19831c: 0xac8e0028  sw          $t6, 0x28($a0)
    ctx->pc = 0x19831cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 14));
    // 0x198320: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x198320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x198324: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x198324u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x198328: 0x3e00008  jr          $ra
    ctx->pc = 0x198328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198328u;
        // 0x19832c: 0xadaf0004  sw          $t7, 0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198330u;
}
