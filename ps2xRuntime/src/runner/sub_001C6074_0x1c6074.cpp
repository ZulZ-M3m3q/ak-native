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

// Function: sub_001C6074
// Address: 0x1c6074 - 0x1c6248
void sub_001C6074_0x1c6074(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6074_0x1c6074");
#endif

    switch (ctx->pc) {
        case 0x1c60c0u: goto label_1c60c0;
        case 0x1c610cu: goto label_1c610c;
        case 0x1c6130u: goto label_1c6130;
        case 0x1c6158u: goto label_1c6158;
        case 0x1c61c4u: goto label_1c61c4;
        case 0x1c61dcu: goto label_1c61dc;
        case 0x1c61f8u: goto label_1c61f8;
        case 0x1c6214u: goto label_1c6214;
        default: break;
    }

    ctx->pc = 0x1c6074u;

    // 0x1c6074: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c6074u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c6078: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1c6078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x1c607c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1c607cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x1c6080: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c6080u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6084: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c6084u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c6088: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c6088u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c608c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c608cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c6090: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c6090u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c6094: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1c6094u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1c6098: 0xafc90014  sw          $t1, 0x14($fp)
    ctx->pc = 0x1c6098u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 9));
    // 0x1c609c: 0xafca0018  sw          $t2, 0x18($fp)
    ctx->pc = 0x1c609cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 10));
    // 0x1c60a0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c60a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c60a4: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c60a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c60a8: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x1c60a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x1c60ac: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x1c60acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c60b0: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c60b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c60b4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c60b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c60b8: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C60B8u;
    SET_GPR_U32(ctx, 31, 0x1C60C0u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C60B8u, 0x1C60C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C60C0u;
label_1c60c0:
    // 0x1c60c0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c60c0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c60c4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c60c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c60c8: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c60c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c60cc: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c60ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c60d0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c60d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c60d4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c60d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c60d8: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1c60d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1c60dc: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c60dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c60e0: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c60e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c60e4: 0x29ef0401  slti        $t7, $t7, 0x401
    ctx->pc = 0x1c60e4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1c60e8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C60E8u;
    {
        const bool branch_taken_0x1c60e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c60e8) {
            ctx->pc = 0x1C610Cu;
            goto label_1c610c;
        }
    }
    ctx->pc = 0x1C60F0u;
    // 0x1c60f0: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c60f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c60f4: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c60f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c60f8: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1c60f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1c60fc: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c60fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1c6100: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c6100u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c6104: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1C6104u;
    {
        const bool branch_taken_0x1c6104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6104) {
            ctx->pc = 0x1C622Cu;
            goto label_1c622c;
        }
    }
    ctx->pc = 0x1C610Cu;
label_1c610c:
    // 0x1c610c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c610cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6110: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c6110u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c6114: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c6114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c6118: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c6118u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c611c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c611cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c6120: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1c6120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1c6124: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c6124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c6128: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C6128u;
    SET_GPR_U32(ctx, 31, 0x1C6130u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C6128u, 0x1C6130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6130u;
label_1c6130:
    // 0x1c6130: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6130u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6134: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6138: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c6138u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c613c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c613cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c6140: 0x25ef001c  addiu       $t7, $t7, 0x1C
    ctx->pc = 0x1c6140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28));
    // 0x1c6144: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c6144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6148: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c6148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c614c: 0x8fc60020  lw          $a2, 0x20($fp)
    ctx->pc = 0x1c614cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6150: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C6150u;
    SET_GPR_U32(ctx, 31, 0x1C6158u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C6150u, 0x1C6158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6158u;
label_1c6158:
    // 0x1c6158: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1c6158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c615c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c615cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c6160: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c6160u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c6164: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1c6164u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c6168: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c6168u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c616c: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1c616cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1c6170: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1c6170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c6174: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6178: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c6178u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c617c: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1c617cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c6180: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c6180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6184: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1c6184u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1c6188: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1c6188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c618c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c618cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6190: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1c6190u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1c6194: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1c6194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c6198: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c6198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c619c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c619cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c61a0: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x1c61a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c61a4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c61a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c61a8: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c61a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c61ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c61acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c61b0: 0x8fc50028  lw          $a1, 0x28($fp)
    ctx->pc = 0x1c61b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c61b4: 0x8fc6001c  lw          $a2, 0x1C($fp)
    ctx->pc = 0x1c61b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c61b8: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c61b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c61bc: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C61BCu;
    SET_GPR_U32(ctx, 31, 0x1C61C4u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C61BCu, 0x1C61C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61C4u;
label_1c61c4:
    // 0x1c61c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c61c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c61c8: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c61c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c61cc: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1c61ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1c61d0: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c61d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c61d4: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C61D4u;
    SET_GPR_U32(ctx, 31, 0x1C61DCu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C61D4u, 0x1C61DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61DCu;
label_1c61dc:
    // 0x1c61dc: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c61dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c61e0: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C61E0u;
    {
        const bool branch_taken_0x1c61e0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c61e0) {
            ctx->pc = 0x1C6214u;
            goto label_1c6214;
        }
    }
    ctx->pc = 0x1C61E8u;
    // 0x1c61e8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c61e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c61ec: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c61ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c61f0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C61F0u;
    SET_GPR_U32(ctx, 31, 0x1C61F8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C61F0u, 0x1C61F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C61F8u;
label_1c61f8:
    // 0x1c61f8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c61f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c61fc: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c61fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c6200: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x1c6200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1c6204: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c6204u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c6208: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c6208u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c620c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C620Cu;
    {
        const bool branch_taken_0x1c620c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c620c) {
            ctx->pc = 0x1C622Cu;
            goto label_1c622c;
        }
    }
    ctx->pc = 0x1C6214u;
label_1c6214:
    // 0x1c6214: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6214u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6218: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c621c: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1c621cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x1c6220: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x1c6220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1c6224: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c6224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c6228: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c6228u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_1c622c:
    // 0x1c622c: 0x8fc20034  lw          $v0, 0x34($fp)
    ctx->pc = 0x1c622cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x1c6230: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c6230u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6234: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1c6234u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6238: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1c6238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c623c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1c623cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c6240: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6248u;
}
