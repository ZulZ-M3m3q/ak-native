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

// Function: sub_001BB9A8
// Address: 0x1bb9a8 - 0x1bb9f8
void sub_001BB9A8_0x1bb9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB9A8_0x1bb9a8");
#endif

    switch (ctx->pc) {
        case 0x1bb9bcu: goto label_1bb9bc;
        case 0x1bb9c4u: goto label_1bb9c4;
        case 0x1bb9ccu: goto label_1bb9cc;
        case 0x1bb9d4u: goto label_1bb9d4;
        case 0x1bb9dcu: goto label_1bb9dc;
        case 0x1bb9e4u: goto label_1bb9e4;
        default: break;
    }

    ctx->pc = 0x1bb9a8u;

    // 0x1bb9a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb9ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bb9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bb9b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bb9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bb9b4: 0xc06eddc  jal         func_1BB770
    ctx->pc = 0x1BB9B4u;
    SET_GPR_U32(ctx, 31, 0x1BB9BCu);
    ctx->pc = 0x1BB9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9B4u;
    // 0x1bb9b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB770u, 0x1BB9B4u, 0x1BB9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9BCu;
label_1bb9bc:
    // 0x1bb9bc: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BB9BCu;
    SET_GPR_U32(ctx, 31, 0x1BB9C4u);
    ctx->pc = 0x1BB9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9BCu;
    // 0x1bb9c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BB9BCu, 0x1BB9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9C4u;
label_1bb9c4:
    // 0x1bb9c4: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BB9C4u;
    SET_GPR_U32(ctx, 31, 0x1BB9CCu);
    ctx->pc = 0x1BB9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9C4u;
    // 0x1bb9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BB9C4u, 0x1BB9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9CCu;
label_1bb9cc:
    // 0x1bb9cc: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BB9CCu;
    SET_GPR_U32(ctx, 31, 0x1BB9D4u);
    ctx->pc = 0x1BB9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9CCu;
    // 0x1bb9d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BB9CCu, 0x1BB9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9D4u;
label_1bb9d4:
    // 0x1bb9d4: 0xc06ee02  jal         func_1BB808
    ctx->pc = 0x1BB9D4u;
    SET_GPR_U32(ctx, 31, 0x1BB9DCu);
    ctx->pc = 0x1BB9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9D4u;
    // 0x1bb9d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB808u, 0x1BB9D4u, 0x1BB9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9DCu;
label_1bb9dc:
    // 0x1bb9dc: 0xc06ee0e  jal         func_1BB838
    ctx->pc = 0x1BB9DCu;
    SET_GPR_U32(ctx, 31, 0x1BB9E4u);
    ctx->pc = 0x1BB9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9DCu;
    // 0x1bb9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB838u, 0x1BB9DCu, 0x1BB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB9E4u;
label_1bb9e4:
    // 0x1bb9e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bb9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb9e8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bb9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bb9ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bb9ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb9f0: 0x806ed96  j           func_1BB658
    ctx->pc = 0x1BB9F0u;
    ctx->pc = 0x1BB9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB9F0u;
    // 0x1bb9f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB658u, 0x1BB9F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB9F8u;
}
