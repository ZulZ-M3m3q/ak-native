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

// Function: sub_001BC160
// Address: 0x1bc160 - 0x1bc1b8
void sub_001BC160_0x1bc160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC160_0x1bc160");
#endif

    switch (ctx->pc) {
        case 0x1bc174u: goto label_1bc174;
        case 0x1bc17cu: goto label_1bc17c;
        case 0x1bc184u: goto label_1bc184;
        case 0x1bc18cu: goto label_1bc18c;
        case 0x1bc194u: goto label_1bc194;
        case 0x1bc19cu: goto label_1bc19c;
        case 0x1bc1a4u: goto label_1bc1a4;
        default: break;
    }

    ctx->pc = 0x1bc160u;

    // 0x1bc160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bc160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bc164: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bc164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bc168: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bc168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bc16c: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BC16Cu;
    SET_GPR_U32(ctx, 31, 0x1BC174u);
    ctx->pc = 0x1BC170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC16Cu;
    // 0x1bc170: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BC16Cu, 0x1BC174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC174u;
label_1bc174:
    // 0x1bc174: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BC174u;
    SET_GPR_U32(ctx, 31, 0x1BC17Cu);
    ctx->pc = 0x1BC178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC174u;
    // 0x1bc178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BC174u, 0x1BC17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC17Cu;
label_1bc17c:
    // 0x1bc17c: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BC17Cu;
    SET_GPR_U32(ctx, 31, 0x1BC184u);
    ctx->pc = 0x1BC180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC17Cu;
    // 0x1bc180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BC17Cu, 0x1BC184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC184u;
label_1bc184:
    // 0x1bc184: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BC184u;
    SET_GPR_U32(ctx, 31, 0x1BC18Cu);
    ctx->pc = 0x1BC188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC184u;
    // 0x1bc188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BC184u, 0x1BC18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC18Cu;
label_1bc18c:
    // 0x1bc18c: 0xc06ef40  jal         func_1BBD00
    ctx->pc = 0x1BC18Cu;
    SET_GPR_U32(ctx, 31, 0x1BC194u);
    ctx->pc = 0x1BC190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC18Cu;
    // 0x1bc190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD00u, 0x1BC18Cu, 0x1BC194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC194u;
label_1bc194:
    // 0x1bc194: 0xc06ef4c  jal         func_1BBD30
    ctx->pc = 0x1BC194u;
    SET_GPR_U32(ctx, 31, 0x1BC19Cu);
    ctx->pc = 0x1BC198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC194u;
    // 0x1bc198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD30u, 0x1BC194u, 0x1BC19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC19Cu;
label_1bc19c:
    // 0x1bc19c: 0xc06ef6a  jal         func_1BBDA8
    ctx->pc = 0x1BC19Cu;
    SET_GPR_U32(ctx, 31, 0x1BC1A4u);
    ctx->pc = 0x1BC1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC19Cu;
    // 0x1bc1a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBDA8u, 0x1BC19Cu, 0x1BC1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC1A4u;
label_1bc1a4:
    // 0x1bc1a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc1a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bc1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc1ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc1acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc1b0: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BC1B0u;
    ctx->pc = 0x1BC1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC1B0u;
    // 0x1bc1b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BC1B0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC1B8u;
}
