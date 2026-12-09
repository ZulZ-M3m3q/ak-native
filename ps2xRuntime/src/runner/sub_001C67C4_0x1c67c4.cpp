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

// Function: sub_001C67C4
// Address: 0x1c67c4 - 0x1c6924
void sub_001C67C4_0x1c67c4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C67C4_0x1c67c4");
#endif

    switch (ctx->pc) {
        case 0x1c6814u: goto label_1c6814;
        case 0x1c6840u: goto label_1c6840;
        case 0x1c68a0u: goto label_1c68a0;
        case 0x1c68b8u: goto label_1c68b8;
        case 0x1c68d4u: goto label_1c68d4;
        case 0x1c68f0u: goto label_1c68f0;
        default: break;
    }

    ctx->pc = 0x1c67c4u;

    // 0x1c67c4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c67c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c67c8: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c67c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c67cc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c67ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c67d0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c67d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c67d4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c67d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c67d8: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c67d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c67dc: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c67dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c67e0: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c67e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c67e4: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1c67e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1c67e8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c67e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c67ec: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c67ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c67f0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c67f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c67f4: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c67f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c67f8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c67f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c67fc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c67fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c6800: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c6800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c6804: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c6804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c6808: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c6808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c680c: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1C680Cu;
    SET_GPR_U32(ctx, 31, 0x1C6814u);
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1C680Cu, 0x1C6814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6814u;
label_1c6814:
    // 0x1c6814: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1c6814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c6818: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c6818u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c681c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c681cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6820: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c6820u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c6824: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c6824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c6828: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c6828u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c682c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c682cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c6830: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c6830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c6834: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c6834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c6838: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C6838u;
    SET_GPR_U32(ctx, 31, 0x1C6840u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C6838u, 0x1C6840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6840u;
label_1c6840:
    // 0x1c6840: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6840u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6844: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6844u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6848: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6848u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c684c: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c684cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6850: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c6850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c6854: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c6854u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c6858: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c6858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c685c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c685cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c6860: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x1c6860u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x1c6864: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c6864u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6868: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c6868u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c686c: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c686cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c6870: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c6870u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6874: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c6874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6878: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c6878u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c687c: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c687cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6880: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c6880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6884: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c6884u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c6888: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c6888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c688c: 0x8fc5001c  lw          $a1, 0x1C($fp)
    ctx->pc = 0x1c688cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6890: 0x8fc60014  lw          $a2, 0x14($fp)
    ctx->pc = 0x1c6890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6894: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c6894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c6898: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C6898u;
    SET_GPR_U32(ctx, 31, 0x1C68A0u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C6898u, 0x1C68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C68A0u;
label_1c68a0:
    // 0x1c68a0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c68a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c68a4: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c68a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c68a8: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c68a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c68ac: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c68acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c68b0: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C68B0u;
    SET_GPR_U32(ctx, 31, 0x1C68B8u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C68B0u, 0x1C68B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C68B8u;
label_1c68b8:
    // 0x1c68b8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c68b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c68bc: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C68BCu;
    {
        const bool branch_taken_0x1c68bc = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c68bc) {
            ctx->pc = 0x1C68F0u;
            goto label_1c68f0;
        }
    }
    ctx->pc = 0x1C68C4u;
    // 0x1c68c4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c68c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c68c8: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c68c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c68cc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C68CCu;
    SET_GPR_U32(ctx, 31, 0x1C68D4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C68CCu, 0x1C68D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C68D4u;
label_1c68d4:
    // 0x1c68d4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c68d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c68d8: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c68d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c68dc: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1c68dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c68e0: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c68e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c68e4: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c68e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1c68e8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C68E8u;
    {
        const bool branch_taken_0x1c68e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c68e8) {
            ctx->pc = 0x1C6908u;
            goto label_1c6908;
        }
    }
    ctx->pc = 0x1C68F0u;
label_1c68f0:
    // 0x1c68f0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c68f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c68f4: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c68f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c68f8: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c68f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c68fc: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c68fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6900: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c6900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c6904: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1c6904u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_1c6908:
    // 0x1c6908: 0x8fc20028  lw          $v0, 0x28($fp)
    ctx->pc = 0x1c6908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1c690c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c690cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6910: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c6910u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6914: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c6914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c6918: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c6918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c691c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C691Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C691Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6924u;
}
