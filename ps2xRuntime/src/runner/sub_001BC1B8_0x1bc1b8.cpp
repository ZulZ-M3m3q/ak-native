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

// Function: sub_001BC1B8
// Address: 0x1bc1b8 - 0x1bc210
void sub_001BC1B8_0x1bc1b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC1B8_0x1bc1b8");
#endif

    switch (ctx->pc) {
        case 0x1bc1ccu: goto label_1bc1cc;
        case 0x1bc1d4u: goto label_1bc1d4;
        case 0x1bc1dcu: goto label_1bc1dc;
        case 0x1bc1e4u: goto label_1bc1e4;
        case 0x1bc1ecu: goto label_1bc1ec;
        case 0x1bc1f4u: goto label_1bc1f4;
        case 0x1bc1fcu: goto label_1bc1fc;
        default: break;
    }

    ctx->pc = 0x1bc1b8u;

    // 0x1bc1b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bc1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bc1bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bc1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bc1c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bc1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bc1c4: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BC1C4u;
    SET_GPR_U32(ctx, 31, 0x1BC1CCu);
    ctx->pc = 0x1BC1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1C4u;
    // 0x1bc1c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BC1C4u, 0x1BC1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1CCu;
label_1bc1cc:
    // 0x1bc1cc: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BC1CCu;
    SET_GPR_U32(ctx, 31, 0x1BC1D4u);
    ctx->pc = 0x1BC1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1CCu;
    // 0x1bc1d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BC1CCu, 0x1BC1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1D4u;
label_1bc1d4:
    // 0x1bc1d4: 0xc06ef28  jal         func_1BBCA0
    ctx->pc = 0x1BC1D4u;
    SET_GPR_U32(ctx, 31, 0x1BC1DCu);
    ctx->pc = 0x1BC1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1D4u;
    // 0x1bc1d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCA0u, 0x1BC1D4u, 0x1BC1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1DCu;
label_1bc1dc:
    // 0x1bc1dc: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BC1DCu;
    SET_GPR_U32(ctx, 31, 0x1BC1E4u);
    ctx->pc = 0x1BC1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1DCu;
    // 0x1bc1e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BC1DCu, 0x1BC1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1E4u;
label_1bc1e4:
    // 0x1bc1e4: 0xc06ef40  jal         func_1BBD00
    ctx->pc = 0x1BC1E4u;
    SET_GPR_U32(ctx, 31, 0x1BC1ECu);
    ctx->pc = 0x1BC1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1E4u;
    // 0x1bc1e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD00u, 0x1BC1E4u, 0x1BC1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1ECu;
label_1bc1ec:
    // 0x1bc1ec: 0xc06ef4c  jal         func_1BBD30
    ctx->pc = 0x1BC1ECu;
    SET_GPR_U32(ctx, 31, 0x1BC1F4u);
    ctx->pc = 0x1BC1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1ECu;
    // 0x1bc1f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD30u, 0x1BC1ECu, 0x1BC1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1F4u;
label_1bc1f4:
    // 0x1bc1f4: 0xc06ef6a  jal         func_1BBDA8
    ctx->pc = 0x1BC1F4u;
    SET_GPR_U32(ctx, 31, 0x1BC1FCu);
    ctx->pc = 0x1BC1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1F4u;
    // 0x1bc1f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBDA8u, 0x1BC1F4u, 0x1BC1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1FCu;
label_1bc1fc:
    // 0x1bc1fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc200: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bc200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc204: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc204u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc208: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BC208u;
    ctx->pc = 0x1BC20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC208u;
    // 0x1bc20c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BC208u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC210u;
}
