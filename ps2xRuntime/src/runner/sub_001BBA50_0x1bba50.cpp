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

// Function: sub_001BBA50
// Address: 0x1bba50 - 0x1bbaa8
void sub_001BBA50_0x1bba50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBA50_0x1bba50");
#endif

    switch (ctx->pc) {
        case 0x1bba64u: goto label_1bba64;
        case 0x1bba6cu: goto label_1bba6c;
        case 0x1bba74u: goto label_1bba74;
        case 0x1bba7cu: goto label_1bba7c;
        case 0x1bba84u: goto label_1bba84;
        case 0x1bba8cu: goto label_1bba8c;
        case 0x1bba94u: goto label_1bba94;
        default: break;
    }

    ctx->pc = 0x1bba50u;

    // 0x1bba50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bba50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bba54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bba54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bba58: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bba58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bba5c: 0xc06eddc  jal         func_1BB770
    ctx->pc = 0x1BBA5Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA64u);
    ctx->pc = 0x1BBA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA5Cu;
    // 0x1bba60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB770u, 0x1BBA5Cu, 0x1BBA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA64u;
label_1bba64:
    // 0x1bba64: 0xc06ed4e  jal         func_1BB538
    ctx->pc = 0x1BBA64u;
    SET_GPR_U32(ctx, 31, 0x1BBA6Cu);
    ctx->pc = 0x1BBA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA64u;
    // 0x1bba68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB538u, 0x1BBA64u, 0x1BBA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA6Cu;
label_1bba6c:
    // 0x1bba6c: 0xc06ed66  jal         func_1BB598
    ctx->pc = 0x1BBA6Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA74u);
    ctx->pc = 0x1BBA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA6Cu;
    // 0x1bba70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB598u, 0x1BBA6Cu, 0x1BBA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA74u;
label_1bba74:
    // 0x1bba74: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BBA74u;
    SET_GPR_U32(ctx, 31, 0x1BBA7Cu);
    ctx->pc = 0x1BBA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA74u;
    // 0x1bba78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BBA74u, 0x1BBA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA7Cu;
label_1bba7c:
    // 0x1bba7c: 0xc06ed72  jal         func_1BB5C8
    ctx->pc = 0x1BBA7Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA84u);
    ctx->pc = 0x1BBA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA7Cu;
    // 0x1bba80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5C8u, 0x1BBA7Cu, 0x1BBA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA84u;
label_1bba84:
    // 0x1bba84: 0xc06ee02  jal         func_1BB808
    ctx->pc = 0x1BBA84u;
    SET_GPR_U32(ctx, 31, 0x1BBA8Cu);
    ctx->pc = 0x1BBA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA84u;
    // 0x1bba88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB808u, 0x1BBA84u, 0x1BBA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA8Cu;
label_1bba8c:
    // 0x1bba8c: 0xc06ee0e  jal         func_1BB838
    ctx->pc = 0x1BBA8Cu;
    SET_GPR_U32(ctx, 31, 0x1BBA94u);
    ctx->pc = 0x1BBA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBA8Cu;
    // 0x1bba90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB838u, 0x1BBA8Cu, 0x1BBA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBA94u;
label_1bba94:
    // 0x1bba94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bba94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba98: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bba98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bba9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bba9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbaa0: 0x806ed96  j           func_1BB658
    ctx->pc = 0x1BBAA0u;
    ctx->pc = 0x1BBAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAA0u;
    // 0x1bbaa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB658u, 0x1BBAA0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BBAA8u;
}
