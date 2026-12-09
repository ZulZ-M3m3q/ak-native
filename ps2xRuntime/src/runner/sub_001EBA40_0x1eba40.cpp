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

// Function: sub_001EBA40
// Address: 0x1eba40 - 0x1eba78
void sub_001EBA40_0x1eba40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBA40_0x1eba40");
#endif

    switch (ctx->pc) {
        case 0x1eba54u: goto label_1eba54;
        case 0x1eba68u: goto label_1eba68;
        default: break;
    }

    ctx->pc = 0x1eba40u;

    // 0x1eba40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eba40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eba44: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1eba44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1eba48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eba48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1eba4c: 0xc07ae8a  jal         func_1EBA28
    ctx->pc = 0x1EBA4Cu;
    SET_GPR_U32(ctx, 31, 0x1EBA54u);
    ctx->pc = 0x1EBA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBA4Cu;
    // 0x1eba50: 0x8de4136c  lw          $a0, 0x136C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4972)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA28u, 0x1EBA4Cu, 0x1EBA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBA54u;
label_1eba54:
    // 0x1eba54: 0x0  nop
    ctx->pc = 0x1eba54u;
    // NOP
    // 0x1eba58: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1eba58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1eba5c: 0x8de21368  lw          $v0, 0x1368($t7)
    ctx->pc = 0x1eba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x341368u));
    // 0x1eba60: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA60u;
        // 0x1eba64: 0xade41368  sw          $a0, 0x1368($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4968), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBA68u;
label_1eba68:
    // 0x1eba68: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1eba68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1eba6c: 0x8de2136c  lw          $v0, 0x136C($t7)
    ctx->pc = 0x1eba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x34136Cu));
    // 0x1eba70: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBA70u;
        // 0x1eba74: 0xade4136c  sw          $a0, 0x136C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4972), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBA78u;
}
