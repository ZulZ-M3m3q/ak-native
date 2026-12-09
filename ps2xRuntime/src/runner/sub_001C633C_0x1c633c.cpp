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

// Function: sub_001C633C
// Address: 0x1c633c - 0x1c645c
void sub_001C633C_0x1c633c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C633C_0x1c633c");
#endif

    switch (ctx->pc) {
        case 0x1c6390u: goto label_1c6390;
        case 0x1c63d8u: goto label_1c63d8;
        case 0x1c63f0u: goto label_1c63f0;
        case 0x1c640cu: goto label_1c640c;
        case 0x1c6428u: goto label_1c6428;
        default: break;
    }

    ctx->pc = 0x1c633cu;

    // 0x1c633c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c633cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c6340: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c6340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c6344: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c6344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c6348: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c6348u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c634c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c634cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c6350: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c6350u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c6354: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c6354u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c6358: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6358u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c635c: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c635cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c6360: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6360u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c6364: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1c6364u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c6368: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c6368u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c636c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c636cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c6370: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c6370u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c6374: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c6374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c6378: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c6378u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c637c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c637cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c6380: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c6380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c6384: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c6384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c6388: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C6388u;
    SET_GPR_U32(ctx, 31, 0x1C6390u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C6388u, 0x1C6390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6390u;
label_1c6390:
    // 0x1c6390: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6390u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c6394: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c6394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6398: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c6398u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c639c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c639cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c63a0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c63a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c63a4: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c63a4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c63a8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c63a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c63ac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c63acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c63b0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c63b0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c63b4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c63b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c63b8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c63b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c63bc: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c63bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c63c0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c63c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c63c4: 0x8fc50014  lw          $a1, 0x14($fp)
    ctx->pc = 0x1c63c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c63c8: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c63c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c63cc: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c63ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c63d0: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C63D0u;
    SET_GPR_U32(ctx, 31, 0x1C63D8u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C63D0u, 0x1C63D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63D8u;
label_1c63d8:
    // 0x1c63d8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c63d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c63dc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c63dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c63e0: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c63e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c63e4: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c63e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c63e8: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C63E8u;
    SET_GPR_U32(ctx, 31, 0x1C63F0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C63E8u, 0x1C63F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C63F0u;
label_1c63f0:
    // 0x1c63f0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c63f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c63f4: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C63F4u;
    {
        const bool branch_taken_0x1c63f4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c63f4) {
            ctx->pc = 0x1C6428u;
            goto label_1c6428;
        }
    }
    ctx->pc = 0x1C63FCu;
    // 0x1c63fc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c63fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c6400: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c6400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c6404: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C6404u;
    SET_GPR_U32(ctx, 31, 0x1C640Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C6404u, 0x1C640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C640Cu;
label_1c640c:
    // 0x1c640c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c640cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c6410: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c6410u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c6414: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c6414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6418: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c6418u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c641c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c641cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c6420: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6420u;
    {
        const bool branch_taken_0x1c6420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6420) {
            ctx->pc = 0x1C6440u;
            goto label_1c6440;
        }
    }
    ctx->pc = 0x1C6428u;
label_1c6428:
    // 0x1c6428: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c6428u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c642c: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c642cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c6430: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c6430u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c6434: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c6434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c6438: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c6438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c643c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c643cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1c6440:
    // 0x1c6440: 0x8fc20020  lw          $v0, 0x20($fp)
    ctx->pc = 0x1c6440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c6444: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c6444u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6448: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c6448u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c644c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c644cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c6450: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c6450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c6454: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C645Cu;
}
