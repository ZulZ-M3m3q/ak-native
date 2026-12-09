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

// Function: sub_001BBFD0
// Address: 0x1bbfd0 - 0x1bc018
void sub_001BBFD0_0x1bbfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBFD0_0x1bbfd0");
#endif

    switch (ctx->pc) {
        case 0x1bbfe4u: goto label_1bbfe4;
        case 0x1bbfecu: goto label_1bbfec;
        case 0x1bbff4u: goto label_1bbff4;
        case 0x1bbffcu: goto label_1bbffc;
        case 0x1bc004u: goto label_1bc004;
        default: break;
    }

    ctx->pc = 0x1bbfd0u;

    // 0x1bbfd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bbfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bbfd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bbfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bbfd8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bbfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bbfdc: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BBFDCu;
    SET_GPR_U32(ctx, 31, 0x1BBFE4u);
    ctx->pc = 0x1BBFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFDCu;
    // 0x1bbfe0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BBFDCu, 0x1BBFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFE4u;
label_1bbfe4:
    // 0x1bbfe4: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BBFE4u;
    SET_GPR_U32(ctx, 31, 0x1BBFECu);
    ctx->pc = 0x1BBFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFE4u;
    // 0x1bbfe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BBFE4u, 0x1BBFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFECu;
label_1bbfec:
    // 0x1bbfec: 0xc06ef28  jal         func_1BBCA0
    ctx->pc = 0x1BBFECu;
    SET_GPR_U32(ctx, 31, 0x1BBFF4u);
    ctx->pc = 0x1BBFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFECu;
    // 0x1bbff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCA0u, 0x1BBFECu, 0x1BBFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFF4u;
label_1bbff4:
    // 0x1bbff4: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BBFF4u;
    SET_GPR_U32(ctx, 31, 0x1BBFFCu);
    ctx->pc = 0x1BBFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFF4u;
    // 0x1bbff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BBFF4u, 0x1BBFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFFCu;
label_1bbffc:
    // 0x1bbffc: 0xc06ef40  jal         func_1BBD00
    ctx->pc = 0x1BBFFCu;
    SET_GPR_U32(ctx, 31, 0x1BC004u);
    ctx->pc = 0x1BC000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFFCu;
    // 0x1bc000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD00u, 0x1BBFFCu, 0x1BC004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC004u;
label_1bc004:
    // 0x1bc004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc008: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bc008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc00c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc00cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc010: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BC010u;
    ctx->pc = 0x1BC014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC010u;
    // 0x1bc014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BC010u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC018u;
}
