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

// Function: sub_001C47B0
// Address: 0x1c47b0 - 0x1c48d8
void sub_001C47B0_0x1c47b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C47B0_0x1c47b0");
#endif

    switch (ctx->pc) {
        case 0x1c47d4u: goto label_1c47d4;
        case 0x1c47f0u: goto label_1c47f0;
        case 0x1c4830u: goto label_1c4830;
        case 0x1c4838u: goto label_1c4838;
        case 0x1c484cu: goto label_1c484c;
        case 0x1c4868u: goto label_1c4868;
        case 0x1c4874u: goto label_1c4874;
        case 0x1c487cu: goto label_1c487c;
        case 0x1c48acu: goto label_1c48ac;
        case 0x1c48b8u: goto label_1c48b8;
        case 0x1c48c0u: goto label_1c48c0;
        default: break;
    }

    ctx->pc = 0x1c47b0u;

    // 0x1c47b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c47b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c47b4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c47b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1c47b8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c47b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c47bc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c47bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47c0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c47c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c47c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c47c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c47c8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c47c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1c47cc: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x1C47CCu;
    SET_GPR_U32(ctx, 31, 0x1C47D4u);
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x1C47CCu, 0x1C47D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C47D4u;
label_1c47d4:
    // 0x1c47d4: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1c47d4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47d8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c47d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c47dc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1c47dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1c47e0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c47e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47e4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x1c47e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c47e8: 0xc0838dc  jal         func_20E370
    ctx->pc = 0x1C47E8u;
    SET_GPR_U32(ctx, 31, 0x1C47F0u);
    ctx->pc = 0x20E370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E370u, 0x1C47E8u, 0x1C47F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C47F0u;
label_1c47f0:
    // 0x1c47f0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c47f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c47f4: 0x25ee0020  addiu       $t6, $t7, 0x20
    ctx->pc = 0x1c47f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1c47f8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c47f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c47fc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1c47fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1c4800: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1c4800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4804: 0x3c054e55  lui         $a1, 0x4E55
    ctx->pc = 0x1c4804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20053 << 16));
    // 0x1c4808: 0x34a54645  ori         $a1, $a1, 0x4645
    ctx->pc = 0x1c4808u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17989);
    // 0x1c480c: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x1c480cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x1c4810: 0x24c648d8  addiu       $a2, $a2, 0x48D8
    ctx->pc = 0x1c4810u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18648));
    // 0x1c4814: 0x3c070041  lui         $a3, 0x41
    ctx->pc = 0x1c4814u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65 << 16));
    // 0x1c4818: 0x24e71180  addiu       $a3, $a3, 0x1180
    ctx->pc = 0x1c4818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4480));
    // 0x1c481c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c481cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4820: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c4820u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4824: 0x1e0502d  daddu       $t2, $t7, $zero
    ctx->pc = 0x1c4824u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4828: 0xc083902  jal         func_20E408
    ctx->pc = 0x1C4828u;
    SET_GPR_U32(ctx, 31, 0x1C4830u);
    ctx->pc = 0x20E408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E408u, 0x1C4828u, 0x1C4830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4830u;
label_1c4830:
    // 0x1c4830: 0xc0828d0  jal         func_20A340
    ctx->pc = 0x1C4830u;
    SET_GPR_U32(ctx, 31, 0x1C4838u);
    ctx->pc = 0x20A340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A340u, 0x1C4830u, 0x1C4838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4838u;
label_1c4838:
    // 0x1c4838: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c4838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c483c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1c483cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1c4840: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c4840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4844: 0xc083980  jal         func_20E600
    ctx->pc = 0x1C4844u;
    SET_GPR_U32(ctx, 31, 0x1C484Cu);
    ctx->pc = 0x20E600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E600u, 0x1C4844u, 0x1C484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C484Cu;
label_1c484c:
    // 0x1c484c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c484cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4850: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c4850u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c4854: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c4854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4858: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C4858u;
    {
        const bool branch_taken_0x1c4858 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4858) {
            ctx->pc = 0x1C4868u;
            goto label_1c4868;
        }
    }
    ctx->pc = 0x1C4860u;
    // 0x1c4860: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C4860u;
    {
        const bool branch_taken_0x1c4860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4860) {
            ctx->pc = 0x1C487Cu;
            goto label_1c487c;
        }
    }
    ctx->pc = 0x1C4868u;
label_1c4868:
    // 0x1c4868: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c4868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c486c: 0xc083996  jal         func_20E658
    ctx->pc = 0x1C486Cu;
    SET_GPR_U32(ctx, 31, 0x1C4874u);
    ctx->pc = 0x20E658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E658u, 0x1C486Cu, 0x1C4874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4874u;
label_1c4874:
    // 0x1c4874: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1C4874u;
    {
        const bool branch_taken_0x1c4874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4874) {
            ctx->pc = 0x1C4838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4838;
        }
    }
    ctx->pc = 0x1C487Cu;
label_1c487c:
    // 0x1c487c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c487cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c4880: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c4880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1c4884: 0x15e0ffea  bnez        $t7, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1C4884u;
    {
        const bool branch_taken_0x1c4884 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4884) {
            ctx->pc = 0x1C4830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4830;
        }
    }
    ctx->pc = 0x1C488Cu;
    // 0x1c488c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c488cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c4890: 0x25ee0020  addiu       $t6, $t7, 0x20
    ctx->pc = 0x1c4890u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1c4894: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c4894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c4898: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1c4898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1c489c: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1c489cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48a0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c48a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48a4: 0xc083936  jal         func_20E4D8
    ctx->pc = 0x1C48A4u;
    SET_GPR_U32(ctx, 31, 0x1C48ACu);
    ctx->pc = 0x20E4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E4D8u, 0x1C48A4u, 0x1C48ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48ACu;
label_1c48ac:
    // 0x1c48ac: 0x8f84a3ac  lw          $a0, -0x5C54($gp)
    ctx->pc = 0x1c48acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943660)));
    // 0x1c48b0: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C48B0u;
    SET_GPR_U32(ctx, 31, 0x1C48B8u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C48B0u, 0x1C48B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48B8u;
label_1c48b8:
    // 0x1c48b8: 0xc082898  jal         func_20A260
    ctx->pc = 0x1C48B8u;
    SET_GPR_U32(ctx, 31, 0x1C48C0u);
    ctx->pc = 0x20A260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A260u, 0x1C48B8u, 0x1C48C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C48C0u;
label_1c48c0:
    // 0x1c48c0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c48c0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c48c4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c48c4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c48c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c48c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c48cc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c48ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c48d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C48D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C48D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C48D8u;
}
