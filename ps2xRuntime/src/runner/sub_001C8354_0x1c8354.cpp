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

// Function: sub_001C8354
// Address: 0x1c8354 - 0x1c8474
void sub_001C8354_0x1c8354(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8354_0x1c8354");
#endif

    switch (ctx->pc) {
        case 0x1c83a8u: goto label_1c83a8;
        case 0x1c83f0u: goto label_1c83f0;
        case 0x1c8408u: goto label_1c8408;
        case 0x1c8424u: goto label_1c8424;
        case 0x1c8440u: goto label_1c8440;
        default: break;
    }

    ctx->pc = 0x1c8354u;

    // 0x1c8354: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c8354u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c8358: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c8358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c835c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c835cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c8360: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8360u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8364: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8364u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c8368: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8368u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c836c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c836cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c8370: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c8370u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c8374: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c8374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c8378: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8378u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c837c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1c837cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c8380: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8380u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c8384: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c8384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c8388: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c8388u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c838c: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c838cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c8390: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c8390u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c8394: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8394u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c8398: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c839c: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c839cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c83a0: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C83A0u;
    SET_GPR_U32(ctx, 31, 0x1C83A8u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C83A0u, 0x1C83A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C83A8u;
label_1c83a8:
    // 0x1c83a8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c83a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c83ac: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c83acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c83b0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c83b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c83b4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c83b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c83b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c83b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c83bc: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c83bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c83c0: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c83c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c83c4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c83c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c83c8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c83c8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c83cc: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c83ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c83d0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c83d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c83d4: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c83d4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c83d8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1c83d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c83dc: 0x8fc50014  lw          $a1, 0x14($fp)
    ctx->pc = 0x1c83dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c83e0: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c83e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c83e4: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c83e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c83e8: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C83E8u;
    SET_GPR_U32(ctx, 31, 0x1C83F0u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C83E8u, 0x1C83F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C83F0u;
label_1c83f0:
    // 0x1c83f0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c83f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c83f4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c83f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c83f8: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c83f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c83fc: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c83fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c8400: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C8400u;
    SET_GPR_U32(ctx, 31, 0x1C8408u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C8400u, 0x1C8408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8408u;
label_1c8408:
    // 0x1c8408: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c840c: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C840Cu;
    {
        const bool branch_taken_0x1c840c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c840c) {
            ctx->pc = 0x1C8440u;
            goto label_1c8440;
        }
    }
    ctx->pc = 0x1C8414u;
    // 0x1c8414: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c8414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c8418: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c8418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c841c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C841Cu;
    SET_GPR_U32(ctx, 31, 0x1C8424u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C841Cu, 0x1C8424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8424u;
label_1c8424:
    // 0x1c8424: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8424u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c8428: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c8428u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c842c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c842cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c8430: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c8430u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c8434: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c8434u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c8438: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8438u;
    {
        const bool branch_taken_0x1c8438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8438) {
            ctx->pc = 0x1C8458u;
            goto label_1c8458;
        }
    }
    ctx->pc = 0x1C8440u;
label_1c8440:
    // 0x1c8440: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c8440u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c8444: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c8444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c8448: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8448u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c844c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c844cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c8450: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c8450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c8454: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c8454u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1c8458:
    // 0x1c8458: 0x8fc20020  lw          $v0, 0x20($fp)
    ctx->pc = 0x1c8458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c845c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c845cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8460: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c8460u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c8464: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c8464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c8468: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c8468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c846c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C846Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C846Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8474u;
}
