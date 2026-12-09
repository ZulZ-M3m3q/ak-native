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

// Function: sub_0017F600
// Address: 0x17f600 - 0x17f7dc
void sub_0017F600_0x17f600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F600_0x17f600");
#endif

    switch (ctx->pc) {
        case 0x17f648u: goto label_17f648;
        case 0x17f664u: goto label_17f664;
        case 0x17f674u: goto label_17f674;
        case 0x17f6b0u: goto label_17f6b0;
        case 0x17f6c0u: goto label_17f6c0;
        case 0x17f768u: goto label_17f768;
        case 0x17f784u: goto label_17f784;
        case 0x17f7a8u: goto label_17f7a8;
        case 0x17f7bcu: goto label_17f7bc;
        default: break;
    }

    ctx->pc = 0x17f600u;

    // 0x17f600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17f600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17f604: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x17f604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x17f608: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x17f608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x17f60c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f60cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f610: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f610u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f614: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17f614u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17f618: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17f618u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17f61c: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x17f61cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x17f620: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x17f620u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x17f624: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f628: 0x5e00007  bltz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F628u;
    {
        const bool branch_taken_0x17f628 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x17f628) {
            ctx->pc = 0x17F648u;
            goto label_17f648;
        }
    }
    ctx->pc = 0x17F630u;
    // 0x17f630: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f634: 0x29ef0004  slti        $t7, $t7, 0x4
    ctx->pc = 0x17f634u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17f638: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17F638u;
    {
        const bool branch_taken_0x17f638 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f638) {
            ctx->pc = 0x17F648u;
            goto label_17f648;
        }
    }
    ctx->pc = 0x17F640u;
    // 0x17f640: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x17F640u;
    {
        const bool branch_taken_0x17f640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f640) {
            ctx->pc = 0x17F67Cu;
            goto label_17f67c;
        }
    }
    ctx->pc = 0x17F648u;
label_17f648:
    // 0x17f648: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17f648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17f64c: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17f64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17f650: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17f650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17f654: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17f654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17f658: 0x240604ae  addiu       $a2, $zero, 0x4AE
    ctx->pc = 0x17f658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1198));
    // 0x17f65c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17F65Cu;
    SET_GPR_U32(ctx, 31, 0x17F664u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17F65Cu, 0x17F664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F664u;
label_17f664:
    // 0x17f664: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17f664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17f668: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17f668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17f66c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17F66Cu;
    SET_GPR_U32(ctx, 31, 0x17F674u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17F66Cu, 0x17F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F674u;
label_17f674:
    // 0x17f674: 0x0  nop
    ctx->pc = 0x17f674u;
    // NOP
    // 0x17f678: 0xd  break       0
    ctx->pc = 0x17f678u;
    runtime->handleBreak(rdram, ctx);
label_17f67c:
    // 0x17f67c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f67cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f680: 0x8def42b4  lw          $t7, 0x42B4($t7)
    ctx->pc = 0x17f680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17076)));
    // 0x17f684: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17f684u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17f688: 0x29ef0011  slti        $t7, $t7, 0x11
    ctx->pc = 0x17f688u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x17f68c: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17F68Cu;
    {
        const bool branch_taken_0x17f68c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f68c) {
            ctx->pc = 0x17F6C8u;
            goto label_17f6c8;
        }
    }
    ctx->pc = 0x17F694u;
    // 0x17f694: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17f694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17f698: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17f698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17f69c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17f69cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17f6a0: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17f6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17f6a4: 0x240604af  addiu       $a2, $zero, 0x4AF
    ctx->pc = 0x17f6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1199));
    // 0x17f6a8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17F6A8u;
    SET_GPR_U32(ctx, 31, 0x17F6B0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17F6A8u, 0x17F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F6B0u;
label_17f6b0:
    // 0x17f6b0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17f6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17f6b4: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17f6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17f6b8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17F6B8u;
    SET_GPR_U32(ctx, 31, 0x17F6C0u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17F6B8u, 0x17F6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F6C0u;
label_17f6c0:
    // 0x17f6c0: 0x0  nop
    ctx->pc = 0x17f6c0u;
    // NOP
    // 0x17f6c4: 0xd  break       0
    ctx->pc = 0x17f6c4u;
    runtime->handleBreak(rdram, ctx);
label_17f6c8:
    // 0x17f6c8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f6cc: 0x8def42b4  lw          $t7, 0x42B4($t7)
    ctx->pc = 0x17f6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17076)));
    // 0x17f6d0: 0xf7100  sll         $t6, $t7, 4
    ctx->pc = 0x17f6d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x17f6d4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f6d8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x17f6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17f6dc: 0x25ef42b8  addiu       $t7, $t7, 0x42B8
    ctx->pc = 0x17f6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17080));
    // 0x17f6e0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x17f6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x17f6e4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f6e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f6e8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f6ec: 0x8def42b4  lw          $t7, 0x42B4($t7)
    ctx->pc = 0x17f6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17076)));
    // 0x17f6f0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17f6f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17f6f4: 0xadcf42b4  sw          $t7, 0x42B4($t6)
    ctx->pc = 0x17f6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17076), GPR_U32(ctx, 15));
    // 0x17f6f8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x17f6f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17f6fc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x17f6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x17f700: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x17f700u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x17f704: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x17f704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17f708: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17f708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17f70c: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x17f70cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x17f710: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x17f710u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17f714: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x17f714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x17f718: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x17f718u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x17f71c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x17f71cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17f720: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x17f720u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x17f724: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f724u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f728: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f72c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17f72cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x17f730: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17f730u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17f734: 0x25ef43b0  addiu       $t7, $t7, 0x43B0
    ctx->pc = 0x17f734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17328));
    // 0x17f738: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x17f738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x17f73c: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x17F73Cu;
    {
        const bool branch_taken_0x17f73c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f73c) {
            ctx->pc = 0x17F768u;
            goto label_17f768;
        }
    }
    ctx->pc = 0x17F744u;
    // 0x17f744: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f744u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f748: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f748u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f74c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17f74cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x17f750: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17f750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17f754: 0x25ee43b0  addiu       $t6, $t7, 0x43B0
    ctx->pc = 0x17f754u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 17328));
    // 0x17f758: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x17f758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17f75c: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x17f75cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x17f760: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x17F760u;
    {
        const bool branch_taken_0x17f760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f760) {
            ctx->pc = 0x17F7BCu;
            goto label_17f7bc;
        }
    }
    ctx->pc = 0x17F768u;
label_17f768:
    // 0x17f768: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f768u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f76c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f76cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f770: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x17f770u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x17f774: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17f774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x17f778: 0x25ef43b0  addiu       $t7, $t7, 0x43B0
    ctx->pc = 0x17f778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17328));
    // 0x17f77c: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x17f77cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x17f780: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17f780u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_17f784:
    // 0x17f784: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x17f784u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17f788: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x17f788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x17f78c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x17F78Cu;
    {
        const bool branch_taken_0x17f78c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f78c) {
            ctx->pc = 0x17F7A8u;
            goto label_17f7a8;
        }
    }
    ctx->pc = 0x17F794u;
    // 0x17f794: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x17f794u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17f798: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x17f798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x17f79c: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x17f79cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x17f7a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17F7A0u;
    {
        const bool branch_taken_0x17f7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f7a0) {
            ctx->pc = 0x17F7BCu;
            goto label_17f7bc;
        }
    }
    ctx->pc = 0x17F7A8u;
label_17f7a8:
    // 0x17f7a8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x17f7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x17f7ac: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x17f7acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x17f7b0: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x17f7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x17f7b4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x17F7B4u;
    {
        const bool branch_taken_0x17f7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f7b4) {
            ctx->pc = 0x17F784u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f784;
        }
    }
    ctx->pc = 0x17F7BCu;
label_17f7bc:
    // 0x17f7bc: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17f7bcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f7c0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17f7c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f7c4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f7c4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f7c8: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x17f7c8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17f7cc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x17f7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x17f7d0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x17f7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x17f7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x17F7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F7DCu;
}
