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

// Function: sub_00130A80
// Address: 0x130a80 - 0x130aa8
void sub_00130A80_0x130a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130A80_0x130a80");
#endif

    switch (ctx->pc) {
        case 0x130a90u: goto label_130a90;
        default: break;
    }

    ctx->pc = 0x130a80u;

    // 0x130a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x130a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x130a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x130a88: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x130A88u;
    SET_GPR_U32(ctx, 31, 0x130A90u);
    ctx->pc = 0x130A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130A88u;
    // 0x130a8c: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x130A88u, 0x130A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130A90u;
label_130a90:
    // 0x130a90: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x130a90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x130a94: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x130a94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x130a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x130a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130a9c: 0xa1cf0010  sb          $t7, 0x10($t6)
    ctx->pc = 0x130a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 16), (uint8_t)GPR_U32(ctx, 15));
    // 0x130aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x130AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130AA0u;
        // 0x130aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130AA8u;
}
