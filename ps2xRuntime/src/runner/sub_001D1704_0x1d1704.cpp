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

// Function: sub_001D1704
// Address: 0x1d1704 - 0x1d18b4
void sub_001D1704_0x1d1704(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1704_0x1d1704");
#endif

    switch (ctx->pc) {
        case 0x1d172cu: goto label_1d172c;
        case 0x1d1740u: goto label_1d1740;
        case 0x1d1754u: goto label_1d1754;
        case 0x1d1758u: goto label_1d1758;
        case 0x1d1778u: goto label_1d1778;
        case 0x1d178cu: goto label_1d178c;
        case 0x1d17a8u: goto label_1d17a8;
        case 0x1d17e8u: goto label_1d17e8;
        case 0x1d1810u: goto label_1d1810;
        case 0x1d1824u: goto label_1d1824;
        case 0x1d1838u: goto label_1d1838;
        case 0x1d184cu: goto label_1d184c;
        case 0x1d1860u: goto label_1d1860;
        case 0x1d187cu: goto label_1d187c;
        case 0x1d1894u: goto label_1d1894;
        default: break;
    }

    ctx->pc = 0x1d1704u;

    // 0x1d1704: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d1704u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d1708: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1d1708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x1d170c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1d170cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1d1710: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d1710u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1714: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d1714u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d1718: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d1718u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d171c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1d171cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1d1720: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d1720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d1724: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D1724u;
    SET_GPR_U32(ctx, 31, 0x1D172Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D1724u, 0x1D172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D172Cu;
label_1d172c:
    // 0x1d172c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d172cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1730: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d1730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d1734: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1d1734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1738: 0xc07a40e  jal         func_1E9038
    ctx->pc = 0x1D1738u;
    SET_GPR_U32(ctx, 31, 0x1D1740u);
    ctx->pc = 0x1E9038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9038u, 0x1D1738u, 0x1D1740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1740u;
label_1d1740:
    // 0x1d1740: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d1740u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1744: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1744u;
    {
        const bool branch_taken_0x1d1744 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1744) {
            ctx->pc = 0x1D1754u;
            goto label_1d1754;
        }
    }
    ctx->pc = 0x1D174Cu;
    // 0x1d174c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D174Cu;
    {
        const bool branch_taken_0x1d174c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d174c) {
            ctx->pc = 0x1D178Cu;
            goto label_1d178c;
        }
    }
    ctx->pc = 0x1D1754u;
label_1d1754:
    // 0x1d1754: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x1d1754u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
label_1d1758:
    // 0x1d1758: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d1758u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d175c: 0x3c0e000f  lui         $t6, 0xF
    ctx->pc = 0x1d175cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
    // 0x1d1760: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1d1760u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1d1764: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1d1764u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d1768: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1768u;
    {
        const bool branch_taken_0x1d1768 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1768) {
            ctx->pc = 0x1D1778u;
            goto label_1d1778;
        }
    }
    ctx->pc = 0x1D1770u;
    // 0x1d1770: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D1770u;
    {
        const bool branch_taken_0x1d1770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1770) {
            ctx->pc = 0x1D172Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d172c;
        }
    }
    ctx->pc = 0x1D1778u;
label_1d1778:
    // 0x1d1778: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1d1778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1d177c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d177cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d1780: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1d1780u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1d1784: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D1784u;
    {
        const bool branch_taken_0x1d1784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1784) {
            ctx->pc = 0x1D1758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1758;
        }
    }
    ctx->pc = 0x1D178Cu;
label_1d178c:
    // 0x1d178c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1d178cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1d1790: 0x27ce0014  addiu       $t6, $fp, 0x14
    ctx->pc = 0x1d1790u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1d1794: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1798: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1d1798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d179c: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x1d179cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d17a0: 0xc07a4b2  jal         func_1E92C8
    ctx->pc = 0x1D17A0u;
    SET_GPR_U32(ctx, 31, 0x1D17A8u);
    ctx->pc = 0x1E92C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E92C8u, 0x1D17A0u, 0x1D17A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D17A8u;
label_1d17a8:
    // 0x1d17a8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1d17a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d17ac: 0xafce001c  sw          $t6, 0x1C($fp)
    ctx->pc = 0x1d17acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 14));
    // 0x1d17b0: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x1d17b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1d17b4: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d17b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d17b8: 0x11cf001f  beq         $t6, $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D17B8u;
    {
        const bool branch_taken_0x1d17b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d17b8) {
            ctx->pc = 0x1D1838u;
            goto label_1d1838;
        }
    }
    ctx->pc = 0x1D17C0u;
    // 0x1d17c0: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d17c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d17c4: 0x29cffffd  slti        $t7, $t6, -0x3
    ctx->pc = 0x1d17c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x1d17c8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D17C8u;
    {
        const bool branch_taken_0x1d17c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d17c8) {
            ctx->pc = 0x1D17E8u;
            goto label_1d17e8;
        }
    }
    ctx->pc = 0x1D17D0u;
    // 0x1d17d0: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1d17d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1d17d4: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d17d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d17d8: 0x11cf001c  beq         $t6, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D17D8u;
    {
        const bool branch_taken_0x1d17d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d17d8) {
            ctx->pc = 0x1D184Cu;
            goto label_1d184c;
        }
    }
    ctx->pc = 0x1D17E0u;
    // 0x1d17e0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1D17E0u;
    {
        const bool branch_taken_0x1d17e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d17e0) {
            ctx->pc = 0x1D1860u;
            goto label_1d1860;
        }
    }
    ctx->pc = 0x1D17E8u;
label_1d17e8:
    // 0x1d17e8: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x1d17e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1d17ec: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d17ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d17f0: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1D17F0u;
    {
        const bool branch_taken_0x1d17f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d17f0) {
            ctx->pc = 0x1D1824u;
            goto label_1d1824;
        }
    }
    ctx->pc = 0x1D17F8u;
    // 0x1d17f8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1d17f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1d17fc: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1d17fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1d1800: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1800u;
    {
        const bool branch_taken_0x1d1800 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d1800) {
            ctx->pc = 0x1D1810u;
            goto label_1d1810;
        }
    }
    ctx->pc = 0x1D1808u;
    // 0x1d1808: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D1808u;
    {
        const bool branch_taken_0x1d1808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1808) {
            ctx->pc = 0x1D1860u;
            goto label_1d1860;
        }
    }
    ctx->pc = 0x1D1810u;
label_1d1810:
    // 0x1d1810: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1810u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1814: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1d1814u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1d1818: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1818u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d181c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1D181Cu;
    {
        const bool branch_taken_0x1d181c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d181c) {
            ctx->pc = 0x1D1888u;
            goto label_1d1888;
        }
    }
    ctx->pc = 0x1D1824u;
label_1d1824:
    // 0x1d1824: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1824u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1828: 0x35effff7  ori         $t7, $t7, 0xFFF7
    ctx->pc = 0x1d1828u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65527);
    // 0x1d182c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d182cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1830: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D1830u;
    {
        const bool branch_taken_0x1d1830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1830) {
            ctx->pc = 0x1D1888u;
            goto label_1d1888;
        }
    }
    ctx->pc = 0x1D1838u;
label_1d1838:
    // 0x1d1838: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d1838u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d183c: 0x35effff6  ori         $t7, $t7, 0xFFF6
    ctx->pc = 0x1d183cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65526);
    // 0x1d1840: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1840u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1844: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1D1844u;
    {
        const bool branch_taken_0x1d1844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1844) {
            ctx->pc = 0x1D1888u;
            goto label_1d1888;
        }
    }
    ctx->pc = 0x1D184Cu;
label_1d184c:
    // 0x1d184c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d184cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1850: 0x35effff8  ori         $t7, $t7, 0xFFF8
    ctx->pc = 0x1d1850u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65528);
    // 0x1d1854: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1854u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1858: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1D1858u;
    {
        const bool branch_taken_0x1d1858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1858) {
            ctx->pc = 0x1D1888u;
            goto label_1d1888;
        }
    }
    ctx->pc = 0x1D1860u;
label_1d1860:
    // 0x1d1860: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d1860u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1864: 0x5e00005  bltz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1864u;
    {
        const bool branch_taken_0x1d1864 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1d1864) {
            ctx->pc = 0x1D187Cu;
            goto label_1d187c;
        }
    }
    ctx->pc = 0x1D186Cu;
    // 0x1d186c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1d186cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1d1870: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1870u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1874: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1874u;
    {
        const bool branch_taken_0x1d1874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1874) {
            ctx->pc = 0x1D1888u;
            goto label_1d1888;
        }
    }
    ctx->pc = 0x1D187Cu;
label_1d187c:
    // 0x1d187c: 0x3c0ffdff  lui         $t7, 0xFDFF
    ctx->pc = 0x1d187cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65023 << 16));
    // 0x1d1880: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1d1880u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1d1884: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1884u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1d1888:
    // 0x1d1888: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d1888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d188c: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D188Cu;
    SET_GPR_U32(ctx, 31, 0x1D1894u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D188Cu, 0x1D1894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1894u;
label_1d1894:
    // 0x1d1894: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d1894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d1898: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d1898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d189c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d189cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d18a0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1d18a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d18a4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1d18a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d18a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d18a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d18ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1D18ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D18ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D18B4u;
}
