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

// Function: sub_001AEA30
// Address: 0x1aea30 - 0x1aea78
void sub_001AEA30_0x1aea30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEA30_0x1aea30");
#endif

    switch (ctx->pc) {
        case 0x1aea64u: goto label_1aea64;
        default: break;
    }

    ctx->pc = 0x1aea30u;

    // 0x1aea30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aea30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aea34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1aea34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1aea38: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1aea38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1aea3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1aea3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea40: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1aea40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1aea44: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1aea44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1aea48: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1aea48u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1aea4c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1aea4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1aea50: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x1aea50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1aea54: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x1aea54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1aea58: 0xac8e0014  sw          $t6, 0x14($a0)
    ctx->pc = 0x1aea58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 14));
    // 0x1aea5c: 0xc06baee  jal         func_1AEBB8
    ctx->pc = 0x1AEA5Cu;
    SET_GPR_U32(ctx, 31, 0x1AEA64u);
    ctx->pc = 0x1AEA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEA5Cu;
    // 0x1aea60: 0xac8d0018  sw          $t5, 0x18($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEBB8u, 0x1AEA5Cu, 0x1AEA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEA64u;
label_1aea64:
    // 0x1aea64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aea64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aea68: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1aea68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1aea6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1aea6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aea70: 0x806bb66  j           func_1AED98
    ctx->pc = 0x1AEA70u;
    ctx->pc = 0x1AEA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEA70u;
    // 0x1aea74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AED98u;
    sub_001AED98_0x1aed98(rdram, ctx, runtime); return;
    ctx->pc = 0x1AEA78u;
}
