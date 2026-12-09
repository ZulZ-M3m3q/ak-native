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

// Function: sub_00130108
// Address: 0x130108 - 0x130130
void sub_00130108_0x130108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130108_0x130108");
#endif

    switch (ctx->pc) {
        case 0x130118u: goto label_130118;
        case 0x130128u: goto label_130128;
        default: break;
    }

    ctx->pc = 0x130108u;

    // 0x130108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13010c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13010cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x130110: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x130110u;
    SET_GPR_U32(ctx, 31, 0x130118u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x130110u, 0x130118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130118u;
label_130118:
    // 0x130118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x130118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13011c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13011cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130120: 0x80412c2  j           func_104B08
    ctx->pc = 0x130120u;
    ctx->pc = 0x130124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130120u;
    // 0x130124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B08u, 0x130120u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x130128u;
label_130128:
    // 0x130128: 0x3e00008  jr          $ra
    ctx->pc = 0x130128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130130u;
}
