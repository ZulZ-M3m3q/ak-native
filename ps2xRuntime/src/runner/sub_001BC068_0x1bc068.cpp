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

// Function: sub_001BC068
// Address: 0x1bc068 - 0x1bc0b8
void sub_001BC068_0x1bc068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC068_0x1bc068");
#endif

    switch (ctx->pc) {
        case 0x1bc07cu: goto label_1bc07c;
        case 0x1bc084u: goto label_1bc084;
        case 0x1bc08cu: goto label_1bc08c;
        case 0x1bc094u: goto label_1bc094;
        case 0x1bc09cu: goto label_1bc09c;
        case 0x1bc0a4u: goto label_1bc0a4;
        default: break;
    }

    ctx->pc = 0x1bc068u;

    // 0x1bc068: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bc068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bc06c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bc06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bc070: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bc070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bc074: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BC074u;
    SET_GPR_U32(ctx, 31, 0x1BC07Cu);
    ctx->pc = 0x1BC078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC074u;
    // 0x1bc078: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BC074u, 0x1BC07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC07Cu;
label_1bc07c:
    // 0x1bc07c: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BC07Cu;
    SET_GPR_U32(ctx, 31, 0x1BC084u);
    ctx->pc = 0x1BC080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC07Cu;
    // 0x1bc080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BC07Cu, 0x1BC084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC084u;
label_1bc084:
    // 0x1bc084: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BC084u;
    SET_GPR_U32(ctx, 31, 0x1BC08Cu);
    ctx->pc = 0x1BC088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC084u;
    // 0x1bc088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BC084u, 0x1BC08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC08Cu;
label_1bc08c:
    // 0x1bc08c: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BC08Cu;
    SET_GPR_U32(ctx, 31, 0x1BC094u);
    ctx->pc = 0x1BC090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC08Cu;
    // 0x1bc090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BC08Cu, 0x1BC094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC094u;
label_1bc094:
    // 0x1bc094: 0xc06ef4c  jal         func_1BBD30
    ctx->pc = 0x1BC094u;
    SET_GPR_U32(ctx, 31, 0x1BC09Cu);
    ctx->pc = 0x1BC098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC094u;
    // 0x1bc098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD30u, 0x1BC094u, 0x1BC09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC09Cu;
label_1bc09c:
    // 0x1bc09c: 0xc06ef6a  jal         func_1BBDA8
    ctx->pc = 0x1BC09Cu;
    SET_GPR_U32(ctx, 31, 0x1BC0A4u);
    ctx->pc = 0x1BC0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC09Cu;
    // 0x1bc0a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBDA8u, 0x1BC09Cu, 0x1BC0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC0A4u;
label_1bc0a4:
    // 0x1bc0a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc0a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bc0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc0ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc0acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc0b0: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BC0B0u;
    ctx->pc = 0x1BC0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC0B0u;
    // 0x1bc0b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BC0B0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC0B8u;
}
