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

// Function: sub_001BBF40
// Address: 0x1bbf40 - 0x1bbf88
void sub_001BBF40_0x1bbf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBF40_0x1bbf40");
#endif

    switch (ctx->pc) {
        case 0x1bbf54u: goto label_1bbf54;
        case 0x1bbf5cu: goto label_1bbf5c;
        case 0x1bbf64u: goto label_1bbf64;
        case 0x1bbf6cu: goto label_1bbf6c;
        case 0x1bbf74u: goto label_1bbf74;
        default: break;
    }

    ctx->pc = 0x1bbf40u;

    // 0x1bbf40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bbf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bbf44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bbf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bbf48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bbf48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bbf4c: 0xc06ef02  jal         func_1BBC08
    ctx->pc = 0x1BBF4Cu;
    SET_GPR_U32(ctx, 31, 0x1BBF54u);
    ctx->pc = 0x1BBF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF4Cu;
    // 0x1bbf50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBC08u, 0x1BBF4Cu, 0x1BBF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF54u;
label_1bbf54:
    // 0x1bbf54: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BBF54u;
    SET_GPR_U32(ctx, 31, 0x1BBF5Cu);
    ctx->pc = 0x1BBF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF54u;
    // 0x1bbf58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BBF54u, 0x1BBF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF5Cu;
label_1bbf5c:
    // 0x1bbf5c: 0xc06ed5a  jal         func_1BB568
    ctx->pc = 0x1BBF5Cu;
    SET_GPR_U32(ctx, 31, 0x1BBF64u);
    ctx->pc = 0x1BBF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF5Cu;
    // 0x1bbf60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB568u, 0x1BBF5Cu, 0x1BBF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF64u;
label_1bbf64:
    // 0x1bbf64: 0xc06ef28  jal         func_1BBCA0
    ctx->pc = 0x1BBF64u;
    SET_GPR_U32(ctx, 31, 0x1BBF6Cu);
    ctx->pc = 0x1BBF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF64u;
    // 0x1bbf68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCA0u, 0x1BBF64u, 0x1BBF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF6Cu;
label_1bbf6c:
    // 0x1bbf6c: 0xc06ef34  jal         func_1BBCD0
    ctx->pc = 0x1BBF6Cu;
    SET_GPR_U32(ctx, 31, 0x1BBF74u);
    ctx->pc = 0x1BBF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF6Cu;
    // 0x1bbf70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBCD0u, 0x1BBF6Cu, 0x1BBF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF74u;
label_1bbf74:
    // 0x1bbf74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bbf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf78: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bbf78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bbf7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bbf7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbf80: 0x806ef88  j           func_1BBE20
    ctx->pc = 0x1BBF80u;
    ctx->pc = 0x1BBF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF80u;
    // 0x1bbf84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE20u, 0x1BBF80u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BBF88u;
}
