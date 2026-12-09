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

// Function: sub_001C7680
// Address: 0x1c7680 - 0x1c783c
void sub_001C7680_0x1c7680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7680_0x1c7680");
#endif

    switch (ctx->pc) {
        case 0x1c76c4u: goto label_1c76c4;
        case 0x1c76d8u: goto label_1c76d8;
        case 0x1c7724u: goto label_1c7724;
        case 0x1c7748u: goto label_1c7748;
        case 0x1c7770u: goto label_1c7770;
        case 0x1c77b8u: goto label_1c77b8;
        case 0x1c77d0u: goto label_1c77d0;
        case 0x1c77ecu: goto label_1c77ec;
        case 0x1c7808u: goto label_1c7808;
        default: break;
    }

    ctx->pc = 0x1c7680u;

    // 0x1c7680: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c7680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c7684: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c7684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c7688: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c7688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c768c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c768cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7690: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c7690u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c7694: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c7694u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7698: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7698u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c769c: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c769cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c76a0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c76a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c76a4: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c76a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c76a8: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c76a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c76ac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c76acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c76b0: 0x25ef0127  addiu       $t7, $t7, 0x127
    ctx->pc = 0x1c76b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 295));
    // 0x1c76b4: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c76b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c76b8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c76b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c76bc: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1C76BCu;
    SET_GPR_U32(ctx, 31, 0x1C76C4u);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1C76BCu, 0x1C76C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C76C4u;
label_1c76c4:
    // 0x1c76c4: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1c76c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c76c8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c76c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c76cc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c76ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c76d0: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C76D0u;
    SET_GPR_U32(ctx, 31, 0x1C76D8u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C76D0u, 0x1C76D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C76D8u;
label_1c76d8:
    // 0x1c76d8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c76d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c76dc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c76dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c76e0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c76e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c76e4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1c76e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c76e8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c76e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c76ec: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c76ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c76f0: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1c76f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1c76f4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c76f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c76f8: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c76f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c76fc: 0x29ef0401  slti        $t7, $t7, 0x401
    ctx->pc = 0x1c76fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1c7700: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C7700u;
    {
        const bool branch_taken_0x1c7700 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7700) {
            ctx->pc = 0x1C7724u;
            goto label_1c7724;
        }
    }
    ctx->pc = 0x1C7708u;
    // 0x1c7708: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c7708u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c770c: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c770cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c7710: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c7710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c7714: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c7714u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1c7718: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c7718u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c771c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1C771Cu;
    {
        const bool branch_taken_0x1c771c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c771c) {
            ctx->pc = 0x1C7820u;
            goto label_1c7820;
        }
    }
    ctx->pc = 0x1C7724u;
label_1c7724:
    // 0x1c7724: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7728: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c7728u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c772c: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c772cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c7730: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c7730u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c7734: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c7734u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c7738: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c7738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c773c: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c773cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c7740: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C7740u;
    SET_GPR_U32(ctx, 31, 0x1C7748u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C7740u, 0x1C7748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7748u;
label_1c7748:
    // 0x1c7748: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7748u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c774c: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c774cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c7750: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7750u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c7754: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7758: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x1c7758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1c775c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c775cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7760: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c7760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c7764: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c7764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7768: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C7768u;
    SET_GPR_U32(ctx, 31, 0x1C7770u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C7768u, 0x1C7770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7770u;
label_1c7770:
    // 0x1c7770: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c7770u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7774: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c7774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c7778: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c7778u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c777c: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c777cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7780: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c7780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7784: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1c7784u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1c7788: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c7788u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c778c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c778cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c7790: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c7790u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c7794: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c7794u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7798: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c7798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c779c: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c779cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c77a0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1c77a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c77a4: 0x8fc5001c  lw          $a1, 0x1C($fp)
    ctx->pc = 0x1c77a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c77a8: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c77a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c77ac: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c77acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c77b0: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C77B0u;
    SET_GPR_U32(ctx, 31, 0x1C77B8u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C77B0u, 0x1C77B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C77B8u;
label_1c77b8:
    // 0x1c77b8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c77b8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c77bc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c77bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c77c0: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c77c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c77c4: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c77c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c77c8: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C77C8u;
    SET_GPR_U32(ctx, 31, 0x1C77D0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C77C8u, 0x1C77D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C77D0u;
label_1c77d0:
    // 0x1c77d0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c77d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c77d4: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C77D4u;
    {
        const bool branch_taken_0x1c77d4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c77d4) {
            ctx->pc = 0x1C7808u;
            goto label_1c7808;
        }
    }
    ctx->pc = 0x1C77DCu;
    // 0x1c77dc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c77dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c77e0: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c77e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c77e4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C77E4u;
    SET_GPR_U32(ctx, 31, 0x1C77ECu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C77E4u, 0x1C77ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C77ECu;
label_1c77ec:
    // 0x1c77ec: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c77ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c77f0: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c77f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c77f4: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c77f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c77f8: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c77f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c77fc: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c77fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c7800: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7800u;
    {
        const bool branch_taken_0x1c7800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7800) {
            ctx->pc = 0x1C7820u;
            goto label_1c7820;
        }
    }
    ctx->pc = 0x1C7808u;
label_1c7808:
    // 0x1c7808: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c7808u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c780c: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c780cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c7810: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c7810u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c7814: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c7814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c7818: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c7818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c781c: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c781cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1c7820:
    // 0x1c7820: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x1c7820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c7824: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c7824u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7828: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c7828u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c782c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c782cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c7830: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c7830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c7834: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C783Cu;
}
