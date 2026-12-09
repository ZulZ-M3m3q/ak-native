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

// Function: sub_00101448
// Address: 0x101448 - 0x101478
void sub_00101448_0x101448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101448_0x101448");
#endif

    switch (ctx->pc) {
        case 0x10145cu: goto label_10145c;
        default: break;
    }

    ctx->pc = 0x101448u;

    // 0x101448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x101448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10144c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10144cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101450: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x101450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x101454: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x101454u;
    SET_GPR_U32(ctx, 31, 0x10145Cu);
    ctx->pc = 0x101458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101454u;
    // 0x101458: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x101454u, 0x10145Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10145Cu;
label_10145c:
    // 0x10145c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10145cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101460: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x101460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x101464: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x101464u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x101468: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x101468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10146c: 0x80413ce  j           func_104F38
    ctx->pc = 0x10146Cu;
    ctx->pc = 0x101470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10146Cu;
    // 0x101470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104F38u, 0x10146Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x101474u;
    // 0x101474: 0x0  nop
    ctx->pc = 0x101474u;
    // NOP
    ctx->pc = 0x101478u;
}
