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

// Function: sub_001BC108
// Address: 0x1bc108 - 0x1bc160
void sub_001BC108_0x1bc108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC108_0x1bc108");
#endif

    switch (ctx->pc) {
        case 0x1bc11cu: goto label_1bc11c;
        case 0x1bc124u: goto label_1bc124;
        case 0x1bc12cu: goto label_1bc12c;
        case 0x1bc134u: goto label_1bc134;
        case 0x1bc13cu: goto label_1bc13c;
        case 0x1bc144u: goto label_1bc144;
        case 0x1bc14cu: goto label_1bc14c;
        default: break;
    }

    ctx->pc = 0x1bc108u;

    // 0x1bc108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bc108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bc10c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bc10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bc110: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bc110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bc114: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BC114u;
    SET_GPR_U32(ctx, 31, 0x1BC11Cu);
    ctx->pc = 0x1BC118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC114u;
    // 0x1bc118: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BC114u, 0x1BC11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC11Cu;
label_1bc11c:
    // 0x1bc11c: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BC11Cu;
    SET_GPR_U32(ctx, 31, 0x1BC124u);
    ctx->pc = 0x1BC120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC11Cu;
    // 0x1bc120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BC11Cu, 0x1BC124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC124u;
label_1bc124:
    // 0x1bc124: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BC124u;
    SET_GPR_U32(ctx, 31, 0x1BC12Cu);
    ctx->pc = 0x1BC128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC124u;
    // 0x1bc128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BC124u, 0x1BC12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC12Cu;
label_1bc12c:
    // 0x1bc12c: 0xc06ef28  jal         func_1BBCA0
    ctx->pc = 0x1BC12Cu;
    SET_GPR_U32(ctx, 31, 0x1BC134u);
    ctx->pc = 0x1BC130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC12Cu;
    // 0x1bc130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCA0u, 0x1BC12Cu, 0x1BC134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC134u;
label_1bc134:
    // 0x1bc134: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BC134u;
    SET_GPR_U32(ctx, 31, 0x1BC13Cu);
    ctx->pc = 0x1BC138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC134u;
    // 0x1bc138: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BC134u, 0x1BC13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC13Cu;
label_1bc13c:
    // 0x1bc13c: 0xc06ef4c  jal         func_1BBD30
    ctx->pc = 0x1BC13Cu;
    SET_GPR_U32(ctx, 31, 0x1BC144u);
    ctx->pc = 0x1BC140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC13Cu;
    // 0x1bc140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD30u, 0x1BC13Cu, 0x1BC144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC144u;
label_1bc144:
    // 0x1bc144: 0xc06ef6a  jal         func_1BBDA8
    ctx->pc = 0x1BC144u;
    SET_GPR_U32(ctx, 31, 0x1BC14Cu);
    ctx->pc = 0x1BC148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC144u;
    // 0x1bc148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBDA8u, 0x1BC144u, 0x1BC14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC14Cu;
label_1bc14c:
    // 0x1bc14c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc150: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bc150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc154: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc154u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc158: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BC158u;
    ctx->pc = 0x1BC15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC158u;
    // 0x1bc15c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BC158u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC160u;
}
