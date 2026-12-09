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

// Function: sub_001BBF00
// Address: 0x1bbf00 - 0x1bbf40
void sub_001BBF00_0x1bbf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBF00_0x1bbf00");
#endif

    switch (ctx->pc) {
        case 0x1bbf14u: goto label_1bbf14;
        case 0x1bbf1cu: goto label_1bbf1c;
        case 0x1bbf24u: goto label_1bbf24;
        case 0x1bbf2cu: goto label_1bbf2c;
        default: break;
    }

    ctx->pc = 0x1bbf00u;

    // 0x1bbf00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bbf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bbf04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bbf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bbf08: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bbf08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bbf0c: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BBF0Cu;
    SET_GPR_U32(ctx, 31, 0x1BBF14u);
    ctx->pc = 0x1BBF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF0Cu;
    // 0x1bbf10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BBF0Cu, 0x1BBF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF14u;
label_1bbf14:
    // 0x1bbf14: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BBF14u;
    SET_GPR_U32(ctx, 31, 0x1BBF1Cu);
    ctx->pc = 0x1BBF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF14u;
    // 0x1bbf18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BBF14u, 0x1BBF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF1Cu;
label_1bbf1c:
    // 0x1bbf1c: 0xc06ef28  jal         func_1BBCA0
    ctx->pc = 0x1BBF1Cu;
    SET_GPR_U32(ctx, 31, 0x1BBF24u);
    ctx->pc = 0x1BBF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF1Cu;
    // 0x1bbf20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCA0u, 0x1BBF1Cu, 0x1BBF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF24u;
label_1bbf24:
    // 0x1bbf24: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BBF24u;
    SET_GPR_U32(ctx, 31, 0x1BBF2Cu);
    ctx->pc = 0x1BBF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF24u;
    // 0x1bbf28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BBF24u, 0x1BBF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF2Cu;
label_1bbf2c:
    // 0x1bbf2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bbf2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf30: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bbf30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bbf34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bbf34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbf38: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BBF38u;
    ctx->pc = 0x1BBF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF38u;
    // 0x1bbf3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BBF38u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BBF40u;
}
