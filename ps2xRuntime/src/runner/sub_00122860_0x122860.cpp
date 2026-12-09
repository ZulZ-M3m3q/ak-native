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

// Function: sub_00122860
// Address: 0x122860 - 0x1228a0
void sub_00122860_0x122860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122860_0x122860");
#endif

    switch (ctx->pc) {
        case 0x122884u: goto label_122884;
        default: break;
    }

    ctx->pc = 0x122860u;

    // 0x122860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x122860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x122864: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x122868: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x122868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12286c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12286cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122870: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x122870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x122874: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x122874u;
    {
        const bool branch_taken_0x122874 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122874u;
        // 0x122878: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122874) {
            ctx->pc = 0x12288Cu;
            goto label_12288c;
        }
    }
    ctx->pc = 0x12287Cu;
    // 0x12287c: 0xc0598dc  jal         func_166370
    ctx->pc = 0x12287Cu;
    SET_GPR_U32(ctx, 31, 0x122884u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x12287Cu, 0x122884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122884u;
label_122884:
    // 0x122884: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x122884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x122888: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x122888u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_12288c:
    // 0x12288c: 0xaf8086a0  sw          $zero, -0x7960($gp)
    ctx->pc = 0x12288cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936224), GPR_U32(ctx, 0));
    // 0x122890: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122890u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122894: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x122898: 0x3e00008  jr          $ra
    ctx->pc = 0x122898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122898u;
        // 0x12289c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1228A0u;
}
