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

// Function: sub_00145F98
// Address: 0x145f98 - 0x145fd8
void sub_00145F98_0x145f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145F98_0x145f98");
#endif

    switch (ctx->pc) {
        case 0x145fb4u: goto label_145fb4;
        case 0x145fbcu: goto label_145fbc;
        default: break;
    }

    ctx->pc = 0x145f98u;

    // 0x145f98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x145f9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x145f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x145fa0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x145fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x145fa4: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x145fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x145fa8: 0x19e00007  blez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x145FA8u;
    {
        const bool branch_taken_0x145fa8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x145FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145FA8u;
        // 0x145fac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145fa8) {
            ctx->pc = 0x145FC8u;
            goto label_145fc8;
        }
    }
    ctx->pc = 0x145FB0u;
    // 0x145fb0: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x145fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_145fb4:
    // 0x145fb4: 0xc0517c4  jal         func_145F10
    ctx->pc = 0x145FB4u;
    SET_GPR_U32(ctx, 31, 0x145FBCu);
    ctx->pc = 0x145FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145FB4u;
    // 0x145fb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F10u, 0x145FB4u, 0x145FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145FBCu;
label_145fbc:
    // 0x145fbc: 0x8e0f0060  lw          $t7, 0x60($s0)
    ctx->pc = 0x145fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x145fc0: 0x5de0fffc  bgtzl       $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x145FC0u;
    {
        const bool branch_taken_0x145fc0 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x145fc0) {
            ctx->pc = 0x145FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145FC0u;
            // 0x145fc4: 0x8e050068  lw          $a1, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145fb4;
        }
    }
    ctx->pc = 0x145FC8u;
label_145fc8:
    // 0x145fc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x145fc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145fcc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x145fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x145fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x145FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145FD0u;
        // 0x145fd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145FD8u;
}
