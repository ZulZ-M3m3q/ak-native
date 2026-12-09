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

// Function: sub_001BC018
// Address: 0x1bc018 - 0x1bc068
void sub_001BC018_0x1bc018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC018_0x1bc018");
#endif

    switch (ctx->pc) {
        case 0x1bc02cu: goto label_1bc02c;
        case 0x1bc034u: goto label_1bc034;
        case 0x1bc03cu: goto label_1bc03c;
        case 0x1bc044u: goto label_1bc044;
        case 0x1bc04cu: goto label_1bc04c;
        case 0x1bc054u: goto label_1bc054;
        default: break;
    }

    ctx->pc = 0x1bc018u;

    // 0x1bc018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bc018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bc01c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bc01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bc020: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bc020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bc024: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BC024u;
    SET_GPR_U32(ctx, 31, 0x1BC02Cu);
    ctx->pc = 0x1BC028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC024u;
    // 0x1bc028: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BC024u, 0x1BC02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC02Cu;
label_1bc02c:
    // 0x1bc02c: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BC02Cu;
    SET_GPR_U32(ctx, 31, 0x1BC034u);
    ctx->pc = 0x1BC030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC02Cu;
    // 0x1bc030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BC02Cu, 0x1BC034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC034u;
label_1bc034:
    // 0x1bc034: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BC034u;
    SET_GPR_U32(ctx, 31, 0x1BC03Cu);
    ctx->pc = 0x1BC038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC034u;
    // 0x1bc038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BC034u, 0x1BC03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC03Cu;
label_1bc03c:
    // 0x1bc03c: 0xc06ef28  jal         func_1BBCA0
    ctx->pc = 0x1BC03Cu;
    SET_GPR_U32(ctx, 31, 0x1BC044u);
    ctx->pc = 0x1BC040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC03Cu;
    // 0x1bc040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCA0u, 0x1BC03Cu, 0x1BC044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC044u;
label_1bc044:
    // 0x1bc044: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BC044u;
    SET_GPR_U32(ctx, 31, 0x1BC04Cu);
    ctx->pc = 0x1BC048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC044u;
    // 0x1bc048: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BC044u, 0x1BC04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC04Cu;
label_1bc04c:
    // 0x1bc04c: 0xc06ef40  jal         func_1BBD00
    ctx->pc = 0x1BC04Cu;
    SET_GPR_U32(ctx, 31, 0x1BC054u);
    ctx->pc = 0x1BC050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC04Cu;
    // 0x1bc050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBD00u, 0x1BC04Cu, 0x1BC054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC054u;
label_1bc054:
    // 0x1bc054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bc054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc058: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bc058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc05c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc05cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc060: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BC060u;
    ctx->pc = 0x1BC064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC060u;
    // 0x1bc064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BC060u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC068u;
}
