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

// Function: sub_0018F2A8
// Address: 0x18f2a8 - 0x18f2f0
void sub_0018F2A8_0x18f2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F2A8_0x18f2a8");
#endif

    switch (ctx->pc) {
        case 0x18f2d8u: goto label_18f2d8;
        default: break;
    }

    ctx->pc = 0x18f2a8u;

label_18f2a8:
    // 0x18f2a8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f2a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f2ac: 0x25efe418  addiu       $t7, $t7, -0x1BE8
    ctx->pc = 0x18f2acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960152));
    // 0x18f2b0: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x18f2b0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x40E430u));
    // 0x18f2b4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x18f2b4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x18f2b8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x18f2b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x18f2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x18F2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F2BCu;
        // 0x18f2c0: 0x8dc20004  lw          $v0, 0x4($t6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F2C4u;
    // 0x18f2c4: 0x0  nop
    ctx->pc = 0x18f2c4u;
    // NOP
    // 0x18f2c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18f2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18f2cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18f2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18f2d0: 0xc063caa  jal         func_18F2A8
    ctx->pc = 0x18F2D0u;
    SET_GPR_U32(ctx, 31, 0x18F2D8u);
    ctx->pc = 0x18F2A8u;
    goto label_18f2a8;
    ctx->pc = 0x18F2D8u;
label_18f2d8:
    // 0x18f2d8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f2d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f2dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18f2dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f2e0: 0x8deee42c  lw          $t6, -0x1BD4($t7)
    ctx->pc = 0x18f2e0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x40E42Cu));
    // 0x18f2e4: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x18f2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x18f2e8: 0x3e00008  jr          $ra
    ctx->pc = 0x18F2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F2E8u;
        // 0x18f2ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F2F0u;
}
