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

// Function: sub_00101418
// Address: 0x101418 - 0x101448
void sub_00101418_0x101418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101418_0x101418");
#endif

    switch (ctx->pc) {
        case 0x101434u: goto label_101434;
        default: break;
    }

    ctx->pc = 0x101418u;

    // 0x101418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x101418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10141c: 0x24050eac  addiu       $a1, $zero, 0xEAC
    ctx->pc = 0x10141cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3756));
    // 0x101420: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x101420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101424: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x101424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101428: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x101428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10142c: 0xc04043a  jal         func_1010E8
    ctx->pc = 0x10142Cu;
    SET_GPR_U32(ctx, 31, 0x101434u);
    ctx->pc = 0x101430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10142Cu;
    // 0x101430: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1010E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1010E8u, 0x10142Cu, 0x101434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101434u;
label_101434:
    // 0x101434: 0xae020eac  sw          $v0, 0xEAC($s0)
    ctx->pc = 0x101434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3756), GPR_U32(ctx, 2));
    // 0x101438: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x101438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10143c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10143cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101440: 0x3e00008  jr          $ra
    ctx->pc = 0x101440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x101444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101440u;
        // 0x101444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x101440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x101448u;
}
