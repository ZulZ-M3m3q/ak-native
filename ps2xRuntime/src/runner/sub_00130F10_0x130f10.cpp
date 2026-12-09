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

// Function: sub_00130F10
// Address: 0x130f10 - 0x130f38
void sub_00130F10_0x130f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130F10_0x130f10");
#endif

    switch (ctx->pc) {
        case 0x130f20u: goto label_130f20;
        default: break;
    }

    ctx->pc = 0x130f10u;

    // 0x130f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x130f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x130f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x130f18: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x130F18u;
    SET_GPR_U32(ctx, 31, 0x130F20u);
    ctx->pc = 0x130F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130F18u;
    // 0x130f1c: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x130F18u, 0x130F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130F20u;
label_130f20:
    // 0x130f20: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x130f20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x130f24: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x130f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x130f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x130f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130f2c: 0xa1cf0010  sb          $t7, 0x10($t6)
    ctx->pc = 0x130f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 16), (uint8_t)GPR_U32(ctx, 15));
    // 0x130f30: 0x3e00008  jr          $ra
    ctx->pc = 0x130F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130F30u;
        // 0x130f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130F38u;
}
