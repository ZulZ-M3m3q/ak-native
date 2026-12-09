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

// Function: sub_001CE424
// Address: 0x1ce424 - 0x1ce554
void sub_001CE424_0x1ce424(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE424_0x1ce424");
#endif

    switch (ctx->pc) {
        case 0x1ce424u: goto label_1ce424;
        case 0x1ce428u: goto label_1ce428;
        case 0x1ce42cu: goto label_1ce42c;
        case 0x1ce430u: goto label_1ce430;
        case 0x1ce434u: goto label_1ce434;
        case 0x1ce438u: goto label_1ce438;
        case 0x1ce43cu: goto label_1ce43c;
        case 0x1ce440u: goto label_1ce440;
        case 0x1ce444u: goto label_1ce444;
        case 0x1ce448u: goto label_1ce448;
        case 0x1ce44cu: goto label_1ce44c;
        case 0x1ce450u: goto label_1ce450;
        case 0x1ce454u: goto label_1ce454;
        case 0x1ce458u: goto label_1ce458;
        case 0x1ce45cu: goto label_1ce45c;
        case 0x1ce460u: goto label_1ce460;
        case 0x1ce464u: goto label_1ce464;
        case 0x1ce468u: goto label_1ce468;
        case 0x1ce46cu: goto label_1ce46c;
        case 0x1ce470u: goto label_1ce470;
        case 0x1ce474u: goto label_1ce474;
        case 0x1ce478u: goto label_1ce478;
        case 0x1ce47cu: goto label_1ce47c;
        case 0x1ce480u: goto label_1ce480;
        case 0x1ce484u: goto label_1ce484;
        case 0x1ce488u: goto label_1ce488;
        case 0x1ce48cu: goto label_1ce48c;
        case 0x1ce490u: goto label_1ce490;
        case 0x1ce494u: goto label_1ce494;
        case 0x1ce498u: goto label_1ce498;
        case 0x1ce49cu: goto label_1ce49c;
        case 0x1ce4a0u: goto label_1ce4a0;
        case 0x1ce4a4u: goto label_1ce4a4;
        case 0x1ce4a8u: goto label_1ce4a8;
        case 0x1ce4acu: goto label_1ce4ac;
        case 0x1ce4b0u: goto label_1ce4b0;
        case 0x1ce4b4u: goto label_1ce4b4;
        case 0x1ce4b8u: goto label_1ce4b8;
        case 0x1ce4bcu: goto label_1ce4bc;
        case 0x1ce4c0u: goto label_1ce4c0;
        case 0x1ce4c4u: goto label_1ce4c4;
        case 0x1ce4c8u: goto label_1ce4c8;
        case 0x1ce4ccu: goto label_1ce4cc;
        case 0x1ce4d0u: goto label_1ce4d0;
        case 0x1ce4d4u: goto label_1ce4d4;
        case 0x1ce4d8u: goto label_1ce4d8;
        case 0x1ce4dcu: goto label_1ce4dc;
        case 0x1ce4e0u: goto label_1ce4e0;
        case 0x1ce4e4u: goto label_1ce4e4;
        case 0x1ce4e8u: goto label_1ce4e8;
        case 0x1ce4ecu: goto label_1ce4ec;
        case 0x1ce4f0u: goto label_1ce4f0;
        case 0x1ce4f4u: goto label_1ce4f4;
        case 0x1ce4f8u: goto label_1ce4f8;
        case 0x1ce4fcu: goto label_1ce4fc;
        case 0x1ce500u: goto label_1ce500;
        case 0x1ce504u: goto label_1ce504;
        case 0x1ce508u: goto label_1ce508;
        case 0x1ce50cu: goto label_1ce50c;
        case 0x1ce510u: goto label_1ce510;
        case 0x1ce514u: goto label_1ce514;
        case 0x1ce518u: goto label_1ce518;
        case 0x1ce51cu: goto label_1ce51c;
        case 0x1ce520u: goto label_1ce520;
        case 0x1ce524u: goto label_1ce524;
        case 0x1ce528u: goto label_1ce528;
        case 0x1ce52cu: goto label_1ce52c;
        case 0x1ce530u: goto label_1ce530;
        case 0x1ce534u: goto label_1ce534;
        case 0x1ce538u: goto label_1ce538;
        case 0x1ce53cu: goto label_1ce53c;
        case 0x1ce540u: goto label_1ce540;
        case 0x1ce544u: goto label_1ce544;
        case 0x1ce548u: goto label_1ce548;
        case 0x1ce54cu: goto label_1ce54c;
        case 0x1ce550u: goto label_1ce550;
        default: break;
    }

    ctx->pc = 0x1ce424u;

label_1ce424:
    // 0x1ce424: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ce424u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1ce428:
    // 0x1ce428: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1ce428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_1ce42c:
    // 0x1ce42c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ce42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1ce430:
    // 0x1ce430: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce430u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ce434:
    // 0x1ce434: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ce434u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ce438:
    // 0x1ce438: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ce438u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1ce43c:
    // 0x1ce43c: 0x8f8fa3c8  lw          $t7, -0x5C38($gp)
    ctx->pc = 0x1ce43cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943688)));
label_1ce440:
    // 0x1ce440: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_1ce444:
    if (ctx->pc == 0x1CE444u) {
        ctx->pc = 0x1CE448u;
        goto label_1ce448;
    }
    ctx->pc = 0x1CE440u;
    {
        const bool branch_taken_0x1ce440 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce440) {
            ctx->pc = 0x1CE454u;
            goto label_1ce454;
        }
    }
    ctx->pc = 0x1CE448u;
label_1ce448:
    // 0x1ce448: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1ce448u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
label_1ce44c:
    // 0x1ce44c: 0x10000017  b           . + 4 + (0x17 << 2)
label_1ce450:
    if (ctx->pc == 0x1CE450u) {
        ctx->pc = 0x1CE454u;
        goto label_1ce454;
    }
    ctx->pc = 0x1CE44Cu;
    {
        const bool branch_taken_0x1ce44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce44c) {
            ctx->pc = 0x1CE4ACu;
            goto label_1ce4ac;
        }
    }
    ctx->pc = 0x1CE454u;
label_1ce454:
    // 0x1ce454: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1ce454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce458:
    // 0x1ce458: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ce458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ce45c:
    // 0x1ce45c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ce45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1ce460:
    // 0x1ce460: 0xc073b09  jal         func_1CEC24
label_1ce464:
    if (ctx->pc == 0x1CE464u) {
        ctx->pc = 0x1CE468u;
        goto label_1ce468;
    }
    ctx->pc = 0x1CE460u;
    SET_GPR_U32(ctx, 31, 0x1CE468u);
    ctx->pc = 0x1CEC24u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC24u, 0x1CE460u, 0x1CE468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE468u;
label_1ce468:
    // 0x1ce468: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce468u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce46c:
    // 0x1ce46c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1ce46cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1ce470:
    // 0x1ce470: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce474:
    // 0x1ce474: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_1ce478:
    if (ctx->pc == 0x1CE478u) {
        ctx->pc = 0x1CE47Cu;
        goto label_1ce47c;
    }
    ctx->pc = 0x1CE474u;
    {
        const bool branch_taken_0x1ce474 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce474) {
            ctx->pc = 0x1CE488u;
            goto label_1ce488;
        }
    }
    ctx->pc = 0x1CE47Cu;
label_1ce47c:
    // 0x1ce47c: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1ce47cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
label_1ce480:
    // 0x1ce480: 0x1000000a  b           . + 4 + (0xA << 2)
label_1ce484:
    if (ctx->pc == 0x1CE484u) {
        ctx->pc = 0x1CE488u;
        goto label_1ce488;
    }
    ctx->pc = 0x1CE480u;
    {
        const bool branch_taken_0x1ce480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce480) {
            ctx->pc = 0x1CE4ACu;
            goto label_1ce4ac;
        }
    }
    ctx->pc = 0x1CE488u;
label_1ce488:
    // 0x1ce488: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce48c:
    // 0x1ce48c: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1ce48cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce490:
    // 0x1ce490: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1ce490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1ce494:
    // 0x1ce494: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1ce494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1ce498:
    // 0x1ce498: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ce498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ce49c:
    // 0x1ce49c: 0x1e0f809  jalr        $t7
label_1ce4a0:
    if (ctx->pc == 0x1CE4A0u) {
        ctx->pc = 0x1CE4A4u;
        goto label_1ce4a4;
    }
    ctx->pc = 0x1CE49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CE4A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE49Cu, 0x1CE4A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE4A4u;
label_1ce4a4:
    // 0x1ce4a4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce4a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce4a8:
    // 0x1ce4a8: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce4ac:
    // 0x1ce4ac: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1ce4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce4b0:
    // 0x1ce4b0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce4b0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ce4b4:
    // 0x1ce4b4: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1ce4b4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ce4b8:
    // 0x1ce4b8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1ce4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ce4bc:
    // 0x1ce4bc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ce4bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1ce4c0:
    // 0x1ce4c0: 0x3e00008  jr          $ra
label_1ce4c4:
    if (ctx->pc == 0x1CE4C4u) {
        ctx->pc = 0x1CE4C8u;
        goto label_1ce4c8;
    }
    ctx->pc = 0x1CE4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE4C8u;
label_1ce4c8:
    // 0x1ce4c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ce4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1ce4cc:
    // 0x1ce4cc: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1ce4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_1ce4d0:
    // 0x1ce4d0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ce4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1ce4d4:
    // 0x1ce4d4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ce4d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ce4d8:
    // 0x1ce4d8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ce4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ce4dc:
    // 0x1ce4dc: 0xffc50008  sd          $a1, 0x8($fp)
    ctx->pc = 0x1ce4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 5));
label_1ce4e0:
    // 0x1ce4e0: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1ce4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce4e4:
    // 0x1ce4e4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1ce4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ce4e8:
    // 0x1ce4e8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ce4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1ce4ec:
    // 0x1ce4ec: 0xc073b09  jal         func_1CEC24
label_1ce4f0:
    if (ctx->pc == 0x1CE4F0u) {
        ctx->pc = 0x1CE4F4u;
        goto label_1ce4f4;
    }
    ctx->pc = 0x1CE4ECu;
    SET_GPR_U32(ctx, 31, 0x1CE4F4u);
    ctx->pc = 0x1CEC24u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC24u, 0x1CE4ECu, 0x1CE4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE4F4u;
label_1ce4f4:
    // 0x1ce4f4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce4f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce4f8:
    // 0x1ce4f8: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1ce4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1ce4fc:
    // 0x1ce4fc: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce4fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce500:
    // 0x1ce500: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_1ce504:
    if (ctx->pc == 0x1CE504u) {
        ctx->pc = 0x1CE508u;
        goto label_1ce508;
    }
    ctx->pc = 0x1CE500u;
    {
        const bool branch_taken_0x1ce500 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ce500) {
            ctx->pc = 0x1CE514u;
            goto label_1ce514;
        }
    }
    ctx->pc = 0x1CE508u;
label_1ce508:
    // 0x1ce508: 0xafc00024  sw          $zero, 0x24($fp)
    ctx->pc = 0x1ce508u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 0));
label_1ce50c:
    // 0x1ce50c: 0x1000000a  b           . + 4 + (0xA << 2)
label_1ce510:
    if (ctx->pc == 0x1CE510u) {
        ctx->pc = 0x1CE514u;
        goto label_1ce514;
    }
    ctx->pc = 0x1CE50Cu;
    {
        const bool branch_taken_0x1ce50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce50c) {
            ctx->pc = 0x1CE538u;
            goto label_1ce538;
        }
    }
    ctx->pc = 0x1CE514u;
label_1ce514:
    // 0x1ce514: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ce514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1ce518:
    // 0x1ce518: 0x27ce0010  addiu       $t6, $fp, 0x10
    ctx->pc = 0x1ce518u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
label_1ce51c:
    // 0x1ce51c: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1ce51cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1ce520:
    // 0x1ce520: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x1ce520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1ce524:
    // 0x1ce524: 0xdfc50008  ld          $a1, 0x8($fp)
    ctx->pc = 0x1ce524u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 30), 8)));
label_1ce528:
    // 0x1ce528: 0x1e0f809  jalr        $t7
label_1ce52c:
    if (ctx->pc == 0x1CE52Cu) {
        ctx->pc = 0x1CE530u;
        goto label_1ce530;
    }
    ctx->pc = 0x1CE528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CE530u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE528u, 0x1CE530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CE530u;
label_1ce530:
    // 0x1ce530: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ce530u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ce534:
    // 0x1ce534: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ce534u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ce538:
    // 0x1ce538: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1ce538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
label_1ce53c:
    // 0x1ce53c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ce53cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ce540:
    // 0x1ce540: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1ce540u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ce544:
    // 0x1ce544: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1ce544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ce548:
    // 0x1ce548: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ce548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1ce54c:
    // 0x1ce54c: 0x3e00008  jr          $ra
label_1ce550:
    if (ctx->pc == 0x1CE550u) {
        ctx->pc = 0x1CE554u;
        goto label_fallthrough_0x1ce54c;
    }
    ctx->pc = 0x1CE54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ce54c:
    ctx->pc = 0x1CE554u;
}
