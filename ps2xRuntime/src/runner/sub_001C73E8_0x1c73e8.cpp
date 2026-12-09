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

// Function: sub_001C73E8
// Address: 0x1c73e8 - 0x1c757c
void sub_001C73E8_0x1c73e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C73E8_0x1c73e8");
#endif

    switch (ctx->pc) {
        case 0x1c7424u: goto label_1c7424;
        case 0x1c7470u: goto label_1c7470;
        case 0x1c7494u: goto label_1c7494;
        case 0x1c74bcu: goto label_1c74bc;
        case 0x1c74f8u: goto label_1c74f8;
        case 0x1c7510u: goto label_1c7510;
        case 0x1c752cu: goto label_1c752c;
        case 0x1c7548u: goto label_1c7548;
        default: break;
    }

    ctx->pc = 0x1c73e8u;

    // 0x1c73e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c73e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c73ec: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c73ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c73f0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c73f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c73f4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c73f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73f8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c73f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c73fc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c73fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7400: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7400u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7404: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7404u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7408: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c7408u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c740c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c740cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c7410: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c7410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c7414: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c7414u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c7418: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c7418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c741c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C741Cu;
    SET_GPR_U32(ctx, 31, 0x1C7424u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C741Cu, 0x1C7424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7424u;
label_1c7424:
    // 0x1c7424: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7424u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7428: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c7428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c742c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c742cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c7430: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c7430u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7434: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7438: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c7438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c743c: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1c743cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1c7440: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c7440u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c7444: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c7444u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7448: 0x29ef0401  slti        $t7, $t7, 0x401
    ctx->pc = 0x1c7448u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1c744c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C744Cu;
    {
        const bool branch_taken_0x1c744c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c744c) {
            ctx->pc = 0x1C7470u;
            goto label_1c7470;
        }
    }
    ctx->pc = 0x1C7454u;
    // 0x1c7454: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c7454u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7458: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7458u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c745c: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c745cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c7460: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c7460u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1c7464: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7464u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7468: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1C7468u;
    {
        const bool branch_taken_0x1c7468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7468) {
            ctx->pc = 0x1C7560u;
            goto label_1c7560;
        }
    }
    ctx->pc = 0x1C7470u;
label_1c7470:
    // 0x1c7470: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c7470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c7474: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c7474u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c7478: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c7478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c747c: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c747cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c7480: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c7480u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c7484: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c7484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7488: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c7488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c748c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C748Cu;
    SET_GPR_U32(ctx, 31, 0x1C7494u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C748Cu, 0x1C7494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7494u;
label_1c7494:
    // 0x1c7494: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7494u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c7498: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c7498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c749c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c749cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c74a0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c74a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c74a4: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x1c74a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1c74a8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c74a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c74ac: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c74acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c74b0: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c74b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c74b4: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C74B4u;
    SET_GPR_U32(ctx, 31, 0x1C74BCu);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C74B4u, 0x1C74BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C74BCu;
label_1c74bc:
    // 0x1c74bc: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c74bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c74c0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c74c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c74c4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c74c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c74c8: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c74c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c74cc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c74ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c74d0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c74d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c74d4: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c74d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c74d8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c74d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c74dc: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c74dcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c74e0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1c74e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c74e4: 0x8fc50018  lw          $a1, 0x18($fp)
    ctx->pc = 0x1c74e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c74e8: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c74e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c74ec: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c74ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c74f0: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C74F0u;
    SET_GPR_U32(ctx, 31, 0x1C74F8u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C74F0u, 0x1C74F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C74F8u;
label_1c74f8:
    // 0x1c74f8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c74f8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c74fc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c74fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c7500: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c7500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7504: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c7504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c7508: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C7508u;
    SET_GPR_U32(ctx, 31, 0x1C7510u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C7508u, 0x1C7510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7510u;
label_1c7510:
    // 0x1c7510: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c7510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7514: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C7514u;
    {
        const bool branch_taken_0x1c7514 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c7514) {
            ctx->pc = 0x1C7548u;
            goto label_1c7548;
        }
    }
    ctx->pc = 0x1C751Cu;
    // 0x1c751c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c751cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c7520: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c7520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c7524: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C7524u;
    SET_GPR_U32(ctx, 31, 0x1C752Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C7524u, 0x1C752Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C752Cu;
label_1c752c:
    // 0x1c752c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c752cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7530: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7530u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7534: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c7534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c7538: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c7538u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c753c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c753cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c7540: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7540u;
    {
        const bool branch_taken_0x1c7540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7540) {
            ctx->pc = 0x1C7560u;
            goto label_1c7560;
        }
    }
    ctx->pc = 0x1C7548u;
label_1c7548:
    // 0x1c7548: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7548u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c754c: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c754cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c7550: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7550u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c7554: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7558: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c7558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c755c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c755cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1c7560:
    // 0x1c7560: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1c7560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c7564: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c7564u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7568: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c7568u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c756c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c756cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c7570: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c7570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c7574: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C757Cu;
}
