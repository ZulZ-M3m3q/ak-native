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

// Function: sub_001CC830
// Address: 0x1cc830 - 0x1cc8ec
void sub_001CC830_0x1cc830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC830_0x1cc830");
#endif

    switch (ctx->pc) {
        case 0x1cc830u: goto label_1cc830;
        case 0x1cc834u: goto label_1cc834;
        case 0x1cc838u: goto label_1cc838;
        case 0x1cc83cu: goto label_1cc83c;
        case 0x1cc840u: goto label_1cc840;
        case 0x1cc844u: goto label_1cc844;
        case 0x1cc848u: goto label_1cc848;
        case 0x1cc84cu: goto label_1cc84c;
        case 0x1cc850u: goto label_1cc850;
        case 0x1cc854u: goto label_1cc854;
        case 0x1cc858u: goto label_1cc858;
        case 0x1cc85cu: goto label_1cc85c;
        case 0x1cc860u: goto label_1cc860;
        case 0x1cc864u: goto label_1cc864;
        case 0x1cc868u: goto label_1cc868;
        case 0x1cc86cu: goto label_1cc86c;
        case 0x1cc870u: goto label_1cc870;
        case 0x1cc874u: goto label_1cc874;
        case 0x1cc878u: goto label_1cc878;
        case 0x1cc87cu: goto label_1cc87c;
        case 0x1cc880u: goto label_1cc880;
        case 0x1cc884u: goto label_1cc884;
        case 0x1cc888u: goto label_1cc888;
        case 0x1cc88cu: goto label_1cc88c;
        case 0x1cc890u: goto label_1cc890;
        case 0x1cc894u: goto label_1cc894;
        case 0x1cc898u: goto label_1cc898;
        case 0x1cc89cu: goto label_1cc89c;
        case 0x1cc8a0u: goto label_1cc8a0;
        case 0x1cc8a4u: goto label_1cc8a4;
        case 0x1cc8a8u: goto label_1cc8a8;
        case 0x1cc8acu: goto label_1cc8ac;
        case 0x1cc8b0u: goto label_1cc8b0;
        case 0x1cc8b4u: goto label_1cc8b4;
        case 0x1cc8b8u: goto label_1cc8b8;
        case 0x1cc8bcu: goto label_1cc8bc;
        case 0x1cc8c0u: goto label_1cc8c0;
        case 0x1cc8c4u: goto label_1cc8c4;
        case 0x1cc8c8u: goto label_1cc8c8;
        case 0x1cc8ccu: goto label_1cc8cc;
        case 0x1cc8d0u: goto label_1cc8d0;
        case 0x1cc8d4u: goto label_1cc8d4;
        case 0x1cc8d8u: goto label_1cc8d8;
        case 0x1cc8dcu: goto label_1cc8dc;
        case 0x1cc8e0u: goto label_1cc8e0;
        case 0x1cc8e4u: goto label_1cc8e4;
        case 0x1cc8e8u: goto label_1cc8e8;
        default: break;
    }

    ctx->pc = 0x1cc830u;

label_1cc830:
    // 0x1cc830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc834:
    // 0x1cc834: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc838:
    // 0x1cc838: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc83c:
    // 0x1cc83c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc83cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc840:
    // 0x1cc840: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc840u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc844:
    // 0x1cc844: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc848:
    // 0x1cc848: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc848u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc84c:
    // 0x1cc84c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc84cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc850:
    // 0x1cc850: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc854:
    // 0x1cc854: 0xc07162d  jal         func_1C58B4
label_1cc858:
    if (ctx->pc == 0x1CC858u) {
        ctx->pc = 0x1CC85Cu;
        goto label_1cc85c;
    }
    ctx->pc = 0x1CC854u;
    SET_GPR_U32(ctx, 31, 0x1CC85Cu);
    ctx->pc = 0x1C58B4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C58B4u, 0x1CC854u, 0x1CC85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC85Cu;
label_1cc85c:
    // 0x1cc85c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc85cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc860:
    // 0x1cc860: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc860u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc864:
    // 0x1cc864: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc868:
    // 0x1cc868: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cc868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cc86c:
    // 0x1cc86c: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc870:
    if (ctx->pc == 0x1CC870u) {
        ctx->pc = 0x1CC874u;
        goto label_1cc874;
    }
    ctx->pc = 0x1CC86Cu;
    {
        const bool branch_taken_0x1cc86c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc86c) {
            ctx->pc = 0x1CC8CCu;
            goto label_1cc8cc;
        }
    }
    ctx->pc = 0x1CC874u;
label_1cc874:
    // 0x1cc874: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc878:
    // 0x1cc878: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc878u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc87c:
    // 0x1cc87c: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc87cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc880:
    // 0x1cc880: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cc880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cc884:
    // 0x1cc884: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc888:
    // 0x1cc888: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc88c:
    // 0x1cc88c: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cc88cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cc890:
    // 0x1cc890: 0x1e0f809  jalr        $t7
label_1cc894:
    if (ctx->pc == 0x1CC894u) {
        ctx->pc = 0x1CC898u;
        goto label_1cc898;
    }
    ctx->pc = 0x1CC890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC898u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC890u, 0x1CC898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC898u;
label_1cc898:
    // 0x1cc898: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc898u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc89c:
    // 0x1cc89c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc89cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc8a0:
    // 0x1cc8a0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc8a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc8a4:
    // 0x1cc8a4: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc8a8:
    if (ctx->pc == 0x1CC8A8u) {
        ctx->pc = 0x1CC8ACu;
        goto label_1cc8ac;
    }
    ctx->pc = 0x1CC8A4u;
    {
        const bool branch_taken_0x1cc8a4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc8a4) {
            ctx->pc = 0x1CC8CCu;
            goto label_1cc8cc;
        }
    }
    ctx->pc = 0x1CC8ACu;
label_1cc8ac:
    // 0x1cc8ac: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc8acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc8b0:
    // 0x1cc8b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc8b4:
    // 0x1cc8b4: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc8b8:
    if (ctx->pc == 0x1CC8B8u) {
        ctx->pc = 0x1CC8BCu;
        goto label_1cc8bc;
    }
    ctx->pc = 0x1CC8B4u;
    {
        const bool branch_taken_0x1cc8b4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc8b4) {
            ctx->pc = 0x1CC8CCu;
            goto label_1cc8cc;
        }
    }
    ctx->pc = 0x1CC8BCu;
label_1cc8bc:
    // 0x1cc8bc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc8c0:
    // 0x1cc8c0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc8c4:
    // 0x1cc8c4: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc8c8:
    if (ctx->pc == 0x1CC8C8u) {
        ctx->pc = 0x1CC8CCu;
        goto label_1cc8cc;
    }
    ctx->pc = 0x1CC8C4u;
    {
        const bool branch_taken_0x1cc8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc8c4) {
            ctx->pc = 0x1CC8D0u;
            goto label_1cc8d0;
        }
    }
    ctx->pc = 0x1CC8CCu;
label_1cc8cc:
    // 0x1cc8cc: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc8d0:
    // 0x1cc8d0: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc8d4:
    // 0x1cc8d4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc8d4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc8d8:
    // 0x1cc8d8: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc8d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc8dc:
    // 0x1cc8dc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc8e0:
    // 0x1cc8e0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc8e4:
    // 0x1cc8e4: 0x3e00008  jr          $ra
label_1cc8e8:
    if (ctx->pc == 0x1CC8E8u) {
        ctx->pc = 0x1CC8ECu;
        goto label_fallthrough_0x1cc8e4;
    }
    ctx->pc = 0x1CC8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc8e4:
    ctx->pc = 0x1CC8ECu;
}
