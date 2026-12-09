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

// Function: sub_00139400
// Address: 0x139400 - 0x139458
void sub_00139400_0x139400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139400_0x139400");
#endif

    switch (ctx->pc) {
        case 0x139424u: goto label_139424;
        case 0x139438u: goto label_139438;
        case 0x139440u: goto label_139440;
        default: break;
    }

    ctx->pc = 0x139400u;

    // 0x139400: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x139400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x139404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x139404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139408: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x139408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13940c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13940cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x139410: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x139410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x139414: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x139414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x139418: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x139418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13941c: 0xc04dd58  jal         func_137560
    ctx->pc = 0x13941Cu;
    SET_GPR_U32(ctx, 31, 0x139424u);
    ctx->pc = 0x139420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13941Cu;
    // 0x139420: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13941Cu, 0x139424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139424u;
label_139424:
    // 0x139424: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x139424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139428: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x139428u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13942c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13942cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139430: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x139430u;
    SET_GPR_U32(ctx, 31, 0x139438u);
    ctx->pc = 0x139434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139430u;
    // 0x139434: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x139430u, 0x139438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139438u;
label_139438:
    // 0x139438: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x139438u;
    SET_GPR_U32(ctx, 31, 0x139440u);
    ctx->pc = 0x13943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139438u;
    // 0x13943c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x139438u, 0x139440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139440u;
label_139440:
    // 0x139440: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x139440u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x139444: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x139444u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x139448: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x139448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13944c: 0x3e00008  jr          $ra
    ctx->pc = 0x13944Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13944Cu;
        // 0x139450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13944Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139454u;
    // 0x139454: 0x0  nop
    ctx->pc = 0x139454u;
    // NOP
    ctx->pc = 0x139458u;
}
