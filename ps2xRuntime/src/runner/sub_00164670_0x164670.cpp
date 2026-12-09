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

// Function: sub_00164670
// Address: 0x164670 - 0x1649c8
void sub_00164670_0x164670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164670_0x164670");
#endif

    switch (ctx->pc) {
        case 0x1646f0u: goto label_1646f0;
        case 0x16471cu: goto label_16471c;
        case 0x164748u: goto label_164748;
        case 0x164774u: goto label_164774;
        case 0x1647a0u: goto label_1647a0;
        case 0x1647ccu: goto label_1647cc;
        case 0x1647f8u: goto label_1647f8;
        case 0x164824u: goto label_164824;
        case 0x164850u: goto label_164850;
        case 0x16487cu: goto label_16487c;
        case 0x1648a8u: goto label_1648a8;
        case 0x1648d4u: goto label_1648d4;
        case 0x164900u: goto label_164900;
        case 0x16492cu: goto label_16492c;
        case 0x164958u: goto label_164958;
        case 0x164984u: goto label_164984;
        default: break;
    }

    ctx->pc = 0x164670u;

    // 0x164670: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x164670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x164674: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x164674u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x164678: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x164678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x16467c: 0x240a0020  addiu       $t2, $zero, 0x20
    ctx->pc = 0x16467cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x164680: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x164680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x164684: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x164684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x164688: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x164688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x16468c: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x16468cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x164690: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x164690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x164694: 0x26103ee8  addiu       $s0, $s0, 0x3EE8
    ctx->pc = 0x164694u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16104));
    // 0x164698: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x164698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x16469c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x16469cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1646a0: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x1646a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x1646a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1646a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1646a8: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1646a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x1646ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1646acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1646b0: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x1646b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x1646b4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1646b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1646b8: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x1646b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x1646bc: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1646bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1646c0: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x1646c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x1646c4: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x1646c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1646c8: 0x8cb50000  lw          $s5, 0x0($a1)
    ctx->pc = 0x1646c8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1646cc: 0x8cd70000  lw          $s7, 0x0($a2)
    ctx->pc = 0x1646ccu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1646d0: 0x8cfe0000  lw          $fp, 0x0($a3)
    ctx->pc = 0x1646d0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1646d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1646d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1646d8: 0x8c960000  lw          $s6, 0x0($a0)
    ctx->pc = 0x1646d8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1646dc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1646dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1646e0: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1646e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1646e4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1646e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1646e8: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1646E8u;
    SET_GPR_U32(ctx, 31, 0x1646F0u);
    ctx->pc = 0x1646ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1646E8u;
    // 0x1646ec: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1646E8u, 0x1646F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1646F0u;
label_1646f0:
    // 0x1646f0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1646f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1646f4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1646f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1646f8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1646f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1646fc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1646fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164700: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164700u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164704: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164704u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164708: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16470c: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x16470cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x164710: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x164710u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x164714: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164714u;
    SET_GPR_U32(ctx, 31, 0x16471Cu);
    ctx->pc = 0x164718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164714u;
    // 0x164718: 0x240a0021  addiu       $t2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164714u, 0x16471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16471Cu;
label_16471c:
    // 0x16471c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x16471cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164720: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164720u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164724: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x164724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164728: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x164728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16472c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x16472cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164730: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164730u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164734: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164738: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x164738u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x16473c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x16473cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x164740: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164740u;
    SET_GPR_U32(ctx, 31, 0x164748u);
    ctx->pc = 0x164744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164740u;
    // 0x164744: 0x240a0022  addiu       $t2, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164740u, 0x164748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164748u;
label_164748:
    // 0x164748: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x16474c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x16474cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164750: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164754: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x164754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164758: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16475c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x16475cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164760: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164764: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x164764u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x164768: 0x24090017  addiu       $t1, $zero, 0x17
    ctx->pc = 0x164768u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x16476c: 0xc058fca  jal         func_163F28
    ctx->pc = 0x16476Cu;
    SET_GPR_U32(ctx, 31, 0x164774u);
    ctx->pc = 0x164770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16476Cu;
    // 0x164770: 0x240a0023  addiu       $t2, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x16476Cu, 0x164774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164774u;
label_164774:
    // 0x164774: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164778: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x164778u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16477c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x16477cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164780: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164784: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x164784u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164788: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164788u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16478c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16478cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164790: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x164790u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164794: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x164794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x164798: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164798u;
    SET_GPR_U32(ctx, 31, 0x1647A0u);
    ctx->pc = 0x16479Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164798u;
    // 0x16479c: 0x240a0024  addiu       $t2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164798u, 0x1647A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1647A0u;
label_1647a0:
    // 0x1647a0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1647a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1647a4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1647a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647a8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1647a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647ac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1647acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647b0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1647b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647b4: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1647b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1647b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647bc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1647bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1647c0: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x1647c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1647c4: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1647C4u;
    SET_GPR_U32(ctx, 31, 0x1647CCu);
    ctx->pc = 0x1647C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1647C4u;
    // 0x1647c8: 0x240a0025  addiu       $t2, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1647C4u, 0x1647CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1647CCu;
label_1647cc:
    // 0x1647cc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1647ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1647d0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1647d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647d4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1647d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647d8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1647d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647dc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1647dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647e0: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1647e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1647e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1647e8: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1647e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1647ec: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x1647ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1647f0: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1647F0u;
    SET_GPR_U32(ctx, 31, 0x1647F8u);
    ctx->pc = 0x1647F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1647F0u;
    // 0x1647f4: 0x240a0026  addiu       $t2, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1647F0u, 0x1647F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1647F8u;
label_1647f8:
    // 0x1647f8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1647f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1647fc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1647fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164800: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164804: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x164804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164808: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164808u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16480c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x16480cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164810: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164814: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x164814u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x164818: 0x24090017  addiu       $t1, $zero, 0x17
    ctx->pc = 0x164818u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x16481c: 0xc058fca  jal         func_163F28
    ctx->pc = 0x16481Cu;
    SET_GPR_U32(ctx, 31, 0x164824u);
    ctx->pc = 0x164820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16481Cu;
    // 0x164820: 0x240a0027  addiu       $t2, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x16481Cu, 0x164824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164824u;
label_164824:
    // 0x164824: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164828: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x164828u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16482c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x16482cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164830: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164834: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x164834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164838: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164838u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16483c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16483cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164840: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x164840u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x164844: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x164844u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x164848: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164848u;
    SET_GPR_U32(ctx, 31, 0x164850u);
    ctx->pc = 0x16484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164848u;
    // 0x16484c: 0x240a0028  addiu       $t2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164848u, 0x164850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164850u;
label_164850:
    // 0x164850: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164854: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x164854u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164858: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x164858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16485c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x16485cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164860: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164864: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164864u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164868: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16486c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x16486cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164870: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x164870u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x164874: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164874u;
    SET_GPR_U32(ctx, 31, 0x16487Cu);
    ctx->pc = 0x164878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164874u;
    // 0x164878: 0x240a0029  addiu       $t2, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164874u, 0x16487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16487Cu;
label_16487c:
    // 0x16487c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x16487cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164880: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164880u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164884: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x164884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164888: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x164888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16488c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x16488cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164890: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164890u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164894: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164898: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x164898u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16489c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x16489cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1648a0: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1648A0u;
    SET_GPR_U32(ctx, 31, 0x1648A8u);
    ctx->pc = 0x1648A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1648A0u;
    // 0x1648a4: 0x240a002a  addiu       $t2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1648A0u, 0x1648A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1648A8u;
label_1648a8:
    // 0x1648a8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1648a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1648ac: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1648acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1648b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648b4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1648b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648b8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1648b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648bc: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1648bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1648c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648c4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x1648c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1648c8: 0x24090017  addiu       $t1, $zero, 0x17
    ctx->pc = 0x1648c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1648cc: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1648CCu;
    SET_GPR_U32(ctx, 31, 0x1648D4u);
    ctx->pc = 0x1648D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1648CCu;
    // 0x1648d0: 0x240a002b  addiu       $t2, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1648CCu, 0x1648D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1648D4u;
label_1648d4:
    // 0x1648d4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1648d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1648d8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1648d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648dc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1648dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648e0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1648e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648e4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1648e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648e8: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1648e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1648ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1648f0: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x1648f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1648f4: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x1648f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1648f8: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1648F8u;
    SET_GPR_U32(ctx, 31, 0x164900u);
    ctx->pc = 0x1648FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1648F8u;
    // 0x1648fc: 0x240a002c  addiu       $t2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1648F8u, 0x164900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164900u;
label_164900:
    // 0x164900: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164904: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x164904u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164908: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x164908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16490c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x16490cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164910: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164914: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164914u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164918: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16491c: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x16491cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x164920: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x164920u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x164924: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164924u;
    SET_GPR_U32(ctx, 31, 0x16492Cu);
    ctx->pc = 0x164928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164924u;
    // 0x164928: 0x240a002d  addiu       $t2, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164924u, 0x16492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16492Cu;
label_16492c:
    // 0x16492c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x16492cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164930: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164930u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164934: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x164934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164938: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x164938u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16493c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x16493cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164940: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164940u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164944: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164948: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x164948u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x16494c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x16494cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x164950: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164950u;
    SET_GPR_U32(ctx, 31, 0x164958u);
    ctx->pc = 0x164954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164950u;
    // 0x164954: 0x240a002e  addiu       $t2, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164950u, 0x164958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164958u;
label_164958:
    // 0x164958: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x16495c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x16495cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164960: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164964: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164964u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164968: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x164968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16496c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x16496cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164970: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164974: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x164974u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x164978: 0x24090017  addiu       $t1, $zero, 0x17
    ctx->pc = 0x164978u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x16497c: 0xc058fca  jal         func_163F28
    ctx->pc = 0x16497Cu;
    SET_GPR_U32(ctx, 31, 0x164984u);
    ctx->pc = 0x164980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16497Cu;
    // 0x164980: 0x240a002f  addiu       $t2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x16497Cu, 0x164984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164984u;
label_164984:
    // 0x164984: 0xae560000  sw          $s6, 0x0($s2)
    ctx->pc = 0x164984u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 22));
    // 0x164988: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x164988u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16498c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x16498cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x164990: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x164990u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164994: 0xae970000  sw          $s7, 0x0($s4)
    ctx->pc = 0x164994u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 23));
    // 0x164998: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x164998u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16499c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x16499cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1649a0: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1649a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1649a4: 0xadfe0000  sw          $fp, 0x0($t7)
    ctx->pc = 0x1649a4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 30));
    // 0x1649a8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1649a8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1649ac: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1649acu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1649b0: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x1649b0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1649b4: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x1649b4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1649b8: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x1649b8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1649bc: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1649bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1649c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1649C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1649C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1649C0u;
        // 0x1649c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1649C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1649C8u;
}
