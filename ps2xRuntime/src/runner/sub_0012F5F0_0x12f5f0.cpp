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

// Function: sub_0012F5F0
// Address: 0x12f5f0 - 0x12f628
void sub_0012F5F0_0x12f5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F5F0_0x12f5f0");
#endif

    switch (ctx->pc) {
        case 0x12f604u: goto label_12f604;
        default: break;
    }

    ctx->pc = 0x12f5f0u;

    // 0x12f5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12f5f4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12f5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12f5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12f5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12f5fc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12F5FCu;
    SET_GPR_U32(ctx, 31, 0x12F604u);
    ctx->pc = 0x12F600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F5FCu;
    // 0x12f600: 0x2484c070  addiu       $a0, $a0, -0x3F90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12F5FCu, 0x12F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F604u;
label_12f604:
    // 0x12f604: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12f604u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12f608: 0x8defa1c8  lw          $t7, -0x5E38($t7)
    ctx->pc = 0x12f608u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1C8u));
    // 0x12f60c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F60Cu;
    {
        const bool branch_taken_0x12f60c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F60Cu;
        // 0x12f610: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f60c) {
            ctx->pc = 0x12F620u;
            goto label_12f620;
        }
    }
    ctx->pc = 0x12F614u;
    // 0x12f614: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12f614u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12f618: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12f618u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f61c: 0xa1cf0104  sb          $t7, 0x104($t6)
    ctx->pc = 0x12f61cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 260), (uint8_t)GPR_U32(ctx, 15));
label_12f620:
    // 0x12f620: 0x3e00008  jr          $ra
    ctx->pc = 0x12F620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F620u;
        // 0x12f624: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F628u;
}
