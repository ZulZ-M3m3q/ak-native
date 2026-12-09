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

// Function: sub_00258878
// Address: 0x258878 - 0x2588a0
void sub_00258878_0x258878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258878_0x258878");
#endif

    switch (ctx->pc) {
        case 0x258890u: goto label_258890;
        default: break;
    }

    ctx->pc = 0x258878u;

    // 0x258878: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x258878u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25887c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25887cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x258880: 0x25ef9d40  addiu       $t7, $t7, -0x62C0
    ctx->pc = 0x258880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942016));
    // 0x258884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258888: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x258888u;
    SET_GPR_U32(ctx, 31, 0x258890u);
    ctx->pc = 0x25888Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258888u;
    // 0x25888c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x258888u, 0x258890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258890u;
label_258890:
    // 0x258890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258894: 0x3e00008  jr          $ra
    ctx->pc = 0x258894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258894u;
        // 0x258898: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25889Cu;
    // 0x25889c: 0x0  nop
    ctx->pc = 0x25889cu;
    // NOP
    ctx->pc = 0x2588a0u;
}
