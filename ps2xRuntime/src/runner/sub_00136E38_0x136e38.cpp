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

// Function: sub_00136E38
// Address: 0x136e38 - 0x136e58
void sub_00136E38_0x136e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136E38_0x136e38");
#endif

    switch (ctx->pc) {
        case 0x136e50u: goto label_136e50;
        default: break;
    }

    ctx->pc = 0x136e38u;

    // 0x136e38: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x136e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x136e3c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x136E3Cu;
    {
        const bool branch_taken_0x136e3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x136E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E3Cu;
        // 0x136e40: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136e3c) {
            ctx->pc = 0x136E50u;
            goto label_136e50;
        }
    }
    ctx->pc = 0x136E44u;
    // 0x136e44: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x136e44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x136e48: 0x3e00008  jr          $ra
    ctx->pc = 0x136E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E48u;
        // 0x136e4c: 0x25e2a6e8  addiu       $v0, $t7, -0x5918 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944488));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136E50u;
label_136e50:
    // 0x136e50: 0x3e00008  jr          $ra
    ctx->pc = 0x136E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E50u;
        // 0x136e54: 0x25e2a6e0  addiu       $v0, $t7, -0x5920 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136E58u;
}
