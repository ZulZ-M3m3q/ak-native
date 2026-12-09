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

// Function: sub_001D05C0
// Address: 0x1d05c0 - 0x1d0b04
void sub_001D05C0_0x1d05c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D05C0_0x1d05c0");
#endif

    switch (ctx->pc) {
        case 0x1d05e4u: goto label_1d05e4;
        case 0x1d0644u: goto label_1d0644;
        case 0x1d064cu: goto label_1d064c;
        case 0x1d0660u: goto label_1d0660;
        case 0x1d0684u: goto label_1d0684;
        case 0x1d06a0u: goto label_1d06a0;
        case 0x1d06bcu: goto label_1d06bc;
        case 0x1d06d4u: goto label_1d06d4;
        case 0x1d06f8u: goto label_1d06f8;
        case 0x1d0714u: goto label_1d0714;
        case 0x1d0718u: goto label_1d0718;
        case 0x1d073cu: goto label_1d073c;
        case 0x1d0750u: goto label_1d0750;
        case 0x1d0754u: goto label_1d0754;
        case 0x1d0774u: goto label_1d0774;
        case 0x1d0788u: goto label_1d0788;
        case 0x1d07a4u: goto label_1d07a4;
        case 0x1d07e0u: goto label_1d07e0;
        case 0x1d07f4u: goto label_1d07f4;
        case 0x1d0808u: goto label_1d0808;
        case 0x1d081cu: goto label_1d081c;
        case 0x1d0830u: goto label_1d0830;
        case 0x1d0844u: goto label_1d0844;
        case 0x1d0864u: goto label_1d0864;
        case 0x1d0878u: goto label_1d0878;
        case 0x1d087cu: goto label_1d087c;
        case 0x1d089cu: goto label_1d089c;
        case 0x1d08b0u: goto label_1d08b0;
        case 0x1d08ccu: goto label_1d08cc;
        case 0x1d0908u: goto label_1d0908;
        case 0x1d0924u: goto label_1d0924;
        case 0x1d0940u: goto label_1d0940;
        case 0x1d095cu: goto label_1d095c;
        case 0x1d0978u: goto label_1d0978;
        case 0x1d09b4u: goto label_1d09b4;
        case 0x1d09d4u: goto label_1d09d4;
        case 0x1d09e8u: goto label_1d09e8;
        case 0x1d09ecu: goto label_1d09ec;
        case 0x1d0a0cu: goto label_1d0a0c;
        case 0x1d0a20u: goto label_1d0a20;
        case 0x1d0a3cu: goto label_1d0a3c;
        case 0x1d0a78u: goto label_1d0a78;
        case 0x1d0a84u: goto label_1d0a84;
        case 0x1d0a98u: goto label_1d0a98;
        case 0x1d0aa4u: goto label_1d0aa4;
        case 0x1d0ab8u: goto label_1d0ab8;
        case 0x1d0accu: goto label_1d0acc;
        case 0x1d0ae4u: goto label_1d0ae4;
        default: break;
    }

    ctx->pc = 0x1d05c0u;

    // 0x1d05c0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1d05c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1d05c4: 0xffbe0140  sd          $fp, 0x140($sp)
    ctx->pc = 0x1d05c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 30));
    // 0x1d05c8: 0xffbf0148  sd          $ra, 0x148($sp)
    ctx->pc = 0x1d05c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 31));
    // 0x1d05cc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d05ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d05d0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d05d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d05d4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d05d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d05d8: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d05d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d05dc: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D05DCu;
    SET_GPR_U32(ctx, 31, 0x1D05E4u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D05DCu, 0x1D05E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05E4u;
label_1d05e4:
    // 0x1d05e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d05e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d05e8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d05e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d05ec: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d05ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d05f0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1d05f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d05f4: 0x1af7021  addu        $t6, $t5, $t7
    ctx->pc = 0x1d05f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d05f8: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x1d05f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1d05fc: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1d05fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d0600: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d0600u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d0604: 0x25ef37c0  addiu       $t7, $t7, 0x37C0
    ctx->pc = 0x1d0604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14272));
    // 0x1d0608: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d0608u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d060c: 0xafcf00e0  sw          $t7, 0xE0($fp)
    ctx->pc = 0x1d060cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 224), GPR_U32(ctx, 15));
    // 0x1d0610: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d0610u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0614: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d0614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d0618: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x1d0618u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x1d061c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1d061cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d0620: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1d0620u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x1d0624: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1d0624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1d0628: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x1d0628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1d062c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1d062cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0630: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d0630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d0634: 0x2786a188  addiu       $a2, $gp, -0x5E78
    ctx->pc = 0x1d0634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943112));
    // 0x1d0638: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1d0638u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d063c: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x1D063Cu;
    SET_GPR_U32(ctx, 31, 0x1D0644u);
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x1D063Cu, 0x1D0644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0644u;
label_1d0644:
    // 0x1d0644: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1d0644u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x1d0648: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1d0648u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1d064c:
    // 0x1d064c: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1d064cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1d0650: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1d0650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0654: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1d0654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d0658: 0xc0742c1  jal         func_1D0B04
    ctx->pc = 0x1D0658u;
    SET_GPR_U32(ctx, 31, 0x1D0660u);
    ctx->pc = 0x1D0B04u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0B04u, 0x1D0658u, 0x1D0660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0660u;
label_1d0660:
    // 0x1d0660: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d0660u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0664: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0664u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0668: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1d0668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d066c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d066cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0670: 0x35effff9  ori         $t7, $t7, 0xFFF9
    ctx->pc = 0x1d0670u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65529);
    // 0x1d0674: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0674u;
    {
        const bool branch_taken_0x1d0674 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d0674) {
            ctx->pc = 0x1D0684u;
            goto label_1d0684;
        }
    }
    ctx->pc = 0x1D067Cu;
    // 0x1d067c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1D067Cu;
    {
        const bool branch_taken_0x1d067c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d067c) {
            ctx->pc = 0x1D0844u;
            goto label_1d0844;
        }
    }
    ctx->pc = 0x1D0684u;
label_1d0684:
    // 0x1d0684: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x1d0684u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d0688: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0688u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d068c: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1d068cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1d0690: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0690u;
    {
        const bool branch_taken_0x1d0690 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d0690) {
            ctx->pc = 0x1D06A0u;
            goto label_1d06a0;
        }
    }
    ctx->pc = 0x1D0698u;
    // 0x1d0698: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1D0698u;
    {
        const bool branch_taken_0x1d0698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0698) {
            ctx->pc = 0x1D0844u;
            goto label_1d0844;
        }
    }
    ctx->pc = 0x1D06A0u;
label_1d06a0:
    // 0x1d06a0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1d06a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d06a4: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D06A4u;
    {
        const bool branch_taken_0x1d06a4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1d06a4) {
            ctx->pc = 0x1D06BCu;
            goto label_1d06bc;
        }
    }
    ctx->pc = 0x1D06ACu;
    // 0x1d06ac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d06acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d06b0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d06b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d06b4: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1D06B4u;
    {
        const bool branch_taken_0x1d06b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d06b4) {
            ctx->pc = 0x1D0844u;
            goto label_1d0844;
        }
    }
    ctx->pc = 0x1D06BCu;
label_1d06bc:
    // 0x1d06bc: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1d06bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1d06c0: 0x25ef00a0  addiu       $t7, $t7, 0xA0
    ctx->pc = 0x1d06c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 160));
    // 0x1d06c4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1d06c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d06c8: 0x2785a190  addiu       $a1, $gp, -0x5E70
    ctx->pc = 0x1d06c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943120));
    // 0x1d06cc: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1D06CCu;
    SET_GPR_U32(ctx, 31, 0x1D06D4u);
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1D06CCu, 0x1D06D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06D4u;
label_1d06d4:
    // 0x1d06d4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d06d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d06d8: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1D06D8u;
    {
        const bool branch_taken_0x1d06d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d06d8) {
            ctx->pc = 0x1D0704u;
            goto label_1d0704;
        }
    }
    ctx->pc = 0x1D06E0u;
    // 0x1d06e0: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1d06e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1d06e4: 0x25ef00a0  addiu       $t7, $t7, 0xA0
    ctx->pc = 0x1d06e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 160));
    // 0x1d06e8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1d06e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d06ec: 0x2785a198  addiu       $a1, $gp, -0x5E68
    ctx->pc = 0x1d06ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943128));
    // 0x1d06f0: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1D06F0u;
    SET_GPR_U32(ctx, 31, 0x1D06F8u);
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1D06F0u, 0x1D06F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06F8u;
label_1d06f8:
    // 0x1d06f8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d06f8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d06fc: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D06FCu;
    {
        const bool branch_taken_0x1d06fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d06fc) {
            ctx->pc = 0x1D0714u;
            goto label_1d0714;
        }
    }
    ctx->pc = 0x1D0704u;
label_1d0704:
    // 0x1d0704: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d0704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0708: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1d0708u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1d070c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1D070Cu;
    {
        const bool branch_taken_0x1d070c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d070c) {
            ctx->pc = 0x1D064Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d064c;
        }
    }
    ctx->pc = 0x1D0714u;
label_1d0714:
    // 0x1d0714: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x1d0714u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_1d0718:
    // 0x1d0718: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d0718u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d071c: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x1d071cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0720: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1d0720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1d0724: 0x25ef00a0  addiu       $t7, $t7, 0xA0
    ctx->pc = 0x1d0724u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 160));
    // 0x1d0728: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1d0728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d072c: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x1d072cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1d0730: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x1d0730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0734: 0xc07a672  jal         func_1E99C8
    ctx->pc = 0x1D0734u;
    SET_GPR_U32(ctx, 31, 0x1D073Cu);
    ctx->pc = 0x1E99C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99C8u, 0x1D0734u, 0x1D073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D073Cu;
label_1d073c:
    // 0x1d073c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d073cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0740: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0740u;
    {
        const bool branch_taken_0x1d0740 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0740) {
            ctx->pc = 0x1D0750u;
            goto label_1d0750;
        }
    }
    ctx->pc = 0x1D0748u;
    // 0x1d0748: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D0748u;
    {
        const bool branch_taken_0x1d0748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0748) {
            ctx->pc = 0x1D0788u;
            goto label_1d0788;
        }
    }
    ctx->pc = 0x1D0750u;
label_1d0750:
    // 0x1d0750: 0xafc000e4  sw          $zero, 0xE4($fp)
    ctx->pc = 0x1d0750u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 228), GPR_U32(ctx, 0));
label_1d0754:
    // 0x1d0754: 0x8fcf00e4  lw          $t7, 0xE4($fp)
    ctx->pc = 0x1d0754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 228)));
    // 0x1d0758: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d0758u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d075c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d075cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d0760: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d0760u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d0764: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0764u;
    {
        const bool branch_taken_0x1d0764 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0764) {
            ctx->pc = 0x1D0774u;
            goto label_1d0774;
        }
    }
    ctx->pc = 0x1D076Cu;
    // 0x1d076c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1D076Cu;
    {
        const bool branch_taken_0x1d076c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d076c) {
            ctx->pc = 0x1D0718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0718;
        }
    }
    ctx->pc = 0x1D0774u;
label_1d0774:
    // 0x1d0774: 0x8fcf00e4  lw          $t7, 0xE4($fp)
    ctx->pc = 0x1d0774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 228)));
    // 0x1d0778: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d0778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d077c: 0xafcf00e4  sw          $t7, 0xE4($fp)
    ctx->pc = 0x1d077cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 228), GPR_U32(ctx, 15));
    // 0x1d0780: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D0780u;
    {
        const bool branch_taken_0x1d0780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0780) {
            ctx->pc = 0x1D0754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0754;
        }
    }
    ctx->pc = 0x1D0788u;
label_1d0788:
    // 0x1d0788: 0x27cf0014  addiu       $t7, $fp, 0x14
    ctx->pc = 0x1d0788u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1d078c: 0x27ce0018  addiu       $t6, $fp, 0x18
    ctx->pc = 0x1d078cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
    // 0x1d0790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0794: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d0794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0798: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d0798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d079c: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D079Cu;
    SET_GPR_U32(ctx, 31, 0x1D07A4u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D079Cu, 0x1D07A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D07A4u;
label_1d07a4:
    // 0x1d07a4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d07a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d07a8: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x1d07a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x1d07ac: 0xafcf0130  sw          $t7, 0x130($fp)
    ctx->pc = 0x1d07acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 304), GPR_U32(ctx, 15));
    // 0x1d07b0: 0x8fce0130  lw          $t6, 0x130($fp)
    ctx->pc = 0x1d07b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 304)));
    // 0x1d07b4: 0x2dcf0007  sltiu       $t7, $t6, 0x7
    ctx->pc = 0x1d07b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1d07b8: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D07B8u;
    {
        const bool branch_taken_0x1d07b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d07b8) {
            ctx->pc = 0x1D0830u;
            goto label_1d0830;
        }
    }
    ctx->pc = 0x1D07C0u;
    // 0x1d07c0: 0x8fcf0130  lw          $t7, 0x130($fp)
    ctx->pc = 0x1d07c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 304)));
    // 0x1d07c4: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1d07c4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d07c8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d07c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d07cc: 0x25efee14  addiu       $t7, $t7, -0x11EC
    ctx->pc = 0x1d07ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962708));
    // 0x1d07d0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d07d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d07d4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1d07d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d07d8: 0x1e00008  jr          $t7
    ctx->pc = 0x1D07D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D064Cu: goto label_1d064c;
            case 0x1D07E0u: goto label_1d07e0;
            case 0x1D07F4u: goto label_1d07f4;
            case 0x1D0808u: goto label_1d0808;
            case 0x1D081Cu: goto label_1d081c;
            case 0x1D0830u: goto label_1d0830;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D07D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D07E0u;
label_1d07e0:
    // 0x1d07e0: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d07e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d07e4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d07e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d07e8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d07e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d07ec: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D07ECu;
    {
        const bool branch_taken_0x1d07ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d07ec) {
            ctx->pc = 0x1D083Cu;
            goto label_1d083c;
        }
    }
    ctx->pc = 0x1D07F4u;
label_1d07f4:
    // 0x1d07f4: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d07f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d07f8: 0x35effffa  ori         $t7, $t7, 0xFFFA
    ctx->pc = 0x1d07f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65530);
    // 0x1d07fc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d07fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0800: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D0800u;
    {
        const bool branch_taken_0x1d0800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0800) {
            ctx->pc = 0x1D083Cu;
            goto label_1d083c;
        }
    }
    ctx->pc = 0x1D0808u;
label_1d0808:
    // 0x1d0808: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0808u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d080c: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d080cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d0810: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0810u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0814: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D0814u;
    {
        const bool branch_taken_0x1d0814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0814) {
            ctx->pc = 0x1D083Cu;
            goto label_1d083c;
        }
    }
    ctx->pc = 0x1D081Cu;
label_1d081c:
    // 0x1d081c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d081cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0820: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1d0820u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1d0824: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0824u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0828: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0828u;
    {
        const bool branch_taken_0x1d0828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0828) {
            ctx->pc = 0x1D083Cu;
            goto label_1d083c;
        }
    }
    ctx->pc = 0x1D0830u;
label_1d0830:
    // 0x1d0830: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0830u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0834: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d0834u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d0838: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0838u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1d083c:
    // 0x1d083c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d083cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0840: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0840u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1d0844:
    // 0x1d0844: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d0844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0848: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d0848u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d084c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1d084cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d0850: 0x8dc50004  lw          $a1, 0x4($t6)
    ctx->pc = 0x1d0850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d0854: 0x2786a1a0  addiu       $a2, $gp, -0x5E60
    ctx->pc = 0x1d0854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943136));
    // 0x1d0858: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d0858u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d085c: 0xc07a5ee  jal         func_1E97B8
    ctx->pc = 0x1D085Cu;
    SET_GPR_U32(ctx, 31, 0x1D0864u);
    ctx->pc = 0x1E97B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E97B8u, 0x1D085Cu, 0x1D0864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0864u;
label_1d0864:
    // 0x1d0864: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d0864u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0868: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D0868u;
    {
        const bool branch_taken_0x1d0868 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0868) {
            ctx->pc = 0x1D0878u;
            goto label_1d0878;
        }
    }
    ctx->pc = 0x1D0870u;
    // 0x1d0870: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D0870u;
    {
        const bool branch_taken_0x1d0870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0870) {
            ctx->pc = 0x1D08B0u;
            goto label_1d08b0;
        }
    }
    ctx->pc = 0x1D0878u;
label_1d0878:
    // 0x1d0878: 0xafc000e4  sw          $zero, 0xE4($fp)
    ctx->pc = 0x1d0878u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 228), GPR_U32(ctx, 0));
label_1d087c:
    // 0x1d087c: 0x8fcf00e4  lw          $t7, 0xE4($fp)
    ctx->pc = 0x1d087cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 228)));
    // 0x1d0880: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d0880u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d0884: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d0884u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d0888: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d0888u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d088c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D088Cu;
    {
        const bool branch_taken_0x1d088c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d088c) {
            ctx->pc = 0x1D089Cu;
            goto label_1d089c;
        }
    }
    ctx->pc = 0x1D0894u;
    // 0x1d0894: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1D0894u;
    {
        const bool branch_taken_0x1d0894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0894) {
            ctx->pc = 0x1D0844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d0844;
        }
    }
    ctx->pc = 0x1D089Cu;
label_1d089c:
    // 0x1d089c: 0x8fcf00e4  lw          $t7, 0xE4($fp)
    ctx->pc = 0x1d089cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 228)));
    // 0x1d08a0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d08a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d08a4: 0xafcf00e4  sw          $t7, 0xE4($fp)
    ctx->pc = 0x1d08a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 228), GPR_U32(ctx, 15));
    // 0x1d08a8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D08A8u;
    {
        const bool branch_taken_0x1d08a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d08a8) {
            ctx->pc = 0x1D087Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d087c;
        }
    }
    ctx->pc = 0x1D08B0u;
label_1d08b0:
    // 0x1d08b0: 0x27cf0014  addiu       $t7, $fp, 0x14
    ctx->pc = 0x1d08b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1d08b4: 0x27ce0018  addiu       $t6, $fp, 0x18
    ctx->pc = 0x1d08b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
    // 0x1d08b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d08b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d08bc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d08bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d08c0: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d08c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d08c4: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D08C4u;
    SET_GPR_U32(ctx, 31, 0x1D08CCu);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D08C4u, 0x1D08CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D08CCu;
label_1d08cc:
    // 0x1d08cc: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d08ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d08d0: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x1d08d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x1d08d4: 0xafcf0134  sw          $t7, 0x134($fp)
    ctx->pc = 0x1d08d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 308), GPR_U32(ctx, 15));
    // 0x1d08d8: 0x8fce0134  lw          $t6, 0x134($fp)
    ctx->pc = 0x1d08d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 308)));
    // 0x1d08dc: 0x2dcf0007  sltiu       $t7, $t6, 0x7
    ctx->pc = 0x1d08dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1d08e0: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D08E0u;
    {
        const bool branch_taken_0x1d08e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d08e0) {
            ctx->pc = 0x1D0978u;
            goto label_1d0978;
        }
    }
    ctx->pc = 0x1D08E8u;
    // 0x1d08e8: 0x8fcf0134  lw          $t7, 0x134($fp)
    ctx->pc = 0x1d08e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 308)));
    // 0x1d08ec: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1d08ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d08f0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d08f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d08f4: 0x25efee30  addiu       $t7, $t7, -0x11D0
    ctx->pc = 0x1d08f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962736));
    // 0x1d08f8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d08f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d08fc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1d08fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d0900: 0x1e00008  jr          $t7
    ctx->pc = 0x1D0900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D0908u: goto label_1d0908;
            case 0x1D0924u: goto label_1d0924;
            case 0x1D0940u: goto label_1d0940;
            case 0x1D095Cu: goto label_1d095c;
            case 0x1D0978u: goto label_1d0978;
            case 0x1D098Cu: goto label_1d098c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0900u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D0908u;
label_1d0908:
    // 0x1d0908: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0908u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d090c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d090cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d0910: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0910u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0914: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d0914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0918: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0918u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d091c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1D091Cu;
    {
        const bool branch_taken_0x1d091c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d091c) {
            ctx->pc = 0x1D098Cu;
            goto label_1d098c;
        }
    }
    ctx->pc = 0x1D0924u;
label_1d0924:
    // 0x1d0924: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d0924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0928: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0928u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d092c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d092cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0930: 0x35effff6  ori         $t7, $t7, 0xFFF6
    ctx->pc = 0x1d0930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65526);
    // 0x1d0934: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0934u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0938: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D0938u;
    {
        const bool branch_taken_0x1d0938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0938) {
            ctx->pc = 0x1D098Cu;
            goto label_1d098c;
        }
    }
    ctx->pc = 0x1D0940u;
label_1d0940:
    // 0x1d0940: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d0940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0944: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0944u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0948: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0948u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d094c: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1d094cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1d0950: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0950u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0954: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D0954u;
    {
        const bool branch_taken_0x1d0954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0954) {
            ctx->pc = 0x1D098Cu;
            goto label_1d098c;
        }
    }
    ctx->pc = 0x1D095Cu;
label_1d095c:
    // 0x1d095c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d095cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0960: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d0960u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0964: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0964u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0968: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1d0968u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1d096c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d096cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0970: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D0970u;
    {
        const bool branch_taken_0x1d0970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0970) {
            ctx->pc = 0x1D098Cu;
            goto label_1d098c;
        }
    }
    ctx->pc = 0x1D0978u;
label_1d0978:
    // 0x1d0978: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d0978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d097c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d097cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d0980: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0980u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0984: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d0984u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d0988: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0988u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1d098c:
    // 0x1d098c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d098cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d0990: 0x15e00051  bnez        $t7, . + 4 + (0x51 << 2)
    ctx->pc = 0x1D0990u;
    {
        const bool branch_taken_0x1d0990 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0990) {
            ctx->pc = 0x1D0AD8u;
            goto label_1d0ad8;
        }
    }
    ctx->pc = 0x1D0998u;
    // 0x1d0998: 0x27cf00f0  addiu       $t7, $fp, 0xF0
    ctx->pc = 0x1d0998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 240));
    // 0x1d099c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1d099cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d09a0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1d09a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d09a4: 0x2786a180  addiu       $a2, $gp, -0x5E80
    ctx->pc = 0x1d09a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943104));
    // 0x1d09a8: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1d09a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d09ac: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x1D09ACu;
    SET_GPR_U32(ctx, 31, 0x1D09B4u);
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x1D09ACu, 0x1D09B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D09B4u;
label_1d09b4:
    // 0x1d09b4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d09b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d09b8: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1d09b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d09bc: 0x27cd00f0  addiu       $t5, $fp, 0xF0
    ctx->pc = 0x1d09bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 240));
    // 0x1d09c0: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1d09c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d09c4: 0x8dc50004  lw          $a1, 0x4($t6)
    ctx->pc = 0x1d09c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d09c8: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x1d09c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d09cc: 0xc07a672  jal         func_1E99C8
    ctx->pc = 0x1D09CCu;
    SET_GPR_U32(ctx, 31, 0x1D09D4u);
    ctx->pc = 0x1E99C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99C8u, 0x1D09CCu, 0x1D09D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D09D4u;
label_1d09d4:
    // 0x1d09d4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d09d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d09d8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D09D8u;
    {
        const bool branch_taken_0x1d09d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d09d8) {
            ctx->pc = 0x1D09E8u;
            goto label_1d09e8;
        }
    }
    ctx->pc = 0x1D09E0u;
    // 0x1d09e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D09E0u;
    {
        const bool branch_taken_0x1d09e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d09e0) {
            ctx->pc = 0x1D0A20u;
            goto label_1d0a20;
        }
    }
    ctx->pc = 0x1D09E8u;
label_1d09e8:
    // 0x1d09e8: 0xafc000e4  sw          $zero, 0xE4($fp)
    ctx->pc = 0x1d09e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 228), GPR_U32(ctx, 0));
label_1d09ec:
    // 0x1d09ec: 0x8fcf00e4  lw          $t7, 0xE4($fp)
    ctx->pc = 0x1d09ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 228)));
    // 0x1d09f0: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d09f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d09f4: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d09f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d09f8: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d09f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d09fc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D09FCu;
    {
        const bool branch_taken_0x1d09fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d09fc) {
            ctx->pc = 0x1D0A0Cu;
            goto label_1d0a0c;
        }
    }
    ctx->pc = 0x1D0A04u;
    // 0x1d0a04: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1D0A04u;
    {
        const bool branch_taken_0x1d0a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a04) {
            ctx->pc = 0x1D09B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d09b4;
        }
    }
    ctx->pc = 0x1D0A0Cu;
label_1d0a0c:
    // 0x1d0a0c: 0x8fcf00e4  lw          $t7, 0xE4($fp)
    ctx->pc = 0x1d0a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 228)));
    // 0x1d0a10: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d0a10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d0a14: 0xafcf00e4  sw          $t7, 0xE4($fp)
    ctx->pc = 0x1d0a14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 228), GPR_U32(ctx, 15));
    // 0x1d0a18: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D0A18u;
    {
        const bool branch_taken_0x1d0a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a18) {
            ctx->pc = 0x1D09ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d09ec;
        }
    }
    ctx->pc = 0x1D0A20u;
label_1d0a20:
    // 0x1d0a20: 0x27cf0014  addiu       $t7, $fp, 0x14
    ctx->pc = 0x1d0a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1d0a24: 0x27ce0018  addiu       $t6, $fp, 0x18
    ctx->pc = 0x1d0a24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
    // 0x1d0a28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0a2c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d0a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0a30: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d0a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0a34: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D0A34u;
    SET_GPR_U32(ctx, 31, 0x1D0A3Cu);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D0A34u, 0x1D0A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A3Cu;
label_1d0a3c:
    // 0x1d0a3c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d0a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d0a40: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x1d0a40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
    // 0x1d0a44: 0xafcf0138  sw          $t7, 0x138($fp)
    ctx->pc = 0x1d0a44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 312), GPR_U32(ctx, 15));
    // 0x1d0a48: 0x8fce0138  lw          $t6, 0x138($fp)
    ctx->pc = 0x1d0a48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 312)));
    // 0x1d0a4c: 0x2dcf0007  sltiu       $t7, $t6, 0x7
    ctx->pc = 0x1d0a4cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1d0a50: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D0A50u;
    {
        const bool branch_taken_0x1d0a50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a50) {
            ctx->pc = 0x1D0ACCu;
            goto label_1d0acc;
        }
    }
    ctx->pc = 0x1D0A58u;
    // 0x1d0a58: 0x8fcf0138  lw          $t7, 0x138($fp)
    ctx->pc = 0x1d0a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 312)));
    // 0x1d0a5c: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1d0a5cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d0a60: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d0a60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d0a64: 0x25efee4c  addiu       $t7, $t7, -0x11B4
    ctx->pc = 0x1d0a64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962764));
    // 0x1d0a68: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1d0a68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d0a6c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1d0a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d0a70: 0x1e00008  jr          $t7
    ctx->pc = 0x1D0A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D0A78u: goto label_1d0a78;
            case 0x1D0A84u: goto label_1d0a84;
            case 0x1D0A98u: goto label_1d0a98;
            case 0x1D0AA4u: goto label_1d0aa4;
            case 0x1D0AB8u: goto label_1d0ab8;
            case 0x1D0ACCu: goto label_1d0acc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0A70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D0A78u;
label_1d0a78:
    // 0x1d0a78: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1d0a78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
    // 0x1d0a7c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1D0A7Cu;
    {
        const bool branch_taken_0x1d0a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a7c) {
            ctx->pc = 0x1D0AD8u;
            goto label_1d0ad8;
        }
    }
    ctx->pc = 0x1D0A84u;
label_1d0a84:
    // 0x1d0a84: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0a84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0a88: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d0a88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d0a8c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0a90: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1D0A90u;
    {
        const bool branch_taken_0x1d0a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a90) {
            ctx->pc = 0x1D0AD8u;
            goto label_1d0ad8;
        }
    }
    ctx->pc = 0x1D0A98u;
label_1d0a98:
    // 0x1d0a98: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1d0a98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
    // 0x1d0a9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D0A9Cu;
    {
        const bool branch_taken_0x1d0a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0a9c) {
            ctx->pc = 0x1D0AD8u;
            goto label_1d0ad8;
        }
    }
    ctx->pc = 0x1D0AA4u;
label_1d0aa4:
    // 0x1d0aa4: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0aa8: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d0aa8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d0aac: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0aacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0ab0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D0AB0u;
    {
        const bool branch_taken_0x1d0ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ab0) {
            ctx->pc = 0x1D0AD8u;
            goto label_1d0ad8;
        }
    }
    ctx->pc = 0x1D0AB8u;
label_1d0ab8:
    // 0x1d0ab8: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0abc: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1d0abcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1d0ac0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d0ac4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D0AC4u;
    {
        const bool branch_taken_0x1d0ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ac4) {
            ctx->pc = 0x1D0AD8u;
            goto label_1d0ad8;
        }
    }
    ctx->pc = 0x1D0ACCu;
label_1d0acc:
    // 0x1d0acc: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d0accu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d0ad0: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d0ad0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d0ad4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d0ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1d0ad8:
    // 0x1d0ad8: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d0ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d0adc: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D0ADCu;
    SET_GPR_U32(ctx, 31, 0x1D0AE4u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D0ADCu, 0x1D0AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0AE4u;
label_1d0ae4:
    // 0x1d0ae4: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1d0ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d0ae8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d0ae8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0aec: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d0aecu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0af0: 0xdfbe0140  ld          $fp, 0x140($sp)
    ctx->pc = 0x1d0af0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d0af4: 0xdfbf0148  ld          $ra, 0x148($sp)
    ctx->pc = 0x1d0af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1d0af8: 0x27bd0150  addiu       $sp, $sp, 0x150
    ctx->pc = 0x1d0af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1d0afc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0B04u;
}
