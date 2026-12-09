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

// Function: sub_00197810
// Address: 0x197810 - 0x197870
void sub_00197810_0x197810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197810_0x197810");
#endif

    switch (ctx->pc) {
        case 0x197824u: goto label_197824;
        case 0x19782cu: goto label_19782c;
        case 0x197834u: goto label_197834;
        case 0x19783cu: goto label_19783c;
        case 0x197844u: goto label_197844;
        case 0x19784cu: goto label_19784c;
        case 0x197858u: goto label_197858;
        default: break;
    }

    ctx->pc = 0x197810u;

    // 0x197810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197814: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x197814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x197818: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x197818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x19781c: 0xc0665ae  jal         func_1996B8
    ctx->pc = 0x19781Cu;
    SET_GPR_U32(ctx, 31, 0x197824u);
    ctx->pc = 0x197820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19781Cu;
    // 0x197820: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1996B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1996B8u, 0x19781Cu, 0x197824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197824u;
label_197824:
    // 0x197824: 0xc067cb2  jal         func_19F2C8
    ctx->pc = 0x197824u;
    SET_GPR_U32(ctx, 31, 0x19782Cu);
    ctx->pc = 0x197828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197824u;
    // 0x197828: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2C8u, 0x197824u, 0x19782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19782Cu;
label_19782c:
    // 0x19782c: 0xc06d8a6  jal         func_1B6298
    ctx->pc = 0x19782Cu;
    SET_GPR_U32(ctx, 31, 0x197834u);
    ctx->pc = 0x197830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19782Cu;
    // 0x197830: 0x26040a40  addiu       $a0, $s0, 0xA40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6298u, 0x19782Cu, 0x197834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197834u;
label_197834:
    // 0x197834: 0xc06d98a  jal         func_1B6628
    ctx->pc = 0x197834u;
    SET_GPR_U32(ctx, 31, 0x19783Cu);
    ctx->pc = 0x197838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197834u;
    // 0x197838: 0x26040a80  addiu       $a0, $s0, 0xA80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6628u, 0x197834u, 0x19783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19783Cu;
label_19783c:
    // 0x19783c: 0xc06d9ee  jal         func_1B67B8
    ctx->pc = 0x19783Cu;
    SET_GPR_U32(ctx, 31, 0x197844u);
    ctx->pc = 0x197840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19783Cu;
    // 0x197840: 0x26041300  addiu       $a0, $s0, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B67B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B67B8u, 0x19783Cu, 0x197844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197844u;
label_197844:
    // 0x197844: 0xc06da9c  jal         func_1B6A70
    ctx->pc = 0x197844u;
    SET_GPR_U32(ctx, 31, 0x19784Cu);
    ctx->pc = 0x197848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197844u;
    // 0x197848: 0x26041340  addiu       $a0, $s0, 0x1340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6A70u, 0x197844u, 0x19784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19784Cu;
label_19784c:
    // 0x19784c: 0x261001c0  addiu       $s0, $s0, 0x1C0
    ctx->pc = 0x19784cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    // 0x197850: 0xc06d072  jal         func_1B41C8
    ctx->pc = 0x197850u;
    SET_GPR_U32(ctx, 31, 0x197858u);
    ctx->pc = 0x197854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197850u;
    // 0x197854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B41C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B41C8u, 0x197850u, 0x197858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197858u;
label_197858:
    // 0x197858: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x197858u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19785c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19785cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197860: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x197860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197864: 0x3e00008  jr          $ra
    ctx->pc = 0x197864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197864u;
        // 0x197868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19786Cu;
    // 0x19786c: 0x0  nop
    ctx->pc = 0x19786cu;
    // NOP
    ctx->pc = 0x197870u;
}
