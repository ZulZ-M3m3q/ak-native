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

// Function: sub_001BC0B8
// Address: 0x1bc0b8 - 0x1bc108
void sub_001BC0B8_0x1bc0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC0B8_0x1bc0b8");
#endif

    switch (ctx->pc) {
        case 0x1bc0ccu: goto label_1bc0cc;
        case 0x1bc0d4u: goto label_1bc0d4;
        case 0x1bc0dcu: goto label_1bc0dc;
        case 0x1bc0e4u: goto label_1bc0e4;
        case 0x1bc0ecu: goto label_1bc0ec;
        case 0x1bc0f4u: goto label_1bc0f4;
        default: break;
    }

    ctx->pc = 0x1bc0b8u;

    // 0x1bc0b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bc0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bc0bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bc0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bc0c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bc0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bc0c4: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BC0C4u;
    SET_GPR_U32(ctx, 31, 0x1BC0CCu);
    ctx->pc = 0x1BC0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0C4u;
    // 0x1bc0c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BC0C4u, 0x1BC0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0CCu;
label_1bc0cc:
    // 0x1bc0cc: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BC0CCu;
    SET_GPR_U32(ctx, 31, 0x1BC0D4u);
    ctx->pc = 0x1BC0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0CCu;
    // 0x1bc0d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BC0CCu, 0x1BC0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0D4u;
label_1bc0d4:
    // 0x1bc0d4: 0xc06ef28  jal         func_1BBCA0
    ctx->pc = 0x1BC0D4u;
    SET_GPR_U32(ctx, 31, 0x1BC0DCu);
    ctx->pc = 0x1BC0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0D4u;
    // 0x1bc0d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCA0u, 0x1BC0D4u, 0x1BC0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0DCu;
label_1bc0dc:
    // 0x1bc0dc: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BC0DCu;
    SET_GPR_U32(ctx, 31, 0x1BC0E4u);
    ctx->pc = 0x1BC0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0DCu;
    // 0x1bc0e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BC0DCu, 0x1BC0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0E4u;
label_1bc0e4:
    // 0x1bc0e4: 0xc06ef4c  jal         func_1BBD30
    ctx->pc = 0x1BC0E4u;
    SET_GPR_U32(ctx, 31, 0x1BC0ECu);
    ctx->pc = 0x1BC0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0E4u;
    // 0x1bc0e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD30u, 0x1BC0E4u, 0x1BC0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0ECu;
label_1bc0ec:
    // 0x1bc0ec: 0xc06ef6a  jal         func_1BBDA8
    ctx->pc = 0x1BC0ECu;
    SET_GPR_U32(ctx, 31, 0x1BC0F4u);
    ctx->pc = 0x1BC0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0ECu;
    // 0x1bc0f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBDA8u, 0x1BC0ECu, 0x1BC0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0F4u;
label_1bc0f4:
    // 0x1bc0f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc0f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc0f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bc0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc0fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc0fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc100: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BC100u;
    ctx->pc = 0x1BC104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC100u;
    // 0x1bc104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BC100u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC108u;
}
