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

// Function: sub_00174D30
// Address: 0x174d30 - 0x174d58
void sub_00174D30_0x174d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174D30_0x174d30");
#endif

    switch (ctx->pc) {
        case 0x174d44u: goto label_174d44;
        default: break;
    }

    ctx->pc = 0x174d30u;

    // 0x174d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174d34: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x174d34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x174d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174d3c: 0xc068058  jal         func_1A0160
    ctx->pc = 0x174D3Cu;
    SET_GPR_U32(ctx, 31, 0x174D44u);
    ctx->pc = 0x174D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174D3Cu;
    // 0x174d40: 0x8de40044  lw          $a0, 0x44($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0160u, 0x174D3Cu, 0x174D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174D44u;
label_174d44:
    // 0x174d44: 0xaf809984  sw          $zero, -0x667C($gp)
    ctx->pc = 0x174d44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941060), GPR_U32(ctx, 0));
    // 0x174d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x174D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174D4Cu;
        // 0x174d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174D54u;
    // 0x174d54: 0x0  nop
    ctx->pc = 0x174d54u;
    // NOP
    ctx->pc = 0x174d58u;
}
