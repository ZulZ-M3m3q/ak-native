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

// Function: sub_00194600
// Address: 0x194600 - 0x194650
void sub_00194600_0x194600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194600_0x194600");
#endif

    switch (ctx->pc) {
        case 0x19461cu: goto label_19461c;
        case 0x194630u: goto label_194630;
        default: break;
    }

    ctx->pc = 0x194600u;

    // 0x194600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x194604: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x194604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x194608: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19460c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19460cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x194610: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x194610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194614: 0xc06cf7c  jal         func_1B3DF0
    ctx->pc = 0x194614u;
    SET_GPR_U32(ctx, 31, 0x19461Cu);
    ctx->pc = 0x194618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194614u;
    // 0x194618: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3DF0u, 0x194614u, 0x19461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19461Cu;
label_19461c:
    // 0x19461c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19461cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194620: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194624: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x194624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194628: 0xc06cf38  jal         func_1B3CE0
    ctx->pc = 0x194628u;
    SET_GPR_U32(ctx, 31, 0x194630u);
    ctx->pc = 0x19462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194628u;
    // 0x19462c: 0x108140  sll         $s0, $s0, 5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3CE0u, 0x194628u, 0x194630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194630u;
label_194630:
    // 0x194630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x194630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194634: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194638: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x194638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19463c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19463cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x194640: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x194640u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194644: 0x22940  sll         $a1, $v0, 5
    ctx->pc = 0x194644u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x194648: 0x80651bc  j           func_1946F0
    ctx->pc = 0x194648u;
    ctx->pc = 0x19464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194648u;
    // 0x19464c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1946F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1946F0u, 0x194648u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x194650u;
}
