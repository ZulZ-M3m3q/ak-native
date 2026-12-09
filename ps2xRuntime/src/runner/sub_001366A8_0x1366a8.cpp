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

// Function: sub_001366A8
// Address: 0x1366a8 - 0x136aa0
void sub_001366A8_0x1366a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001366A8_0x1366a8");
#endif

    switch (ctx->pc) {
        case 0x1366b8u: goto label_1366b8;
        case 0x1366c0u: goto label_1366c0;
        case 0x1366c8u: goto label_1366c8;
        case 0x1366d4u: goto label_1366d4;
        case 0x1366dcu: goto label_1366dc;
        case 0x1366e8u: goto label_1366e8;
        case 0x1366f0u: goto label_1366f0;
        case 0x136700u: goto label_136700;
        case 0x136708u: goto label_136708;
        case 0x136718u: goto label_136718;
        case 0x136720u: goto label_136720;
        case 0x136730u: goto label_136730;
        case 0x136738u: goto label_136738;
        case 0x136748u: goto label_136748;
        case 0x136750u: goto label_136750;
        case 0x136760u: goto label_136760;
        case 0x136768u: goto label_136768;
        case 0x136778u: goto label_136778;
        case 0x136780u: goto label_136780;
        case 0x136790u: goto label_136790;
        case 0x136798u: goto label_136798;
        case 0x1367a8u: goto label_1367a8;
        case 0x1367b0u: goto label_1367b0;
        case 0x1367c0u: goto label_1367c0;
        case 0x1367c8u: goto label_1367c8;
        case 0x1367d8u: goto label_1367d8;
        case 0x1367e0u: goto label_1367e0;
        case 0x1367f0u: goto label_1367f0;
        case 0x1367f8u: goto label_1367f8;
        case 0x136808u: goto label_136808;
        case 0x136810u: goto label_136810;
        case 0x136820u: goto label_136820;
        case 0x136828u: goto label_136828;
        case 0x136838u: goto label_136838;
        case 0x136840u: goto label_136840;
        case 0x136850u: goto label_136850;
        case 0x136858u: goto label_136858;
        case 0x136868u: goto label_136868;
        case 0x136870u: goto label_136870;
        case 0x136880u: goto label_136880;
        case 0x136888u: goto label_136888;
        case 0x136894u: goto label_136894;
        case 0x1368a8u: goto label_1368a8;
        case 0x1368b8u: goto label_1368b8;
        case 0x1368c0u: goto label_1368c0;
        case 0x1368c8u: goto label_1368c8;
        case 0x1368d4u: goto label_1368d4;
        case 0x1368dcu: goto label_1368dc;
        case 0x1368e8u: goto label_1368e8;
        case 0x1368f0u: goto label_1368f0;
        case 0x136900u: goto label_136900;
        case 0x136908u: goto label_136908;
        case 0x136918u: goto label_136918;
        case 0x136920u: goto label_136920;
        case 0x136930u: goto label_136930;
        case 0x136938u: goto label_136938;
        case 0x136948u: goto label_136948;
        case 0x136950u: goto label_136950;
        case 0x136960u: goto label_136960;
        case 0x136968u: goto label_136968;
        case 0x136978u: goto label_136978;
        case 0x136980u: goto label_136980;
        case 0x136990u: goto label_136990;
        case 0x136998u: goto label_136998;
        case 0x1369a8u: goto label_1369a8;
        case 0x1369b0u: goto label_1369b0;
        case 0x1369c0u: goto label_1369c0;
        case 0x1369c8u: goto label_1369c8;
        case 0x1369d8u: goto label_1369d8;
        case 0x1369e0u: goto label_1369e0;
        case 0x1369f0u: goto label_1369f0;
        case 0x1369f8u: goto label_1369f8;
        case 0x136a08u: goto label_136a08;
        case 0x136a10u: goto label_136a10;
        case 0x136a20u: goto label_136a20;
        case 0x136a28u: goto label_136a28;
        case 0x136a38u: goto label_136a38;
        case 0x136a40u: goto label_136a40;
        case 0x136a50u: goto label_136a50;
        case 0x136a58u: goto label_136a58;
        case 0x136a68u: goto label_136a68;
        case 0x136a70u: goto label_136a70;
        case 0x136a80u: goto label_136a80;
        case 0x136a88u: goto label_136a88;
        default: break;
    }

    ctx->pc = 0x1366a8u;

    // 0x1366a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1366a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1366ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1366acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1366b0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1366B0u;
    SET_GPR_U32(ctx, 31, 0x1366B8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1366B0u, 0x1366B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366B8u;
label_1366b8:
    // 0x1366b8: 0xc040b4a  jal         func_102D28
    ctx->pc = 0x1366B8u;
    SET_GPR_U32(ctx, 31, 0x1366C0u);
    ctx->pc = 0x1366BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1366B8u;
    // 0x1366bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D28u, 0x1366B8u, 0x1366C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366C0u;
label_1366c0:
    // 0x1366c0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1366C0u;
    SET_GPR_U32(ctx, 31, 0x1366C8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1366C0u, 0x1366C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366C8u;
label_1366c8:
    // 0x1366c8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1366c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1366cc: 0xc040d96  jal         func_103658
    ctx->pc = 0x1366CCu;
    SET_GPR_U32(ctx, 31, 0x1366D4u);
    ctx->pc = 0x1366D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1366CCu;
    // 0x1366d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103658u, 0x1366CCu, 0x1366D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366D4u;
label_1366d4:
    // 0x1366d4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1366D4u;
    SET_GPR_U32(ctx, 31, 0x1366DCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1366D4u, 0x1366DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366DCu;
label_1366dc:
    // 0x1366dc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1366dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1366e0: 0xc040d96  jal         func_103658
    ctx->pc = 0x1366E0u;
    SET_GPR_U32(ctx, 31, 0x1366E8u);
    ctx->pc = 0x1366E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1366E0u;
    // 0x1366e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103658u, 0x1366E0u, 0x1366E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366E8u;
label_1366e8:
    // 0x1366e8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1366E8u;
    SET_GPR_U32(ctx, 31, 0x1366F0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1366E8u, 0x1366F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1366F0u;
label_1366f0:
    // 0x1366f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1366f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1366f4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1366f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1366f8: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1366F8u;
    SET_GPR_U32(ctx, 31, 0x136700u);
    ctx->pc = 0x1366FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1366F8u;
    // 0x1366fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1366F8u, 0x136700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136700u;
label_136700:
    // 0x136700: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136700u;
    SET_GPR_U32(ctx, 31, 0x136708u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136700u, 0x136708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136708u;
label_136708:
    // 0x136708: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13670c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13670cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x136710: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x136710u;
    SET_GPR_U32(ctx, 31, 0x136718u);
    ctx->pc = 0x136714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136710u;
    // 0x136714: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x136710u, 0x136718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136718u;
label_136718:
    // 0x136718: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136718u;
    SET_GPR_U32(ctx, 31, 0x136720u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136718u, 0x136720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136720u;
label_136720:
    // 0x136720: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136724: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x136724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x136728: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x136728u;
    SET_GPR_U32(ctx, 31, 0x136730u);
    ctx->pc = 0x13672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136728u;
    // 0x13672c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x136728u, 0x136730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136730u;
label_136730:
    // 0x136730: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136730u;
    SET_GPR_U32(ctx, 31, 0x136738u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136730u, 0x136738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136738u;
label_136738:
    // 0x136738: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13673c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x13673cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x136740: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x136740u;
    SET_GPR_U32(ctx, 31, 0x136748u);
    ctx->pc = 0x136744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136740u;
    // 0x136744: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x136740u, 0x136748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136748u;
label_136748:
    // 0x136748: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136748u;
    SET_GPR_U32(ctx, 31, 0x136750u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136748u, 0x136750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136750u;
label_136750:
    // 0x136750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x136754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136758: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x136758u;
    SET_GPR_U32(ctx, 31, 0x136760u);
    ctx->pc = 0x13675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136758u;
    // 0x13675c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x136758u, 0x136760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136760u;
label_136760:
    // 0x136760: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136760u;
    SET_GPR_U32(ctx, 31, 0x136768u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136760u, 0x136768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136768u;
label_136768:
    // 0x136768: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13676c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13676cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136770: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x136770u;
    SET_GPR_U32(ctx, 31, 0x136778u);
    ctx->pc = 0x136774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136770u;
    // 0x136774: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x136770u, 0x136778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136778u;
label_136778:
    // 0x136778: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136778u;
    SET_GPR_U32(ctx, 31, 0x136780u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136778u, 0x136780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136780u;
label_136780:
    // 0x136780: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136784: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x136784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136788: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x136788u;
    SET_GPR_U32(ctx, 31, 0x136790u);
    ctx->pc = 0x13678Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136788u;
    // 0x13678c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x136788u, 0x136790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136790u;
label_136790:
    // 0x136790: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136790u;
    SET_GPR_U32(ctx, 31, 0x136798u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136790u, 0x136798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136798u;
label_136798:
    // 0x136798: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13679c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13679cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1367a0: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x1367A0u;
    SET_GPR_U32(ctx, 31, 0x1367A8u);
    ctx->pc = 0x1367A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1367A0u;
    // 0x1367a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x1367A0u, 0x1367A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1367A8u;
label_1367a8:
    // 0x1367a8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1367A8u;
    SET_GPR_U32(ctx, 31, 0x1367B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1367A8u, 0x1367B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1367B0u;
label_1367b0:
    // 0x1367b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1367b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1367b4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1367b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1367b8: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x1367B8u;
    SET_GPR_U32(ctx, 31, 0x1367C0u);
    ctx->pc = 0x1367BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1367B8u;
    // 0x1367bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x1367B8u, 0x1367C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1367C0u;
label_1367c0:
    // 0x1367c0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1367C0u;
    SET_GPR_U32(ctx, 31, 0x1367C8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1367C0u, 0x1367C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1367C8u;
label_1367c8:
    // 0x1367c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1367c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1367cc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1367ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1367d0: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x1367D0u;
    SET_GPR_U32(ctx, 31, 0x1367D8u);
    ctx->pc = 0x1367D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1367D0u;
    // 0x1367d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x1367D0u, 0x1367D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1367D8u;
label_1367d8:
    // 0x1367d8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1367D8u;
    SET_GPR_U32(ctx, 31, 0x1367E0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1367D8u, 0x1367E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1367E0u;
label_1367e0:
    // 0x1367e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1367e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1367e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1367e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1367e8: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x1367E8u;
    SET_GPR_U32(ctx, 31, 0x1367F0u);
    ctx->pc = 0x1367ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1367E8u;
    // 0x1367ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x1367E8u, 0x1367F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1367F0u;
label_1367f0:
    // 0x1367f0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1367F0u;
    SET_GPR_U32(ctx, 31, 0x1367F8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1367F0u, 0x1367F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1367F8u;
label_1367f8:
    // 0x1367f8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1367f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1367fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1367fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136800: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x136800u;
    SET_GPR_U32(ctx, 31, 0x136808u);
    ctx->pc = 0x136804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136800u;
    // 0x136804: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x136800u, 0x136808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136808u;
label_136808:
    // 0x136808: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136808u;
    SET_GPR_U32(ctx, 31, 0x136810u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136808u, 0x136810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136810u;
label_136810:
    // 0x136810: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136814: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x136814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136818: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x136818u;
    SET_GPR_U32(ctx, 31, 0x136820u);
    ctx->pc = 0x13681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136818u;
    // 0x13681c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x136818u, 0x136820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136820u;
label_136820:
    // 0x136820: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136820u;
    SET_GPR_U32(ctx, 31, 0x136828u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136820u, 0x136828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136828u;
label_136828:
    // 0x136828: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13682c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13682cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x136830: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x136830u;
    SET_GPR_U32(ctx, 31, 0x136838u);
    ctx->pc = 0x136834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136830u;
    // 0x136834: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x136830u, 0x136838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136838u;
label_136838:
    // 0x136838: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136838u;
    SET_GPR_U32(ctx, 31, 0x136840u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136838u, 0x136840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136840u;
label_136840:
    // 0x136840: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136844: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x136844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x136848: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x136848u;
    SET_GPR_U32(ctx, 31, 0x136850u);
    ctx->pc = 0x13684Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136848u;
    // 0x13684c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x136848u, 0x136850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136850u;
label_136850:
    // 0x136850: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136850u;
    SET_GPR_U32(ctx, 31, 0x136858u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136850u, 0x136858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136858u;
label_136858:
    // 0x136858: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13685c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13685cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x136860: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x136860u;
    SET_GPR_U32(ctx, 31, 0x136868u);
    ctx->pc = 0x136864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136860u;
    // 0x136864: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x136860u, 0x136868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136868u;
label_136868:
    // 0x136868: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136868u;
    SET_GPR_U32(ctx, 31, 0x136870u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136868u, 0x136870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136870u;
label_136870:
    // 0x136870: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x136870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136878: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x136878u;
    SET_GPR_U32(ctx, 31, 0x136880u);
    ctx->pc = 0x13687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136878u;
    // 0x13687c: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x136878u, 0x136880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136880u;
label_136880:
    // 0x136880: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136880u;
    SET_GPR_U32(ctx, 31, 0x136888u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136880u, 0x136888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136888u;
label_136888:
    // 0x136888: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13688c: 0xc040d9e  jal         func_103678
    ctx->pc = 0x13688Cu;
    SET_GPR_U32(ctx, 31, 0x136894u);
    ctx->pc = 0x136890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13688Cu;
    // 0x136890: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103678u, 0x13688Cu, 0x136894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136894u;
label_136894:
    // 0x136894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x136894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x136898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13689c: 0x804fc22  j           func_13F088
    ctx->pc = 0x13689Cu;
    ctx->pc = 0x1368A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13689Cu;
    // 0x1368a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F088u;
    sub_0013F088_0x13f088(rdram, ctx, runtime); return;
    ctx->pc = 0x1368A4u;
    // 0x1368a4: 0x0  nop
    ctx->pc = 0x1368a4u;
    // NOP
label_1368a8:
    // 0x1368a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1368a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1368ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1368acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1368b0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1368B0u;
    SET_GPR_U32(ctx, 31, 0x1368B8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1368B0u, 0x1368B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368B8u;
label_1368b8:
    // 0x1368b8: 0xc040b4a  jal         func_102D28
    ctx->pc = 0x1368B8u;
    SET_GPR_U32(ctx, 31, 0x1368C0u);
    ctx->pc = 0x1368BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1368B8u;
    // 0x1368bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D28u, 0x1368B8u, 0x1368C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368C0u;
label_1368c0:
    // 0x1368c0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1368C0u;
    SET_GPR_U32(ctx, 31, 0x1368C8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1368C0u, 0x1368C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368C8u;
label_1368c8:
    // 0x1368c8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1368c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1368cc: 0xc040d96  jal         func_103658
    ctx->pc = 0x1368CCu;
    SET_GPR_U32(ctx, 31, 0x1368D4u);
    ctx->pc = 0x1368D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1368CCu;
    // 0x1368d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103658u, 0x1368CCu, 0x1368D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368D4u;
label_1368d4:
    // 0x1368d4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1368D4u;
    SET_GPR_U32(ctx, 31, 0x1368DCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1368D4u, 0x1368DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368DCu;
label_1368dc:
    // 0x1368dc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1368dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1368e0: 0xc040d96  jal         func_103658
    ctx->pc = 0x1368E0u;
    SET_GPR_U32(ctx, 31, 0x1368E8u);
    ctx->pc = 0x1368E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1368E0u;
    // 0x1368e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103658u, 0x1368E0u, 0x1368E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368E8u;
label_1368e8:
    // 0x1368e8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1368E8u;
    SET_GPR_U32(ctx, 31, 0x1368F0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1368E8u, 0x1368F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1368F0u;
label_1368f0:
    // 0x1368f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1368f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1368f4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1368f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1368f8: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1368F8u;
    SET_GPR_U32(ctx, 31, 0x136900u);
    ctx->pc = 0x1368FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1368F8u;
    // 0x1368fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1368F8u, 0x136900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136900u;
label_136900:
    // 0x136900: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136900u;
    SET_GPR_U32(ctx, 31, 0x136908u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136900u, 0x136908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136908u;
label_136908:
    // 0x136908: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13690c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13690cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x136910: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x136910u;
    SET_GPR_U32(ctx, 31, 0x136918u);
    ctx->pc = 0x136914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136910u;
    // 0x136914: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x136910u, 0x136918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136918u;
label_136918:
    // 0x136918: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136918u;
    SET_GPR_U32(ctx, 31, 0x136920u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136918u, 0x136920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136920u;
label_136920:
    // 0x136920: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136924: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x136924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x136928: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x136928u;
    SET_GPR_U32(ctx, 31, 0x136930u);
    ctx->pc = 0x13692Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136928u;
    // 0x13692c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x136928u, 0x136930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136930u;
label_136930:
    // 0x136930: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136930u;
    SET_GPR_U32(ctx, 31, 0x136938u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136930u, 0x136938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136938u;
label_136938:
    // 0x136938: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13693c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x13693cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x136940: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x136940u;
    SET_GPR_U32(ctx, 31, 0x136948u);
    ctx->pc = 0x136944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136940u;
    // 0x136944: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x136940u, 0x136948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136948u;
label_136948:
    // 0x136948: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136948u;
    SET_GPR_U32(ctx, 31, 0x136950u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136948u, 0x136950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136950u;
label_136950:
    // 0x136950: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136954: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x136954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136958: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x136958u;
    SET_GPR_U32(ctx, 31, 0x136960u);
    ctx->pc = 0x13695Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136958u;
    // 0x13695c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x136958u, 0x136960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136960u;
label_136960:
    // 0x136960: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136960u;
    SET_GPR_U32(ctx, 31, 0x136968u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136960u, 0x136968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136968u;
label_136968:
    // 0x136968: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13696c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13696cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136970: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x136970u;
    SET_GPR_U32(ctx, 31, 0x136978u);
    ctx->pc = 0x136974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136970u;
    // 0x136974: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x136970u, 0x136978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136978u;
label_136978:
    // 0x136978: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136978u;
    SET_GPR_U32(ctx, 31, 0x136980u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136978u, 0x136980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136980u;
label_136980:
    // 0x136980: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136984: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x136984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136988: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x136988u;
    SET_GPR_U32(ctx, 31, 0x136990u);
    ctx->pc = 0x13698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136988u;
    // 0x13698c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x136988u, 0x136990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136990u;
label_136990:
    // 0x136990: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136990u;
    SET_GPR_U32(ctx, 31, 0x136998u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136990u, 0x136998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136998u;
label_136998:
    // 0x136998: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13699c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13699cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1369a0: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x1369A0u;
    SET_GPR_U32(ctx, 31, 0x1369A8u);
    ctx->pc = 0x1369A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1369A0u;
    // 0x1369a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x1369A0u, 0x1369A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369A8u;
label_1369a8:
    // 0x1369a8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1369A8u;
    SET_GPR_U32(ctx, 31, 0x1369B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1369A8u, 0x1369B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369B0u;
label_1369b0:
    // 0x1369b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1369b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1369b4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1369b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1369b8: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x1369B8u;
    SET_GPR_U32(ctx, 31, 0x1369C0u);
    ctx->pc = 0x1369BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1369B8u;
    // 0x1369bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x1369B8u, 0x1369C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369C0u;
label_1369c0:
    // 0x1369c0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1369C0u;
    SET_GPR_U32(ctx, 31, 0x1369C8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1369C0u, 0x1369C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369C8u;
label_1369c8:
    // 0x1369c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1369c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1369cc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1369ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1369d0: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x1369D0u;
    SET_GPR_U32(ctx, 31, 0x1369D8u);
    ctx->pc = 0x1369D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1369D0u;
    // 0x1369d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x1369D0u, 0x1369D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369D8u;
label_1369d8:
    // 0x1369d8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1369D8u;
    SET_GPR_U32(ctx, 31, 0x1369E0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1369D8u, 0x1369E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369E0u;
label_1369e0:
    // 0x1369e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1369e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1369e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1369e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1369e8: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x1369E8u;
    SET_GPR_U32(ctx, 31, 0x1369F0u);
    ctx->pc = 0x1369ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1369E8u;
    // 0x1369ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x1369E8u, 0x1369F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369F0u;
label_1369f0:
    // 0x1369f0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1369F0u;
    SET_GPR_U32(ctx, 31, 0x1369F8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1369F0u, 0x1369F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1369F8u;
label_1369f8:
    // 0x1369f8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1369f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1369fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1369fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136a00: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x136A00u;
    SET_GPR_U32(ctx, 31, 0x136A08u);
    ctx->pc = 0x136A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136A00u;
    // 0x136a04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x136A00u, 0x136A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A08u;
label_136a08:
    // 0x136a08: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136A08u;
    SET_GPR_U32(ctx, 31, 0x136A10u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136A08u, 0x136A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A10u;
label_136a10:
    // 0x136a10: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136a14: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x136a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x136a18: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x136A18u;
    SET_GPR_U32(ctx, 31, 0x136A20u);
    ctx->pc = 0x136A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136A18u;
    // 0x136a1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x136A18u, 0x136A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A20u;
label_136a20:
    // 0x136a20: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136A20u;
    SET_GPR_U32(ctx, 31, 0x136A28u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136A20u, 0x136A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A28u;
label_136a28:
    // 0x136a28: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136a2c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x136a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x136a30: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x136A30u;
    SET_GPR_U32(ctx, 31, 0x136A38u);
    ctx->pc = 0x136A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136A30u;
    // 0x136a34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x136A30u, 0x136A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A38u;
label_136a38:
    // 0x136a38: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136A38u;
    SET_GPR_U32(ctx, 31, 0x136A40u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136A38u, 0x136A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A40u;
label_136a40:
    // 0x136a40: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136a44: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x136a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x136a48: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x136A48u;
    SET_GPR_U32(ctx, 31, 0x136A50u);
    ctx->pc = 0x136A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136A48u;
    // 0x136a4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x136A48u, 0x136A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A50u;
label_136a50:
    // 0x136a50: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136A50u;
    SET_GPR_U32(ctx, 31, 0x136A58u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136A50u, 0x136A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A58u;
label_136a58:
    // 0x136a58: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136a5c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x136a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x136a60: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x136A60u;
    SET_GPR_U32(ctx, 31, 0x136A68u);
    ctx->pc = 0x136A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136A60u;
    // 0x136a64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x136A60u, 0x136A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A68u;
label_136a68:
    // 0x136a68: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136A68u;
    SET_GPR_U32(ctx, 31, 0x136A70u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136A68u, 0x136A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A70u;
label_136a70:
    // 0x136a70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x136a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136a74: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x136a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x136a78: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x136A78u;
    SET_GPR_U32(ctx, 31, 0x136A80u);
    ctx->pc = 0x136A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136A78u;
    // 0x136a7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x136A78u, 0x136A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A80u;
label_136a80:
    // 0x136a80: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x136A80u;
    SET_GPR_U32(ctx, 31, 0x136A88u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x136A80u, 0x136A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136A88u;
label_136a88:
    // 0x136a88: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136a8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x136a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x136a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136a94: 0x8040d9e  j           func_103678
    ctx->pc = 0x136A94u;
    ctx->pc = 0x136A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136A94u;
    // 0x136a98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103678u;
    sub_00103678_0x103678(rdram, ctx, runtime); return;
    ctx->pc = 0x136A9Cu;
    // 0x136a9c: 0x0  nop
    ctx->pc = 0x136a9cu;
    // NOP
    ctx->pc = 0x136aa0u;
}
