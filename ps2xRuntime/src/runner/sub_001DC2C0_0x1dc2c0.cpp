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

// Function: sub_001DC2C0
// Address: 0x1dc2c0 - 0x1dc3e8
void sub_001DC2C0_0x1dc2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC2C0_0x1dc2c0");
#endif

    switch (ctx->pc) {
        case 0x1dc2e0u: goto label_1dc2e0;
        case 0x1dc2f0u: goto label_1dc2f0;
        case 0x1dc308u: goto label_1dc308;
        case 0x1dc320u: goto label_1dc320;
        case 0x1dc328u: goto label_1dc328;
        case 0x1dc358u: goto label_1dc358;
        case 0x1dc36cu: goto label_1dc36c;
        case 0x1dc374u: goto label_1dc374;
        case 0x1dc380u: goto label_1dc380;
        case 0x1dc38cu: goto label_1dc38c;
        case 0x1dc39cu: goto label_1dc39c;
        case 0x1dc3a8u: goto label_1dc3a8;
        case 0x1dc3c4u: goto label_1dc3c4;
        default: break;
    }

    ctx->pc = 0x1dc2c0u;

    // 0x1dc2c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1dc2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1dc2c4: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1dc2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1dc2c8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1dc2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1dc2cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1dc2ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc2d0: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x1dc2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x1dc2d4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x1dc2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x1dc2d8: 0xc07708a  jal         func_1DC228
    ctx->pc = 0x1DC2D8u;
    SET_GPR_U32(ctx, 31, 0x1DC2E0u);
    ctx->pc = 0x1DC2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC2D8u;
    // 0x1dc2dc: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC228u, 0x1DC2D8u, 0x1DC2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC2E0u;
label_1dc2e0:
    // 0x1dc2e0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC2E0u;
    {
        const bool branch_taken_0x1dc2e0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DC2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC2E0u;
        // 0x1dc2e4: 0x3c100044  lui         $s0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc2e0) {
            ctx->pc = 0x1DC2F0u;
            goto label_1dc2f0;
        }
    }
    ctx->pc = 0x1DC2E8u;
    // 0x1dc2e8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1DC2E8u;
    {
        const bool branch_taken_0x1dc2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC2E8u;
        // 0x1dc2ec: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc2e8) {
            ctx->pc = 0x1DC3C8u;
            goto label_1dc3c8;
        }
    }
    ctx->pc = 0x1DC2F0u;
label_1dc2f0:
    // 0x1dc2f0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1dc2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1dc2f4: 0x26107b48  addiu       $s0, $s0, 0x7B48
    ctx->pc = 0x1dc2f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31560));
    // 0x1dc2f8: 0x24a52c90  addiu       $a1, $a1, 0x2C90
    ctx->pc = 0x1dc2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11408));
    // 0x1dc2fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc300: 0xc08090e  jal         func_202438
    ctx->pc = 0x1DC300u;
    SET_GPR_U32(ctx, 31, 0x1DC308u);
    ctx->pc = 0x1DC304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC300u;
    // 0x1dc304: 0x240600fc  addiu       $a2, $zero, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x1DC300u, 0x1DC308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC308u;
label_1dc308:
    // 0x1dc308: 0x2611fff8  addiu       $s1, $s0, -0x8
    ctx->pc = 0x1dc308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x1dc30c: 0xa2200103  sb          $zero, 0x103($s1)
    ctx->pc = 0x1dc30cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 259), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dc310: 0x260400fc  addiu       $a0, $s0, 0xFC
    ctx->pc = 0x1dc310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 252));
    // 0x1dc314: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1dc314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc318: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1DC318u;
    SET_GPR_U32(ctx, 31, 0x1DC320u);
    ctx->pc = 0x1DC31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC318u;
    // 0x1dc31c: 0x3c130044  lui         $s3, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)68 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1DC318u, 0x1DC320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC320u;
label_1dc320:
    // 0x1dc320: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1DC320u;
    SET_GPR_U32(ctx, 31, 0x1DC328u);
    ctx->pc = 0x1DC324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC320u;
    // 0x1dc324: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1DC320u, 0x1DC328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC328u;
label_1dc328:
    // 0x1dc328: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dc328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dc32c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1dc32cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc330: 0xae02fff8  sw          $v0, -0x8($s0)
    ctx->pc = 0x1dc330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967288), GPR_U32(ctx, 2));
    // 0x1dc334: 0x26647d40  addiu       $a0, $s3, 0x7D40
    ctx->pc = 0x1dc334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32064));
    // 0x1dc338: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1dc338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1dc33c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dc33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc340: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1dc340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc344: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x1dc344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1dc348: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x1dc348u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc34c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1dc34cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc350: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1DC350u;
    SET_GPR_U32(ctx, 31, 0x1DC358u);
    ctx->pc = 0x1DC354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC350u;
    // 0x1dc354: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1DC350u, 0x1DC358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC358u;
label_1dc358:
    // 0x1dc358: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC358u;
    {
        const bool branch_taken_0x1dc358 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1dc358) {
            ctx->pc = 0x1DC36Cu;
            goto label_1dc36c;
        }
    }
    ctx->pc = 0x1DC360u;
    // 0x1dc360: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1dc360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1dc364: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1DC364u;
    {
        const bool branch_taken_0x1dc364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC364u;
        // 0x1dc368: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc364) {
            ctx->pc = 0x1DC3C8u;
            goto label_1dc3c8;
        }
    }
    ctx->pc = 0x1DC36Cu;
label_1dc36c:
    // 0x1dc36c: 0xc083652  jal         func_20D948
    ctx->pc = 0x1DC36Cu;
    SET_GPR_U32(ctx, 31, 0x1DC374u);
    ctx->pc = 0x20D948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D948u, 0x1DC36Cu, 0x1DC374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC374u;
label_1dc374:
    // 0x1dc374: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1dc374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc378: 0xc082a08  jal         func_20A820
    ctx->pc = 0x1DC378u;
    SET_GPR_U32(ctx, 31, 0x1DC380u);
    ctx->pc = 0x1DC37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC378u;
    // 0x1dc37c: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A820u, 0x1DC378u, 0x1DC380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC380u;
label_1dc380:
    // 0x1dc380: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1dc380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc384: 0xc082a08  jal         func_20A820
    ctx->pc = 0x1DC384u;
    SET_GPR_U32(ctx, 31, 0x1DC38Cu);
    ctx->pc = 0x1DC388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC384u;
    // 0x1dc388: 0x3c050002  lui         $a1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A820u, 0x1DC384u, 0x1DC38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC38Cu;
label_1dc38c:
    // 0x1dc38c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1dc38cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1dc390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dc390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc394: 0xc082a08  jal         func_20A820
    ctx->pc = 0x1DC394u;
    SET_GPR_U32(ctx, 31, 0x1DC39Cu);
    ctx->pc = 0x1DC398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC394u;
    // 0x1dc398: 0x34840002  ori         $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A820u, 0x1DC394u, 0x1DC39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC39Cu;
label_1dc39c:
    // 0x1dc39c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1dc39cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x1dc3a0: 0xc082a08  jal         func_20A820
    ctx->pc = 0x1DC3A0u;
    SET_GPR_U32(ctx, 31, 0x1DC3A8u);
    ctx->pc = 0x1DC3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC3A0u;
    // 0x1dc3a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A820u, 0x1DC3A0u, 0x1DC3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC3A8u;
label_1dc3a8:
    // 0x1dc3a8: 0x8e637d40  lw          $v1, 0x7D40($s3)
    ctx->pc = 0x1dc3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32064)));
    // 0x1dc3ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dc3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc3b0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x1dc3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1dc3b4: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x1dc3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x1dc3b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dc3b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dc3bc: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1DC3BCu;
    SET_GPR_U32(ctx, 31, 0x1DC3C4u);
    ctx->pc = 0x1DC3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC3BCu;
    // 0x1dc3c0: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1DC3BCu, 0x1DC3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC3C4u;
label_1dc3c4:
    // 0x1dc3c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dc3c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dc3c8:
    // 0x1dc3c8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1dc3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dc3cc: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1dc3ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dc3d0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1dc3d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc3d4: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1dc3d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc3d8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1dc3d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC3DCu;
        // 0x1dc3e0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC3E4u;
    // 0x1dc3e4: 0x0  nop
    ctx->pc = 0x1dc3e4u;
    // NOP
    ctx->pc = 0x1dc3e8u;
}
