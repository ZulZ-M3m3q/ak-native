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

// Function: sub_001D158C
// Address: 0x1d158c - 0x1d1704
void sub_001D158C_0x1d158c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D158C_0x1d158c");
#endif

    switch (ctx->pc) {
        case 0x1d15acu: goto label_1d15ac;
        case 0x1d15b8u: goto label_1d15b8;
        case 0x1d15ccu: goto label_1d15cc;
        case 0x1d15d0u: goto label_1d15d0;
        case 0x1d15f0u: goto label_1d15f0;
        case 0x1d1604u: goto label_1d1604;
        case 0x1d1620u: goto label_1d1620;
        case 0x1d1660u: goto label_1d1660;
        case 0x1d1684u: goto label_1d1684;
        case 0x1d1690u: goto label_1d1690;
        case 0x1d16a4u: goto label_1d16a4;
        case 0x1d16b8u: goto label_1d16b8;
        case 0x1d16ccu: goto label_1d16cc;
        case 0x1d16e4u: goto label_1d16e4;
        default: break;
    }

    ctx->pc = 0x1d158cu;

    // 0x1d158c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d158cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d1590: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1d1590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1d1594: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1d1594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1d1598: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d1598u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d159c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d159cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d15a0: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d15a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d15a4: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D15A4u;
    SET_GPR_U32(ctx, 31, 0x1D15ACu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D15A4u, 0x1D15ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D15ACu;
label_1d15ac:
    // 0x1d15ac: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d15acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d15b0: 0xc07a37a  jal         func_1E8DE8
    ctx->pc = 0x1D15B0u;
    SET_GPR_U32(ctx, 31, 0x1D15B8u);
    ctx->pc = 0x1E8DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8DE8u, 0x1D15B0u, 0x1D15B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D15B8u;
label_1d15b8:
    // 0x1d15b8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d15b8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d15bc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D15BCu;
    {
        const bool branch_taken_0x1d15bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d15bc) {
            ctx->pc = 0x1D15CCu;
            goto label_1d15cc;
        }
    }
    ctx->pc = 0x1D15C4u;
    // 0x1d15c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D15C4u;
    {
        const bool branch_taken_0x1d15c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d15c4) {
            ctx->pc = 0x1D1604u;
            goto label_1d1604;
        }
    }
    ctx->pc = 0x1D15CCu;
label_1d15cc:
    // 0x1d15cc: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1d15ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1d15d0:
    // 0x1d15d0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1d15d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d15d4: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d15d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d15d8: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d15d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d15dc: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d15dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d15e0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D15E0u;
    {
        const bool branch_taken_0x1d15e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d15e0) {
            ctx->pc = 0x1D15F0u;
            goto label_1d15f0;
        }
    }
    ctx->pc = 0x1D15E8u;
    // 0x1d15e8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D15E8u;
    {
        const bool branch_taken_0x1d15e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d15e8) {
            ctx->pc = 0x1D15ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d15ac;
        }
    }
    ctx->pc = 0x1D15F0u;
label_1d15f0:
    // 0x1d15f0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1d15f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d15f4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d15f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d15f8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1d15f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1d15fc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D15FCu;
    {
        const bool branch_taken_0x1d15fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d15fc) {
            ctx->pc = 0x1D15D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d15d0;
        }
    }
    ctx->pc = 0x1D1604u;
label_1d1604:
    // 0x1d1604: 0x27cf0008  addiu       $t7, $fp, 0x8
    ctx->pc = 0x1d1604u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x1d1608: 0x27ce000c  addiu       $t6, $fp, 0xC
    ctx->pc = 0x1d1608u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x1d160c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d160cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1610: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d1610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1614: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d1614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1618: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D1618u;
    SET_GPR_U32(ctx, 31, 0x1D1620u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D1618u, 0x1D1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1620u;
label_1d1620:
    // 0x1d1620: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1d1620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d1624: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x1d1624u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
    // 0x1d1628: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x1d1628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1d162c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1d162cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1630: 0x11cf001c  beq         $t6, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D1630u;
    {
        const bool branch_taken_0x1d1630 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1630) {
            ctx->pc = 0x1D16A4u;
            goto label_1d16a4;
        }
    }
    ctx->pc = 0x1D1638u;
    // 0x1d1638: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1d1638u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d163c: 0x29cffffd  slti        $t7, $t6, -0x3
    ctx->pc = 0x1d163cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x1d1640: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1640u;
    {
        const bool branch_taken_0x1d1640 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1640) {
            ctx->pc = 0x1D1660u;
            goto label_1d1660;
        }
    }
    ctx->pc = 0x1D1648u;
    // 0x1d1648: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1d1648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1d164c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1d164cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1650: 0x11cf0019  beq         $t6, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D1650u;
    {
        const bool branch_taken_0x1d1650 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1650) {
            ctx->pc = 0x1D16B8u;
            goto label_1d16b8;
        }
    }
    ctx->pc = 0x1D1658u;
    // 0x1d1658: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1D1658u;
    {
        const bool branch_taken_0x1d1658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1658) {
            ctx->pc = 0x1D16CCu;
            goto label_1d16cc;
        }
    }
    ctx->pc = 0x1D1660u;
label_1d1660:
    // 0x1d1660: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1d1660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1d1664: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1d1664u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1668: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1668u;
    {
        const bool branch_taken_0x1d1668 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1668) {
            ctx->pc = 0x1D1690u;
            goto label_1d1690;
        }
    }
    ctx->pc = 0x1D1670u;
    // 0x1d1670: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d1670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1674: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1674u;
    {
        const bool branch_taken_0x1d1674 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1674) {
            ctx->pc = 0x1D1684u;
            goto label_1d1684;
        }
    }
    ctx->pc = 0x1D167Cu;
    // 0x1d167c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D167Cu;
    {
        const bool branch_taken_0x1d167c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d167c) {
            ctx->pc = 0x1D16CCu;
            goto label_1d16cc;
        }
    }
    ctx->pc = 0x1D1684u;
label_1d1684:
    // 0x1d1684: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1d1684u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
    // 0x1d1688: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D1688u;
    {
        const bool branch_taken_0x1d1688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1688) {
            ctx->pc = 0x1D16D8u;
            goto label_1d16d8;
        }
    }
    ctx->pc = 0x1D1690u;
label_1d1690:
    // 0x1d1690: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1690u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1694: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d1694u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d1698: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1d1698u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1d169c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1D169Cu;
    {
        const bool branch_taken_0x1d169c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d169c) {
            ctx->pc = 0x1D16D8u;
            goto label_1d16d8;
        }
    }
    ctx->pc = 0x1D16A4u;
label_1d16a4:
    // 0x1d16a4: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d16a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d16a8: 0x35effff6  ori         $t7, $t7, 0xFFF6
    ctx->pc = 0x1d16a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65526);
    // 0x1d16ac: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1d16acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1d16b0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D16B0u;
    {
        const bool branch_taken_0x1d16b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d16b0) {
            ctx->pc = 0x1D16D8u;
            goto label_1d16d8;
        }
    }
    ctx->pc = 0x1D16B8u;
label_1d16b8:
    // 0x1d16b8: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d16b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d16bc: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1d16bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
    // 0x1d16c0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1d16c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x1d16c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D16C4u;
    {
        const bool branch_taken_0x1d16c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d16c4) {
            ctx->pc = 0x1D16D8u;
            goto label_1d16d8;
        }
    }
    ctx->pc = 0x1D16CCu;
label_1d16cc:
    // 0x1d16cc: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d16ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d16d0: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d16d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d16d4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1d16d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1d16d8:
    // 0x1d16d8: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d16d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d16dc: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D16DCu;
    SET_GPR_U32(ctx, 31, 0x1D16E4u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D16DCu, 0x1D16E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D16E4u;
label_1d16e4:
    // 0x1d16e4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1d16e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d16e8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d16e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d16ec: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d16ecu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d16f0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1d16f0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d16f4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1d16f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d16f8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d16f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d16fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D16FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D16FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1704u;
}
