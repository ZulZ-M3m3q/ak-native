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

// Function: sub_001C8570
// Address: 0x1c8570 - 0x1c8704
void sub_001C8570_0x1c8570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8570_0x1c8570");
#endif

    switch (ctx->pc) {
        case 0x1c85acu: goto label_1c85ac;
        case 0x1c85f8u: goto label_1c85f8;
        case 0x1c861cu: goto label_1c861c;
        case 0x1c8644u: goto label_1c8644;
        case 0x1c8680u: goto label_1c8680;
        case 0x1c8698u: goto label_1c8698;
        case 0x1c86b4u: goto label_1c86b4;
        case 0x1c86d0u: goto label_1c86d0;
        default: break;
    }

    ctx->pc = 0x1c8570u;

    // 0x1c8570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c8570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c8574: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c8574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c8578: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c8578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c857c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c857cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8580: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8580u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c8584: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8584u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c8588: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c8588u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c858c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c858cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c8590: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1c8590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1c8594: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c8594u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c8598: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1c8598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c859c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c859cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c85a0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c85a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c85a4: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1C85A4u;
    SET_GPR_U32(ctx, 31, 0x1C85ACu);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1C85A4u, 0x1C85ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C85ACu;
label_1c85ac:
    // 0x1c85ac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c85acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c85b0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c85b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c85b4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c85b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c85b8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c85b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c85bc: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c85bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c85c0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c85c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c85c4: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x1c85c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x1c85c8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c85c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c85cc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c85ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c85d0: 0x29ef0401  slti        $t7, $t7, 0x401
    ctx->pc = 0x1c85d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1c85d4: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C85D4u;
    {
        const bool branch_taken_0x1c85d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c85d4) {
            ctx->pc = 0x1C85F8u;
            goto label_1c85f8;
        }
    }
    ctx->pc = 0x1C85DCu;
    // 0x1c85dc: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c85dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c85e0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c85e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c85e4: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c85e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c85e8: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c85e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
    // 0x1c85ec: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c85ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c85f0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1C85F0u;
    {
        const bool branch_taken_0x1c85f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c85f0) {
            ctx->pc = 0x1C86E8u;
            goto label_1c86e8;
        }
    }
    ctx->pc = 0x1C85F8u;
label_1c85f8:
    // 0x1c85f8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c85f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c85fc: 0x25ee000f  addiu       $t6, $t7, 0xF
    ctx->pc = 0x1c85fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15));
    // 0x1c8600: 0x240ffff0  addiu       $t7, $zero, -0x10
    ctx->pc = 0x1c8600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1c8604: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1c8604u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1c8608: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8608u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c860c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c860cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c8610: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c8610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c8614: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C8614u;
    SET_GPR_U32(ctx, 31, 0x1C861Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C8614u, 0x1C861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C861Cu;
label_1c861c:
    // 0x1c861c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c861cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c8620: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c8620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c8624: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8624u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c8628: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c8628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c862c: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x1c862cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1c8630: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c8630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8634: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c8634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c8638: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c8638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c863c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1C863Cu;
    SET_GPR_U32(ctx, 31, 0x1C8644u);
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1C863Cu, 0x1C8644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8644u;
label_1c8644:
    // 0x1c8644: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c8644u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c8648: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c864c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1c864cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1c8650: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c8650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c8654: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c8654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c8658: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c8658u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1c865c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c865cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c8660: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c8660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c8664: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c8664u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1c8668: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c866c: 0x8fc50018  lw          $a1, 0x18($fp)
    ctx->pc = 0x1c866cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c8670: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c8670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c8674: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x1c8674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8678: 0xc0711a8  jal         func_1C46A0
    ctx->pc = 0x1C8678u;
    SET_GPR_U32(ctx, 31, 0x1C8680u);
    ctx->pc = 0x1C46A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C46A0u, 0x1C8678u, 0x1C8680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8680u;
label_1c8680:
    // 0x1c8680: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8680u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8684: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8684u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c8688: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c8688u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c868c: 0x8de40404  lw          $a0, 0x404($t7)
    ctx->pc = 0x1c868cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1028)));
    // 0x1c8690: 0xc082910  jal         func_20A440
    ctx->pc = 0x1C8690u;
    SET_GPR_U32(ctx, 31, 0x1C8698u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1C8690u, 0x1C8698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8698u;
label_1c8698:
    // 0x1c8698: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c869c: 0x5e1000c  bgez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C869Cu;
    {
        const bool branch_taken_0x1c869c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c869c) {
            ctx->pc = 0x1C86D0u;
            goto label_1c86d0;
        }
    }
    ctx->pc = 0x1C86A4u;
    // 0x1c86a4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c86a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c86a8: 0x2484ec60  addiu       $a0, $a0, -0x13A0
    ctx->pc = 0x1c86a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962272));
    // 0x1c86ac: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C86ACu;
    SET_GPR_U32(ctx, 31, 0x1C86B4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C86ACu, 0x1C86B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C86B4u;
label_1c86b4:
    // 0x1c86b4: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c86b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c86b8: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c86b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c86bc: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c86bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c86c0: 0x35effeff  ori         $t7, $t7, 0xFEFF
    ctx->pc = 0x1c86c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65279);
    // 0x1c86c4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c86c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c86c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C86C8u;
    {
        const bool branch_taken_0x1c86c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c86c8) {
            ctx->pc = 0x1C86E8u;
            goto label_1c86e8;
        }
    }
    ctx->pc = 0x1C86D0u;
label_1c86d0:
    // 0x1c86d0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c86d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c86d4: 0x25ef1700  addiu       $t7, $t7, 0x1700
    ctx->pc = 0x1c86d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5888));
    // 0x1c86d8: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c86d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c86dc: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c86dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c86e0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c86e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c86e4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c86e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1c86e8:
    // 0x1c86e8: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1c86e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c86ec: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c86ecu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c86f0: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c86f0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c86f4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c86f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c86f8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c86f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c86fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C86FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C86FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8704u;
}
