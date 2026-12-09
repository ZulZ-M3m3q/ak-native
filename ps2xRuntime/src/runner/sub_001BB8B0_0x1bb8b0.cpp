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

// Function: sub_001BB8B0
// Address: 0x1bb8b0 - 0x1bb900
void sub_001BB8B0_0x1bb8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB8B0_0x1bb8b0");
#endif

    switch (ctx->pc) {
        case 0x1bb8c4u: goto label_1bb8c4;
        case 0x1bb8ccu: goto label_1bb8cc;
        case 0x1bb8d4u: goto label_1bb8d4;
        case 0x1bb8dcu: goto label_1bb8dc;
        case 0x1bb8e4u: goto label_1bb8e4;
        case 0x1bb8ecu: goto label_1bb8ec;
        default: break;
    }

    ctx->pc = 0x1bb8b0u;

    // 0x1bb8b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb8b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bb8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bb8b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bb8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bb8bc: 0xc06eddc  jal         func_1BB770
    ctx->pc = 0x1BB8BCu;
    SET_GPR_U32(ctx, 31, 0x1BB8C4u);
    ctx->pc = 0x1BB8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8BCu;
    // 0x1bb8c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB770u, 0x1BB8BCu, 0x1BB8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8C4u;
label_1bb8c4:
    // 0x1bb8c4: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BB8C4u;
    SET_GPR_U32(ctx, 31, 0x1BB8CCu);
    ctx->pc = 0x1BB8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8C4u;
    // 0x1bb8c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BB8C4u, 0x1BB8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8CCu;
label_1bb8cc:
    // 0x1bb8cc: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BB8CCu;
    SET_GPR_U32(ctx, 31, 0x1BB8D4u);
    ctx->pc = 0x1BB8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8CCu;
    // 0x1bb8d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BB8CCu, 0x1BB8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8D4u;
label_1bb8d4:
    // 0x1bb8d4: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BB8D4u;
    SET_GPR_U32(ctx, 31, 0x1BB8DCu);
    ctx->pc = 0x1BB8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8D4u;
    // 0x1bb8d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BB8D4u, 0x1BB8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8DCu;
label_1bb8dc:
    // 0x1bb8dc: 0xc06ee02  jal         func_1BB808
    ctx->pc = 0x1BB8DCu;
    SET_GPR_U32(ctx, 31, 0x1BB8E4u);
    ctx->pc = 0x1BB8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8DCu;
    // 0x1bb8e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB808u, 0x1BB8DCu, 0x1BB8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8E4u;
label_1bb8e4:
    // 0x1bb8e4: 0xc06ee0e  jal         func_1BB838
    ctx->pc = 0x1BB8E4u;
    SET_GPR_U32(ctx, 31, 0x1BB8ECu);
    ctx->pc = 0x1BB8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8E4u;
    // 0x1bb8e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB838u, 0x1BB8E4u, 0x1BB8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8ECu;
label_1bb8ec:
    // 0x1bb8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bb8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb8f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bb8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb8f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bb8f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb8f8: 0x806ed96  j           func_1BB658
    ctx->pc = 0x1BB8F8u;
    ctx->pc = 0x1BB8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8F8u;
    // 0x1bb8fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB658u, 0x1BB8F8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB900u;
}
