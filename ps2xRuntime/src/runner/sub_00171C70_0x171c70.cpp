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

// Function: sub_00171C70
// Address: 0x171c70 - 0x171ca8
void sub_00171C70_0x171c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171C70_0x171c70");
#endif

    switch (ctx->pc) {
        case 0x171c88u: goto label_171c88;
        default: break;
    }

    ctx->pc = 0x171c70u;

    // 0x171c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171c74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171c78: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x171c7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171c80: 0xc05c14c  jal         func_170530
    ctx->pc = 0x171C80u;
    SET_GPR_U32(ctx, 31, 0x171C88u);
    ctx->pc = 0x171C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171C80u;
    // 0x171c84: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171C80u, 0x171C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171C88u;
label_171c88:
    // 0x171c88: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x171c88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x171c8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x171c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171c90: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x171c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x171c94: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171c98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171c98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171c9c: 0x805af76  j           func_16BDD8
    ctx->pc = 0x171C9Cu;
    ctx->pc = 0x171CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171C9Cu;
    // 0x171ca0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BDD8u;
    sub_0016BDD8_0x16bdd8(rdram, ctx, runtime); return;
    ctx->pc = 0x171CA4u;
    // 0x171ca4: 0x0  nop
    ctx->pc = 0x171ca4u;
    // NOP
    ctx->pc = 0x171ca8u;
}
