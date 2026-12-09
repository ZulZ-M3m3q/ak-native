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

// Function: sub_00193390
// Address: 0x193390 - 0x193410
void sub_00193390_0x193390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193390_0x193390");
#endif

    switch (ctx->pc) {
        case 0x1933b8u: goto label_1933b8;
        case 0x1933ccu: goto label_1933cc;
        case 0x1933d8u: goto label_1933d8;
        case 0x1933e8u: goto label_1933e8;
        default: break;
    }

    ctx->pc = 0x193390u;

    // 0x193390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x193390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x193394: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x193398: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19339c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19339cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1933a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1933a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1933a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1933a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1933a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933ac: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1933acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1933b0: 0xc064b76  jal         func_192DD8
    ctx->pc = 0x1933B0u;
    SET_GPR_U32(ctx, 31, 0x1933B8u);
    ctx->pc = 0x1933B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933B0u;
    // 0x1933b4: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192DD8u, 0x1933B0u, 0x1933B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933B8u;
label_1933b8:
    // 0x1933b8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1933b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1933bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1933c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933c4: 0xc064b6c  jal         func_192DB0
    ctx->pc = 0x1933C4u;
    SET_GPR_U32(ctx, 31, 0x1933CCu);
    ctx->pc = 0x1933C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933C4u;
    // 0x1933c8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192DB0u, 0x1933C4u, 0x1933CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933CCu;
label_1933cc:
    // 0x1933cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1933ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933d0: 0xc064d04  jal         func_193410
    ctx->pc = 0x1933D0u;
    SET_GPR_U32(ctx, 31, 0x1933D8u);
    ctx->pc = 0x1933D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933D0u;
    // 0x1933d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193410u, 0x1933D0u, 0x1933D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933D8u;
label_1933d8:
    // 0x1933d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1933d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1933dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933e0: 0xc064d30  jal         func_1934C0
    ctx->pc = 0x1933E0u;
    SET_GPR_U32(ctx, 31, 0x1933E8u);
    ctx->pc = 0x1933E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933E0u;
    // 0x1933e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1934C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1934C0u, 0x1933E0u, 0x1933E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933E8u;
label_1933e8:
    // 0x1933e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1933e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1933ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1933f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1933f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1933f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1933f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1933f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1933fc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1933fcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x193400: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x193400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193404: 0x8064c08  j           func_193020
    ctx->pc = 0x193404u;
    ctx->pc = 0x193408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193404u;
    // 0x193408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193020u, 0x193404u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19340Cu;
    // 0x19340c: 0x0  nop
    ctx->pc = 0x19340cu;
    // NOP
    ctx->pc = 0x193410u;
}
