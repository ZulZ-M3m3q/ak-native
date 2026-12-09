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

// Function: sub_001935F8
// Address: 0x1935f8 - 0x193650
void sub_001935F8_0x1935f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001935F8_0x1935f8");
#endif

    switch (ctx->pc) {
        case 0x19361cu: goto label_19361c;
        case 0x193630u: goto label_193630;
        default: break;
    }

    ctx->pc = 0x1935f8u;

    // 0x1935f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1935f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1935fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1935fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x193600: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x193604: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x193604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x193608: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x193608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19360c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19360cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x193610: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x193610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193614: 0xc064b76  jal         func_192DD8
    ctx->pc = 0x193614u;
    SET_GPR_U32(ctx, 31, 0x19361Cu);
    ctx->pc = 0x193618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193614u;
    // 0x193618: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192DD8u, 0x193614u, 0x19361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19361Cu;
label_19361c:
    // 0x19361c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19361cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193620: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x193620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193624: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x193624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193628: 0xc064d94  jal         func_193650
    ctx->pc = 0x193628u;
    SET_GPR_U32(ctx, 31, 0x193630u);
    ctx->pc = 0x19362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193628u;
    // 0x19362c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193650u, 0x193628u, 0x193630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193630u;
label_193630:
    // 0x193630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193634: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x193634u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x193638: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193638u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19363c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19363cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193640: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x193640u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193644: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x193644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x193648: 0x8064c08  j           func_193020
    ctx->pc = 0x193648u;
    ctx->pc = 0x19364Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193648u;
    // 0x19364c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193020u, 0x193648u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x193650u;
}
