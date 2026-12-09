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

// Function: sub_00194650
// Address: 0x194650 - 0x1946a0
void sub_00194650_0x194650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194650_0x194650");
#endif

    switch (ctx->pc) {
        case 0x19466cu: goto label_19466c;
        case 0x194680u: goto label_194680;
        default: break;
    }

    ctx->pc = 0x194650u;

    // 0x194650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x194650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x194654: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x194654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x194658: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19465c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19465cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x194660: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x194660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194664: 0xc06cf7c  jal         func_1B3DF0
    ctx->pc = 0x194664u;
    SET_GPR_U32(ctx, 31, 0x19466Cu);
    ctx->pc = 0x194668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194664u;
    // 0x194668: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3DF0u, 0x194664u, 0x19466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19466Cu;
label_19466c:
    // 0x19466c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19466cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194674: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x194674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194678: 0xc06cf38  jal         func_1B3CE0
    ctx->pc = 0x194678u;
    SET_GPR_U32(ctx, 31, 0x194680u);
    ctx->pc = 0x19467Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194678u;
    // 0x19467c: 0x108140  sll         $s0, $s0, 5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3CE0u, 0x194678u, 0x194680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194680u;
label_194680:
    // 0x194680: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x194680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194684: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x194684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194688: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x194688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19468c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19468cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x194690: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x194690u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194694: 0x22940  sll         $a1, $v0, 5
    ctx->pc = 0x194694u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x194698: 0x80651cc  j           func_194730
    ctx->pc = 0x194698u;
    ctx->pc = 0x19469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194698u;
    // 0x19469c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194730u, 0x194698u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1946A0u;
}
