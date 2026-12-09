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

// Function: sub_001BBEC0
// Address: 0x1bbec0 - 0x1bbf00
void sub_001BBEC0_0x1bbec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBEC0_0x1bbec0");
#endif

    switch (ctx->pc) {
        case 0x1bbed4u: goto label_1bbed4;
        case 0x1bbedcu: goto label_1bbedc;
        case 0x1bbee4u: goto label_1bbee4;
        case 0x1bbeecu: goto label_1bbeec;
        default: break;
    }

    ctx->pc = 0x1bbec0u;

    // 0x1bbec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bbec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bbec4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bbec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bbec8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bbec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bbecc: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BBECCu;
    SET_GPR_U32(ctx, 31, 0x1BBED4u);
    ctx->pc = 0x1BBED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBECCu;
    // 0x1bbed0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BBECCu, 0x1BBED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBED4u;
label_1bbed4:
    // 0x1bbed4: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BBED4u;
    SET_GPR_U32(ctx, 31, 0x1BBEDCu);
    ctx->pc = 0x1BBED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBED4u;
    // 0x1bbed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BBED4u, 0x1BBEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBEDCu;
label_1bbedc:
    // 0x1bbedc: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BBEDCu;
    SET_GPR_U32(ctx, 31, 0x1BBEE4u);
    ctx->pc = 0x1BBEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBEDCu;
    // 0x1bbee0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BBEDCu, 0x1BBEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBEE4u;
label_1bbee4:
    // 0x1bbee4: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BBEE4u;
    SET_GPR_U32(ctx, 31, 0x1BBEECu);
    ctx->pc = 0x1BBEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBEE4u;
    // 0x1bbee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BBEE4u, 0x1BBEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBEECu;
label_1bbeec:
    // 0x1bbeec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bbeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbef0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bbef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bbef4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bbef4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbef8: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BBEF8u;
    ctx->pc = 0x1BBEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBEF8u;
    // 0x1bbefc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BBEF8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BBF00u;
}
