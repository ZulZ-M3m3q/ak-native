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

// Function: sub_001F2868
// Address: 0x1f2868 - 0x1f2898
void sub_001F2868_0x1f2868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2868_0x1f2868");
#endif

    switch (ctx->pc) {
        case 0x1f287cu: goto label_1f287c;
        default: break;
    }

    ctx->pc = 0x1f2868u;

    // 0x1f2868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f2868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f286c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1f286cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f2870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f2874: 0xc0805ce  jal         func_201738
    ctx->pc = 0x1F2874u;
    SET_GPR_U32(ctx, 31, 0x1F287Cu);
    ctx->pc = 0x1F2878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2874u;
    // 0x1f2878: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201738u, 0x1F2874u, 0x1F287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F287Cu;
label_1f287c:
    // 0x1f287c: 0x2782b  sltu        $t7, $zero, $v0
    ctx->pc = 0x1f287cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f2880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f2880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2884: 0x21783  sra         $v0, $v0, 30
    ctx->pc = 0x1f2884u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 30));
    // 0x1f2888: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1f2888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x1f288c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F288Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F288Cu;
        // 0x1f2890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F288Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2894u;
    // 0x1f2894: 0x0  nop
    ctx->pc = 0x1f2894u;
    // NOP
    ctx->pc = 0x1f2898u;
}
