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

// Function: sub_001C87A4
// Address: 0x1c87a4 - 0x1c890c
void sub_001C87A4_0x1c87a4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C87A4_0x1c87a4");
#endif

    switch (ctx->pc) {
        case 0x1c87a4u: goto label_1c87a4;
        case 0x1c87a8u: goto label_1c87a8;
        case 0x1c87acu: goto label_1c87ac;
        case 0x1c87b0u: goto label_1c87b0;
        case 0x1c87b4u: goto label_1c87b4;
        case 0x1c87b8u: goto label_1c87b8;
        case 0x1c87bcu: goto label_1c87bc;
        case 0x1c87c0u: goto label_1c87c0;
        case 0x1c87c4u: goto label_1c87c4;
        case 0x1c87c8u: goto label_1c87c8;
        case 0x1c87ccu: goto label_1c87cc;
        case 0x1c87d0u: goto label_1c87d0;
        case 0x1c87d4u: goto label_1c87d4;
        case 0x1c87d8u: goto label_1c87d8;
        case 0x1c87dcu: goto label_1c87dc;
        case 0x1c87e0u: goto label_1c87e0;
        case 0x1c87e4u: goto label_1c87e4;
        case 0x1c87e8u: goto label_1c87e8;
        case 0x1c87ecu: goto label_1c87ec;
        case 0x1c87f0u: goto label_1c87f0;
        case 0x1c87f4u: goto label_1c87f4;
        case 0x1c87f8u: goto label_1c87f8;
        case 0x1c87fcu: goto label_1c87fc;
        case 0x1c8800u: goto label_1c8800;
        case 0x1c8804u: goto label_1c8804;
        case 0x1c8808u: goto label_1c8808;
        case 0x1c880cu: goto label_1c880c;
        case 0x1c8810u: goto label_1c8810;
        case 0x1c8814u: goto label_1c8814;
        case 0x1c8818u: goto label_1c8818;
        case 0x1c881cu: goto label_1c881c;
        case 0x1c8820u: goto label_1c8820;
        case 0x1c8824u: goto label_1c8824;
        case 0x1c8828u: goto label_1c8828;
        case 0x1c882cu: goto label_1c882c;
        case 0x1c8830u: goto label_1c8830;
        case 0x1c8834u: goto label_1c8834;
        case 0x1c8838u: goto label_1c8838;
        case 0x1c883cu: goto label_1c883c;
        case 0x1c8840u: goto label_1c8840;
        case 0x1c8844u: goto label_1c8844;
        case 0x1c8848u: goto label_1c8848;
        case 0x1c884cu: goto label_1c884c;
        case 0x1c8850u: goto label_1c8850;
        case 0x1c8854u: goto label_1c8854;
        case 0x1c8858u: goto label_1c8858;
        case 0x1c885cu: goto label_1c885c;
        case 0x1c8860u: goto label_1c8860;
        case 0x1c8864u: goto label_1c8864;
        case 0x1c8868u: goto label_1c8868;
        case 0x1c886cu: goto label_1c886c;
        case 0x1c8870u: goto label_1c8870;
        case 0x1c8874u: goto label_1c8874;
        case 0x1c8878u: goto label_1c8878;
        case 0x1c887cu: goto label_1c887c;
        case 0x1c8880u: goto label_1c8880;
        case 0x1c8884u: goto label_1c8884;
        case 0x1c8888u: goto label_1c8888;
        case 0x1c888cu: goto label_1c888c;
        case 0x1c8890u: goto label_1c8890;
        case 0x1c8894u: goto label_1c8894;
        case 0x1c8898u: goto label_1c8898;
        case 0x1c889cu: goto label_1c889c;
        case 0x1c88a0u: goto label_1c88a0;
        case 0x1c88a4u: goto label_1c88a4;
        case 0x1c88a8u: goto label_1c88a8;
        case 0x1c88acu: goto label_1c88ac;
        case 0x1c88b0u: goto label_1c88b0;
        case 0x1c88b4u: goto label_1c88b4;
        case 0x1c88b8u: goto label_1c88b8;
        case 0x1c88bcu: goto label_1c88bc;
        case 0x1c88c0u: goto label_1c88c0;
        case 0x1c88c4u: goto label_1c88c4;
        case 0x1c88c8u: goto label_1c88c8;
        case 0x1c88ccu: goto label_1c88cc;
        case 0x1c88d0u: goto label_1c88d0;
        case 0x1c88d4u: goto label_1c88d4;
        case 0x1c88d8u: goto label_1c88d8;
        case 0x1c88dcu: goto label_1c88dc;
        case 0x1c88e0u: goto label_1c88e0;
        case 0x1c88e4u: goto label_1c88e4;
        case 0x1c88e8u: goto label_1c88e8;
        case 0x1c88ecu: goto label_1c88ec;
        case 0x1c88f0u: goto label_1c88f0;
        case 0x1c88f4u: goto label_1c88f4;
        case 0x1c88f8u: goto label_1c88f8;
        case 0x1c88fcu: goto label_1c88fc;
        case 0x1c8900u: goto label_1c8900;
        case 0x1c8904u: goto label_1c8904;
        case 0x1c8908u: goto label_1c8908;
        default: break;
    }

    ctx->pc = 0x1c87a4u;

label_1c87a4:
    // 0x1c87a4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c87a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1c87a8:
    // 0x1c87a8: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c87a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_1c87ac:
    // 0x1c87ac: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c87acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1c87b0:
    // 0x1c87b0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c87b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c87b4:
    // 0x1c87b4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c87b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c87b8:
    // 0x1c87b8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c87b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c87bc:
    // 0x1c87bc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c87bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c87c0:
    // 0x1c87c0: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c87c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
label_1c87c4:
    // 0x1c87c4: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1c87c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
label_1c87c8:
    // 0x1c87c8: 0xafc90014  sw          $t1, 0x14($fp)
    ctx->pc = 0x1c87c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 9));
label_1c87cc:
    // 0x1c87cc: 0xafca0018  sw          $t2, 0x18($fp)
    ctx->pc = 0x1c87ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 10));
label_1c87d0:
    // 0x1c87d0: 0xc072574  jal         func_1C95D0
label_1c87d4:
    if (ctx->pc == 0x1C87D4u) {
        ctx->pc = 0x1C87D8u;
        goto label_1c87d8;
    }
    ctx->pc = 0x1C87D0u;
    SET_GPR_U32(ctx, 31, 0x1C87D8u);
    ctx->pc = 0x1C95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C95D0u, 0x1C87D0u, 0x1C87D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C87D8u;
label_1c87d8:
    // 0x1c87d8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c87d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c87dc:
    // 0x1c87dc: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c87dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1c87e0:
    // 0x1c87e0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c87e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1c87e4:
    // 0x1c87e4: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1c87e8:
    if (ctx->pc == 0x1C87E8u) {
        ctx->pc = 0x1C87ECu;
        goto label_1c87ec;
    }
    ctx->pc = 0x1C87E4u;
    {
        const bool branch_taken_0x1c87e4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c87e4) {
            ctx->pc = 0x1C87FCu;
            goto label_1c87fc;
        }
    }
    ctx->pc = 0x1C87ECu;
label_1c87ec:
    // 0x1c87ec: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c87ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1c87f0:
    // 0x1c87f0: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c87f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1c87f4:
    // 0x1c87f4: 0x1000003e  b           . + 4 + (0x3E << 2)
label_1c87f8:
    if (ctx->pc == 0x1C87F8u) {
        ctx->pc = 0x1C87FCu;
        goto label_1c87fc;
    }
    ctx->pc = 0x1C87F4u;
    {
        const bool branch_taken_0x1c87f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c87f4) {
            ctx->pc = 0x1C88F0u;
            goto label_1c88f0;
        }
    }
    ctx->pc = 0x1C87FCu;
label_1c87fc:
    // 0x1c87fc: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x1c87fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1c8800:
    // 0x1c8800: 0xc0725f0  jal         func_1C97C0
label_1c8804:
    if (ctx->pc == 0x1C8804u) {
        ctx->pc = 0x1C8808u;
        goto label_1c8808;
    }
    ctx->pc = 0x1C8800u;
    SET_GPR_U32(ctx, 31, 0x1C8808u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C8800u, 0x1C8808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8808u;
label_1c8808:
    // 0x1c8808: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8808u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c880c:
    // 0x1c880c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c880cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1c8810:
    // 0x1c8810: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c8810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c8814:
    // 0x1c8814: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c8818:
    if (ctx->pc == 0x1C8818u) {
        ctx->pc = 0x1C881Cu;
        goto label_1c881c;
    }
    ctx->pc = 0x1C8814u;
    {
        const bool branch_taken_0x1c8814 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8814) {
            ctx->pc = 0x1C8838u;
            goto label_1c8838;
        }
    }
    ctx->pc = 0x1C881Cu;
label_1c881c:
    // 0x1c881c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c881cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c8820:
    // 0x1c8820: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c8820u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1c8824:
    // 0x1c8824: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c8824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1c8828:
    // 0x1c8828: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c8828u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c882c:
    // 0x1c882c: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c882cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1c8830:
    // 0x1c8830: 0x1000002f  b           . + 4 + (0x2F << 2)
label_1c8834:
    if (ctx->pc == 0x1C8834u) {
        ctx->pc = 0x1C8838u;
        goto label_1c8838;
    }
    ctx->pc = 0x1C8830u;
    {
        const bool branch_taken_0x1c8830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8830) {
            ctx->pc = 0x1C88F0u;
            goto label_1c88f0;
        }
    }
    ctx->pc = 0x1C8838u;
label_1c8838:
    // 0x1c8838: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1c8838u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c883c:
    // 0x1c883c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c883cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8840:
    // 0x1c8840: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c8840u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
label_1c8844:
    // 0x1c8844: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1c8844u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c8848:
    // 0x1c8848: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c884c:
    // 0x1c884c: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1c884cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
label_1c8850:
    // 0x1c8850: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1c8850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c8854:
    // 0x1c8854: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8858:
    // 0x1c8858: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c8858u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
label_1c885c:
    // 0x1c885c: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1c885cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c8860:
    // 0x1c8860: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c8860u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8864:
    // 0x1c8864: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1c8864u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
label_1c8868:
    // 0x1c8868: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1c8868u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c886c:
    // 0x1c886c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c886cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c8870:
    // 0x1c8870: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c8870u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c8874:
    // 0x1c8874: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1c8874u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c8878:
    // 0x1c8878: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c8878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c887c:
    // 0x1c887c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c887cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c8880:
    // 0x1c8880: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1c8880u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
label_1c8884:
    // 0x1c8884: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c8884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c8888:
    // 0x1c8888: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1c8888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1c888c:
    // 0x1c888c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c888cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c8890:
    // 0x1c8890: 0x8fc40024  lw          $a0, 0x24($fp)
    ctx->pc = 0x1c8890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c8894:
    // 0x1c8894: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c8894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8898:
    // 0x1c8898: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c8898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c889c:
    // 0x1c889c: 0x8fc70010  lw          $a3, 0x10($fp)
    ctx->pc = 0x1c889cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c88a0:
    // 0x1c88a0: 0x8fc80014  lw          $t0, 0x14($fp)
    ctx->pc = 0x1c88a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c88a4:
    // 0x1c88a4: 0x8fc90018  lw          $t1, 0x18($fp)
    ctx->pc = 0x1c88a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c88a8:
    // 0x1c88a8: 0x1e0f809  jalr        $t7
label_1c88ac:
    if (ctx->pc == 0x1C88ACu) {
        ctx->pc = 0x1C88B0u;
        goto label_1c88b0;
    }
    ctx->pc = 0x1C88A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C88B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C88A8u, 0x1C88B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C88B0u;
label_1c88b0:
    // 0x1c88b0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c88b0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c88b4:
    // 0x1c88b4: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c88b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c88b8:
    // 0x1c88b8: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c88b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c88bc:
    // 0x1c88bc: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1c88c0:
    if (ctx->pc == 0x1C88C0u) {
        ctx->pc = 0x1C88C4u;
        goto label_1c88c4;
    }
    ctx->pc = 0x1C88BCu;
    {
        const bool branch_taken_0x1c88bc = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c88bc) {
            ctx->pc = 0x1C88E4u;
            goto label_1c88e4;
        }
    }
    ctx->pc = 0x1C88C4u;
label_1c88c4:
    // 0x1c88c4: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c88c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c88c8:
    // 0x1c88c8: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c88c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c88cc:
    // 0x1c88cc: 0xc0725bc  jal         func_1C96F0
label_1c88d0:
    if (ctx->pc == 0x1C88D0u) {
        ctx->pc = 0x1C88D4u;
        goto label_1c88d4;
    }
    ctx->pc = 0x1C88CCu;
    SET_GPR_U32(ctx, 31, 0x1C88D4u);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C88CCu, 0x1C88D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C88D4u;
label_1c88d4:
    // 0x1c88d4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c88d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c88d8:
    // 0x1c88d8: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c88d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1c88dc:
    // 0x1c88dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_1c88e0:
    if (ctx->pc == 0x1C88E0u) {
        ctx->pc = 0x1C88E4u;
        goto label_1c88e4;
    }
    ctx->pc = 0x1C88DCu;
    {
        const bool branch_taken_0x1c88dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c88dc) {
            ctx->pc = 0x1C88F0u;
            goto label_1c88f0;
        }
    }
    ctx->pc = 0x1C88E4u;
label_1c88e4:
    // 0x1c88e4: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c88e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1c88e8:
    // 0x1c88e8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c88e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c88ec:
    // 0x1c88ec: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c88ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1c88f0:
    // 0x1c88f0: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x1c88f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1c88f4:
    // 0x1c88f4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c88f4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c88f8:
    // 0x1c88f8: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c88f8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1c88fc:
    // 0x1c88fc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c88fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1c8900:
    // 0x1c8900: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c8900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1c8904:
    // 0x1c8904: 0x3e00008  jr          $ra
label_1c8908:
    if (ctx->pc == 0x1C8908u) {
        ctx->pc = 0x1C890Cu;
        goto label_fallthrough_0x1c8904;
    }
    ctx->pc = 0x1C8904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c8904:
    ctx->pc = 0x1C890Cu;
}
