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

// Function: sub_001C0830
// Address: 0x1c0830 - 0x1c0860
void sub_001C0830_0x1c0830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0830_0x1c0830");
#endif

    switch (ctx->pc) {
        case 0x1c0844u: goto label_1c0844;
        default: break;
    }

    ctx->pc = 0x1c0830u;

    // 0x1c0830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c0834: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c0834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c0838: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c0838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c083c: 0xc070218  jal         func_1C0860
    ctx->pc = 0x1C083Cu;
    SET_GPR_U32(ctx, 31, 0x1C0844u);
    ctx->pc = 0x1C0840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C083Cu;
    // 0x1c0840: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0860u, 0x1C083Cu, 0x1C0844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0844u;
label_1c0844:
    // 0x1c0844: 0x9faf0004  lwu         $t7, 0x4($sp)
    ctx->pc = 0x1c0844u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1c0848: 0x9fa20000  lwu         $v0, 0x0($sp)
    ctx->pc = 0x1c0848u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c084c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c084cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c0850: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c0850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0854: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1c0854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x1c0858: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0858u;
        // 0x1c085c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0860u;
}
