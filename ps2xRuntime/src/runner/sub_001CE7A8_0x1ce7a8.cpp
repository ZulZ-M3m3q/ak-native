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

// Function: sub_001CE7A8
// Address: 0x1ce7a8 - 0x1ce928
void sub_001CE7A8_0x1ce7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE7A8_0x1ce7a8");
#endif

    switch (ctx->pc) {
        case 0x1ce7a8u: goto label_1ce7a8;
        case 0x1ce7acu: goto label_1ce7ac;
        case 0x1ce7b0u: goto label_1ce7b0;
        case 0x1ce7b4u: goto label_1ce7b4;
        case 0x1ce7b8u: goto label_1ce7b8;
        case 0x1ce7bcu: goto label_1ce7bc;
        case 0x1ce7c0u: goto label_1ce7c0;
        case 0x1ce7c4u: goto label_1ce7c4;
        case 0x1ce7c8u: goto label_1ce7c8;
        case 0x1ce7ccu: goto label_1ce7cc;
        case 0x1ce7d0u: goto label_1ce7d0;
        case 0x1ce7d4u: goto label_1ce7d4;
        case 0x1ce7d8u: goto label_1ce7d8;
        case 0x1ce7dcu: goto label_1ce7dc;
        case 0x1ce7e0u: goto label_1ce7e0;
        case 0x1ce7e4u: goto label_1ce7e4;
        case 0x1ce7e8u: goto label_1ce7e8;
        case 0x1ce7ecu: goto label_1ce7ec;
        case 0x1ce7f0u: goto label_1ce7f0;
        case 0x1ce7f4u: goto label_1ce7f4;
        case 0x1ce7f8u: goto label_1ce7f8;
        case 0x1ce7fcu: goto label_1ce7fc;
        case 0x1ce800u: goto label_1ce800;
        case 0x1ce804u: goto label_1ce804;
        case 0x1ce808u: goto label_1ce808;
        case 0x1ce80cu: goto label_1ce80c;
        case 0x1ce810u: goto label_1ce810;
        case 0x1ce814u: goto label_1ce814;
        case 0x1ce818u: goto label_1ce818;
        case 0x1ce81cu: goto label_1ce81c;
        case 0x1ce820u: goto label_1ce820;
        case 0x1ce824u: goto label_1ce824;
        case 0x1ce828u: goto label_1ce828;
        case 0x1ce82cu: goto label_1ce82c;
        case 0x1ce830u: goto label_1ce830;
        case 0x1ce834u: goto label_1ce834;
        case 0x1ce838u: goto label_1ce838;
        case 0x1ce83cu: goto label_1ce83c;
        case 0x1ce840u: goto label_1ce840;
        case 0x1ce844u: goto label_1ce844;
        case 0x1ce848u: goto label_1ce848;
        case 0x1ce84cu: goto label_1ce84c;
        case 0x1ce850u: goto label_1ce850;
        case 0x1ce854u: goto label_1ce854;
        case 0x1ce858u: goto label_1ce858;
        case 0x1ce85cu: goto label_1ce85c;
        case 0x1ce860u: goto label_1ce860;
        case 0x1ce864u: goto label_1ce864;
        case 0x1ce868u: goto label_1ce868;
        case 0x1ce86cu: goto label_1ce86c;
        case 0x1ce870u: goto label_1ce870;
        case 0x1ce874u: goto label_1ce874;
        case 0x1ce878u: goto label_1ce878;
        case 0x1ce87cu: goto label_1ce87c;
        case 0x1ce880u: goto label_1ce880;
        case 0x1ce884u: goto label_1ce884;
        case 0x1ce888u: goto label_1ce888;
        case 0x1ce88cu: goto label_1ce88c;
        case 0x1ce890u: goto label_1ce890;
        case 0x1ce894u: goto label_1ce894;
        case 0x1ce898u: goto label_1ce898;
        case 0x1ce89cu: goto label_1ce89c;
        case 0x1ce8a0u: goto label_1ce8a0;
        case 0x1ce8a4u: goto label_1ce8a4;
        case 0x1ce8a8u: goto label_1ce8a8;
        case 0x1ce8acu: goto label_1ce8ac;
        case 0x1ce8b0u: goto label_1ce8b0;
        case 0x1ce8b4u: goto label_1ce8b4;
        case 0x1ce8b8u: goto label_1ce8b8;
        case 0x1ce8bcu: goto label_1ce8bc;
        case 0x1ce8c0u: goto label_1ce8c0;
        case 0x1ce8c4u: goto label_1ce8c4;
        case 0x1ce8c8u: goto label_1ce8c8;
        case 0x1ce8ccu: goto label_1ce8cc;
        case 0x1ce8d0u: goto label_1ce8d0;
        case 0x1ce8d4u: goto label_1ce8d4;
        case 0x1ce8d8u: goto label_1ce8d8;
        case 0x1ce8dcu: goto label_1ce8dc;
        case 0x1ce8e0u: goto label_1ce8e0;
        case 0x1ce8e4u: goto label_1ce8e4;
        case 0x1ce8e8u: goto label_1ce8e8;
        case 0x1ce8ecu: goto label_1ce8ec;
        case 0x1ce8f0u: goto label_1ce8f0;
        case 0x1ce8f4u: goto label_1ce8f4;
        case 0x1ce8f8u: goto label_1ce8f8;
        case 0x1ce8fcu: goto label_1ce8fc;
        case 0x1ce900u: goto label_1ce900;
        case 0x1ce904u: goto label_1ce904;
        case 0x1ce908u: goto label_1ce908;
        case 0x1ce90cu: goto label_1ce90c;
        case 0x1ce910u: goto label_1ce910;
        case 0x1ce914u: goto label_1ce914;
        case 0x1ce918u: goto label_1ce918;
        case 0x1ce91cu: goto label_1ce91c;
        case 0x1ce920u: goto label_1ce920;
        case 0x1ce924u: goto label_1ce924;
        default: break;
    }

    ctx->pc = 0x1ce7a8u;

label_1ce7a8:
    // 0x1ce7a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ce7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1ce7ac:
    // 0x1ce7ac: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1ce7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_1ce7b0:
    // 0x1ce7b0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ce7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1ce7b4:
    // 0x1ce7b4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce7b4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ce7b8:
    // 0x1ce7b8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ce7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ce7bc:
    // 0x1ce7bc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ce7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1ce7c0:
    // 0x1ce7c0: 0x8f8fa3c8  lw          $t7, -0x5C38($gp)
    ctx->pc = 0x1ce7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943688)));
label_1ce7c4:
    // 0x1ce7c4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ce7c8:
    if (ctx->pc == 0x1CE7C8u) {
        ctx->pc = 0x1CE7CCu;
        goto label_1ce7cc;
    }
    ctx->pc = 0x1CE7C4u;
    {
        const bool branch_taken_0x1ce7c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce7c4) {
            ctx->pc = 0x1CE7E8u;
            goto label_1ce7e8;
        }
    }
    ctx->pc = 0x1CE7CCu;
label_1ce7cc:
    // 0x1ce7cc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce7d0:
    // 0x1ce7d0: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1ce7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1ce7d4:
    // 0x1ce7d4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1ce7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1ce7d8:
    // 0x1ce7d8: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1ce7d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
label_1ce7dc:
    // 0x1ce7dc: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1ce7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1ce7e0:
    // 0x1ce7e0: 0x1000004a  b           . + 4 + (0x4A << 2)
label_1ce7e4:
    if (ctx->pc == 0x1CE7E4u) {
        ctx->pc = 0x1CE7E8u;
        goto label_1ce7e8;
    }
    ctx->pc = 0x1CE7E0u;
    {
        const bool branch_taken_0x1ce7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce7e0) {
            ctx->pc = 0x1CE90Cu;
            goto label_1ce90c;
        }
    }
    ctx->pc = 0x1CE7E8u;
label_1ce7e8:
    // 0x1ce7e8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1ce7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce7ec:
    // 0x1ce7ec: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ce7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ce7f0:
    // 0x1ce7f0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ce7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1ce7f4:
    // 0x1ce7f4: 0xc073b09  jal         func_1CEC24
label_1ce7f8:
    if (ctx->pc == 0x1CE7F8u) {
        ctx->pc = 0x1CE7FCu;
        goto label_1ce7fc;
    }
    ctx->pc = 0x1CE7F4u;
    SET_GPR_U32(ctx, 31, 0x1CE7FCu);
    ctx->pc = 0x1CEC24u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC24u, 0x1CE7F4u, 0x1CE7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE7FCu;
label_1ce7fc:
    // 0x1ce7fc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce7fcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce800:
    // 0x1ce800: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1ce800u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1ce804:
    // 0x1ce804: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce808:
    // 0x1ce808: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ce80c:
    if (ctx->pc == 0x1CE80Cu) {
        ctx->pc = 0x1CE810u;
        goto label_1ce810;
    }
    ctx->pc = 0x1CE808u;
    {
        const bool branch_taken_0x1ce808 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce808) {
            ctx->pc = 0x1CE82Cu;
            goto label_1ce82c;
        }
    }
    ctx->pc = 0x1CE810u;
label_1ce810:
    // 0x1ce810: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce810u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce814:
    // 0x1ce814: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1ce814u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1ce818:
    // 0x1ce818: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1ce818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1ce81c:
    // 0x1ce81c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1ce81cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1ce820:
    // 0x1ce820: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1ce820u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1ce824:
    // 0x1ce824: 0x10000039  b           . + 4 + (0x39 << 2)
label_1ce828:
    if (ctx->pc == 0x1CE828u) {
        ctx->pc = 0x1CE82Cu;
        goto label_1ce82c;
    }
    ctx->pc = 0x1CE824u;
    {
        const bool branch_taken_0x1ce824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce824) {
            ctx->pc = 0x1CE90Cu;
            goto label_1ce90c;
        }
    }
    ctx->pc = 0x1CE82Cu;
label_1ce82c:
    // 0x1ce82c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1ce82cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce830:
    // 0x1ce830: 0x8fc40020  lw          $a0, 0x20($fp)
    ctx->pc = 0x1ce830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce834:
    // 0x1ce834: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ce834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1ce838:
    // 0x1ce838: 0xc073b24  jal         func_1CEC90
label_1ce83c:
    if (ctx->pc == 0x1CE83Cu) {
        ctx->pc = 0x1CE840u;
        goto label_1ce840;
    }
    ctx->pc = 0x1CE838u;
    SET_GPR_U32(ctx, 31, 0x1CE840u);
    ctx->pc = 0x1CEC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC90u, 0x1CE838u, 0x1CE840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE840u;
label_1ce840:
    // 0x1ce840: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce840u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce844:
    // 0x1ce844: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce844u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce848:
    // 0x1ce848: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1ce848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce84c:
    // 0x1ce84c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1ce850:
    if (ctx->pc == 0x1CE850u) {
        ctx->pc = 0x1CE854u;
        goto label_1ce854;
    }
    ctx->pc = 0x1CE84Cu;
    {
        const bool branch_taken_0x1ce84c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce84c) {
            ctx->pc = 0x1CE870u;
            goto label_1ce870;
        }
    }
    ctx->pc = 0x1CE854u;
label_1ce854:
    // 0x1ce854: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce854u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce858:
    // 0x1ce858: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1ce858u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1ce85c:
    // 0x1ce85c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1ce85cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1ce860:
    // 0x1ce860: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1ce860u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
label_1ce864:
    // 0x1ce864: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1ce864u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1ce868:
    // 0x1ce868: 0x10000028  b           . + 4 + (0x28 << 2)
label_1ce86c:
    if (ctx->pc == 0x1CE86Cu) {
        ctx->pc = 0x1CE870u;
        goto label_1ce870;
    }
    ctx->pc = 0x1CE868u;
    {
        const bool branch_taken_0x1ce868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce868) {
            ctx->pc = 0x1CE90Cu;
            goto label_1ce90c;
        }
    }
    ctx->pc = 0x1CE870u;
label_1ce870:
    // 0x1ce870: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce874:
    // 0x1ce874: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1ce874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1ce878:
    // 0x1ce878: 0x8fc40024  lw          $a0, 0x24($fp)
    ctx->pc = 0x1ce878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce87c:
    // 0x1ce87c: 0x1e0f809  jalr        $t7
label_1ce880:
    if (ctx->pc == 0x1CE880u) {
        ctx->pc = 0x1CE884u;
        goto label_1ce884;
    }
    ctx->pc = 0x1CE87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CE884u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE87Cu, 0x1CE884u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE884u;
label_1ce884:
    // 0x1ce884: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce884u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce888:
    // 0x1ce888: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ce888u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ce88c:
    // 0x1ce88c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ce88cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ce890:
    // 0x1ce890: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
label_1ce894:
    if (ctx->pc == 0x1CE894u) {
        ctx->pc = 0x1CE898u;
        goto label_1ce898;
    }
    ctx->pc = 0x1CE890u;
    {
        const bool branch_taken_0x1ce890 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ce890) {
            ctx->pc = 0x1CE8B4u;
            goto label_1ce8b4;
        }
    }
    ctx->pc = 0x1CE898u;
label_1ce898:
    // 0x1ce898: 0x8fc40024  lw          $a0, 0x24($fp)
    ctx->pc = 0x1ce898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce89c:
    // 0x1ce89c: 0xc073b99  jal         func_1CEE64
label_1ce8a0:
    if (ctx->pc == 0x1CE8A0u) {
        ctx->pc = 0x1CE8A4u;
        goto label_1ce8a4;
    }
    ctx->pc = 0x1CE89Cu;
    SET_GPR_U32(ctx, 31, 0x1CE8A4u);
    ctx->pc = 0x1CEE64u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE64u, 0x1CE89Cu, 0x1CE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE8A4u;
label_1ce8a4:
    // 0x1ce8a4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ce8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ce8a8:
    // 0x1ce8a8: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1ce8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1ce8ac:
    // 0x1ce8ac: 0x10000017  b           . + 4 + (0x17 << 2)
label_1ce8b0:
    if (ctx->pc == 0x1CE8B0u) {
        ctx->pc = 0x1CE8B4u;
        goto label_1ce8b4;
    }
    ctx->pc = 0x1CE8ACu;
    {
        const bool branch_taken_0x1ce8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce8ac) {
            ctx->pc = 0x1CE90Cu;
            goto label_1ce90c;
        }
    }
    ctx->pc = 0x1CE8B4u;
label_1ce8b4:
    // 0x1ce8b4: 0x8fc40024  lw          $a0, 0x24($fp)
    ctx->pc = 0x1ce8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce8b8:
    // 0x1ce8b8: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ce8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ce8bc:
    // 0x1ce8bc: 0xc073ba7  jal         func_1CEE9C
label_1ce8c0:
    if (ctx->pc == 0x1CE8C0u) {
        ctx->pc = 0x1CE8C4u;
        goto label_1ce8c4;
    }
    ctx->pc = 0x1CE8BCu;
    SET_GPR_U32(ctx, 31, 0x1CE8C4u);
    ctx->pc = 0x1CEE9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE9Cu, 0x1CE8BCu, 0x1CE8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE8C4u;
label_1ce8c4:
    // 0x1ce8c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce8c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce8c8:
    // 0x1ce8c8: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ce8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ce8cc:
    // 0x1ce8cc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ce8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ce8d0:
    // 0x1ce8d0: 0x5e1000b  bgez        $t7, . + 4 + (0xB << 2)
label_1ce8d4:
    if (ctx->pc == 0x1CE8D4u) {
        ctx->pc = 0x1CE8D8u;
        goto label_1ce8d8;
    }
    ctx->pc = 0x1CE8D0u;
    {
        const bool branch_taken_0x1ce8d0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ce8d0) {
            ctx->pc = 0x1CE900u;
            goto label_1ce900;
        }
    }
    ctx->pc = 0x1CE8D8u;
label_1ce8d8:
    // 0x1ce8d8: 0x8fc40024  lw          $a0, 0x24($fp)
    ctx->pc = 0x1ce8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce8dc:
    // 0x1ce8dc: 0xc073b99  jal         func_1CEE64
label_1ce8e0:
    if (ctx->pc == 0x1CE8E0u) {
        ctx->pc = 0x1CE8E4u;
        goto label_1ce8e4;
    }
    ctx->pc = 0x1CE8DCu;
    SET_GPR_U32(ctx, 31, 0x1CE8E4u);
    ctx->pc = 0x1CEE64u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEE64u, 0x1CE8DCu, 0x1CE8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE8E4u;
label_1ce8e4:
    // 0x1ce8e4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ce8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1ce8e8:
    // 0x1ce8e8: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1ce8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1ce8ec:
    // 0x1ce8ec: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1ce8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1ce8f0:
    // 0x1ce8f0: 0x35effff4  ori         $t7, $t7, 0xFFF4
    ctx->pc = 0x1ce8f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65524);
label_1ce8f4:
    // 0x1ce8f4: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1ce8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1ce8f8:
    // 0x1ce8f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_1ce8fc:
    if (ctx->pc == 0x1CE8FCu) {
        ctx->pc = 0x1CE900u;
        goto label_1ce900;
    }
    ctx->pc = 0x1CE8F8u;
    {
        const bool branch_taken_0x1ce8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce8f8) {
            ctx->pc = 0x1CE90Cu;
            goto label_1ce90c;
        }
    }
    ctx->pc = 0x1CE900u;
label_1ce900:
    // 0x1ce900: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1ce900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce904:
    // 0x1ce904: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1ce904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1ce908:
    // 0x1ce908: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1ce908u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1ce90c:
    // 0x1ce90c: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x1ce90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
label_1ce910:
    // 0x1ce910: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce910u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ce914:
    // 0x1ce914: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1ce914u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ce918:
    // 0x1ce918: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1ce918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ce91c:
    // 0x1ce91c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ce91cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1ce920:
    // 0x1ce920: 0x3e00008  jr          $ra
label_1ce924:
    if (ctx->pc == 0x1CE924u) {
        ctx->pc = 0x1CE928u;
        goto label_fallthrough_0x1ce920;
    }
    ctx->pc = 0x1CE920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ce920:
    ctx->pc = 0x1CE928u;
}
