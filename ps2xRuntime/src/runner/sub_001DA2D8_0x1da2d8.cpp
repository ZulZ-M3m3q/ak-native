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

// Function: sub_001DA2D8
// Address: 0x1da2d8 - 0x1da470
void sub_001DA2D8_0x1da2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA2D8_0x1da2d8");
#endif

    switch (ctx->pc) {
        case 0x1da2f8u: goto label_1da2f8;
        case 0x1da30cu: goto label_1da30c;
        case 0x1da320u: goto label_1da320;
        case 0x1da330u: goto label_1da330;
        case 0x1da338u: goto label_1da338;
        case 0x1da344u: goto label_1da344;
        case 0x1da350u: goto label_1da350;
        case 0x1da358u: goto label_1da358;
        case 0x1da360u: goto label_1da360;
        case 0x1da384u: goto label_1da384;
        case 0x1da38cu: goto label_1da38c;
        case 0x1da394u: goto label_1da394;
        case 0x1da39cu: goto label_1da39c;
        case 0x1da3a4u: goto label_1da3a4;
        case 0x1da3acu: goto label_1da3ac;
        case 0x1da3b4u: goto label_1da3b4;
        case 0x1da3bcu: goto label_1da3bc;
        case 0x1da3c4u: goto label_1da3c4;
        case 0x1da3ccu: goto label_1da3cc;
        case 0x1da3d4u: goto label_1da3d4;
        case 0x1da3dcu: goto label_1da3dc;
        case 0x1da3e4u: goto label_1da3e4;
        case 0x1da3ecu: goto label_1da3ec;
        case 0x1da3f4u: goto label_1da3f4;
        case 0x1da3fcu: goto label_1da3fc;
        case 0x1da408u: goto label_1da408;
        case 0x1da414u: goto label_1da414;
        case 0x1da41cu: goto label_1da41c;
        case 0x1da424u: goto label_1da424;
        case 0x1da42cu: goto label_1da42c;
        case 0x1da434u: goto label_1da434;
        case 0x1da43cu: goto label_1da43c;
        case 0x1da444u: goto label_1da444;
        case 0x1da44cu: goto label_1da44c;
        case 0x1da454u: goto label_1da454;
        default: break;
    }

    ctx->pc = 0x1da2d8u;

    // 0x1da2d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1da2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1da2dc: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1da2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1da2e0: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1da2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1da2e4: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1da2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1da2e8: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1da2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1da2ec: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1da2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1da2f0: 0xc0828c4  jal         func_20A310
    ctx->pc = 0x1DA2F0u;
    SET_GPR_U32(ctx, 31, 0x1DA2F8u);
    ctx->pc = 0x1DA2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA2F0u;
    // 0x1da2f4: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A310u, 0x1DA2F0u, 0x1DA2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2F8u;
label_1da2f8:
    // 0x1da2f8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da2f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da2fc: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1da2fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1da300: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1da300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da304: 0x25f20f78  addiu       $s2, $t7, 0xF78
    ctx->pc = 0x1da304u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 3960));
    // 0x1da308: 0x25d31280  addiu       $s3, $t6, 0x1280
    ctx->pc = 0x1da308u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 4736));
label_1da30c:
    // 0x1da30c: 0x52110015  beql        $s0, $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DA30Cu;
    {
        const bool branch_taken_0x1da30c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x1da30c) {
            ctx->pc = 0x1DA310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA30Cu;
            // 0x1da310: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DA364u;
            goto label_1da364;
        }
    }
    ctx->pc = 0x1DA314u;
    // 0x1da314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da318: 0xc0828c8  jal         func_20A320
    ctx->pc = 0x1DA318u;
    SET_GPR_U32(ctx, 31, 0x1DA320u);
    ctx->pc = 0x1DA31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA318u;
    // 0x1da31c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A320u, 0x1DA318u, 0x1DA320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA320u;
label_1da320:
    // 0x1da320: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DA320u;
    {
        const bool branch_taken_0x1da320 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1DA324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA320u;
        // 0x1da324: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da320) {
            ctx->pc = 0x1DA360u;
            goto label_1da360;
        }
    }
    ctx->pc = 0x1DA328u;
    // 0x1da328: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA328u;
    SET_GPR_U32(ctx, 31, 0x1DA330u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA328u, 0x1DA330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA330u;
label_1da330:
    // 0x1da330: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA330u;
    SET_GPR_U32(ctx, 31, 0x1DA338u);
    ctx->pc = 0x1DA334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA330u;
    // 0x1da334: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA330u, 0x1DA338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA338u;
label_1da338:
    // 0x1da338: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1da338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da33c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA33Cu;
    SET_GPR_U32(ctx, 31, 0x1DA344u);
    ctx->pc = 0x1DA340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA33Cu;
    // 0x1da340: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA33Cu, 0x1DA344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA344u;
label_1da344:
    // 0x1da344: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1da344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da348: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA348u;
    SET_GPR_U32(ctx, 31, 0x1DA350u);
    ctx->pc = 0x1DA34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA348u;
    // 0x1da34c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA348u, 0x1DA350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA350u;
label_1da350:
    // 0x1da350: 0xc08289c  jal         func_20A270
    ctx->pc = 0x1DA350u;
    SET_GPR_U32(ctx, 31, 0x1DA358u);
    ctx->pc = 0x1DA354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA350u;
    // 0x1da354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A270u, 0x1DA350u, 0x1DA358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA358u;
label_1da358:
    // 0x1da358: 0xc08288c  jal         func_20A230
    ctx->pc = 0x1DA358u;
    SET_GPR_U32(ctx, 31, 0x1DA360u);
    ctx->pc = 0x1DA35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA358u;
    // 0x1da35c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A230u, 0x1DA358u, 0x1DA360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA360u;
label_1da360:
    // 0x1da360: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1da360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1da364:
    // 0x1da364: 0x601ffe9  bgez        $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1DA364u;
    {
        const bool branch_taken_0x1da364 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1da364) {
            ctx->pc = 0x1DA30Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da30c;
        }
    }
    ctx->pc = 0x1DA36Cu;
    // 0x1da36c: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1da36cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1da370: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x1da370u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    // 0x1da374: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1da374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1da378: 0x263112a8  addiu       $s1, $s1, 0x12A8
    ctx->pc = 0x1da378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4776));
    // 0x1da37c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA37Cu;
    SET_GPR_U32(ctx, 31, 0x1DA384u);
    ctx->pc = 0x1DA380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA37Cu;
    // 0x1da380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA37Cu, 0x1DA384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA384u;
label_1da384:
    // 0x1da384: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA384u;
    SET_GPR_U32(ctx, 31, 0x1DA38Cu);
    ctx->pc = 0x1DA388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA384u;
    // 0x1da388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA384u, 0x1DA38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA38Cu;
label_1da38c:
    // 0x1da38c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA38Cu;
    SET_GPR_U32(ctx, 31, 0x1DA394u);
    ctx->pc = 0x1DA390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA38Cu;
    // 0x1da390: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA38Cu, 0x1DA394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA394u;
label_1da394:
    // 0x1da394: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA394u;
    SET_GPR_U32(ctx, 31, 0x1DA39Cu);
    ctx->pc = 0x1DA398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA394u;
    // 0x1da398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA394u, 0x1DA39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA39Cu;
label_1da39c:
    // 0x1da39c: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA39Cu;
    SET_GPR_U32(ctx, 31, 0x1DA3A4u);
    ctx->pc = 0x1DA3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA39Cu;
    // 0x1da3a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA39Cu, 0x1DA3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3A4u;
label_1da3a4:
    // 0x1da3a4: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA3A4u;
    SET_GPR_U32(ctx, 31, 0x1DA3ACu);
    ctx->pc = 0x1DA3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3A4u;
    // 0x1da3a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA3A4u, 0x1DA3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3ACu;
label_1da3ac:
    // 0x1da3ac: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA3ACu;
    SET_GPR_U32(ctx, 31, 0x1DA3B4u);
    ctx->pc = 0x1DA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3ACu;
    // 0x1da3b0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA3ACu, 0x1DA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3B4u;
label_1da3b4:
    // 0x1da3b4: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA3B4u;
    SET_GPR_U32(ctx, 31, 0x1DA3BCu);
    ctx->pc = 0x1DA3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3B4u;
    // 0x1da3b8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA3B4u, 0x1DA3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3BCu;
label_1da3bc:
    // 0x1da3bc: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA3BCu;
    SET_GPR_U32(ctx, 31, 0x1DA3C4u);
    ctx->pc = 0x1DA3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3BCu;
    // 0x1da3c0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA3BCu, 0x1DA3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3C4u;
label_1da3c4:
    // 0x1da3c4: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA3C4u;
    SET_GPR_U32(ctx, 31, 0x1DA3CCu);
    ctx->pc = 0x1DA3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3C4u;
    // 0x1da3c8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA3C4u, 0x1DA3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3CCu;
label_1da3cc:
    // 0x1da3cc: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA3CCu;
    SET_GPR_U32(ctx, 31, 0x1DA3D4u);
    ctx->pc = 0x1DA3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3CCu;
    // 0x1da3d0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA3CCu, 0x1DA3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3D4u;
label_1da3d4:
    // 0x1da3d4: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA3D4u;
    SET_GPR_U32(ctx, 31, 0x1DA3DCu);
    ctx->pc = 0x1DA3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3D4u;
    // 0x1da3d8: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA3D4u, 0x1DA3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3DCu;
label_1da3dc:
    // 0x1da3dc: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA3DCu;
    SET_GPR_U32(ctx, 31, 0x1DA3E4u);
    ctx->pc = 0x1DA3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3DCu;
    // 0x1da3e0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA3DCu, 0x1DA3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3E4u;
label_1da3e4:
    // 0x1da3e4: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA3E4u;
    SET_GPR_U32(ctx, 31, 0x1DA3ECu);
    ctx->pc = 0x1DA3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3E4u;
    // 0x1da3e8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA3E4u, 0x1DA3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3ECu;
label_1da3ec:
    // 0x1da3ec: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1DA3ECu;
    SET_GPR_U32(ctx, 31, 0x1DA3F4u);
    ctx->pc = 0x1DA3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3ECu;
    // 0x1da3f0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1DA3ECu, 0x1DA3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3F4u;
label_1da3f4:
    // 0x1da3f4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA3F4u;
    SET_GPR_U32(ctx, 31, 0x1DA3FCu);
    ctx->pc = 0x1DA3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA3F4u;
    // 0x1da3f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA3F4u, 0x1DA3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3FCu;
label_1da3fc:
    // 0x1da3fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da400: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA400u;
    SET_GPR_U32(ctx, 31, 0x1DA408u);
    ctx->pc = 0x1DA404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA400u;
    // 0x1da404: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA400u, 0x1DA408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA408u;
label_1da408:
    // 0x1da408: 0x261012c0  addiu       $s0, $s0, 0x12C0
    ctx->pc = 0x1da408u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4800));
    // 0x1da40c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA40Cu;
    SET_GPR_U32(ctx, 31, 0x1DA414u);
    ctx->pc = 0x1DA410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA40Cu;
    // 0x1da410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA40Cu, 0x1DA414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA414u;
label_1da414:
    // 0x1da414: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA414u;
    SET_GPR_U32(ctx, 31, 0x1DA41Cu);
    ctx->pc = 0x1DA418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA414u;
    // 0x1da418: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA414u, 0x1DA41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA41Cu;
label_1da41c:
    // 0x1da41c: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1DA41Cu;
    SET_GPR_U32(ctx, 31, 0x1DA424u);
    ctx->pc = 0x1DA420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA41Cu;
    // 0x1da420: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1DA41Cu, 0x1DA424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA424u;
label_1da424:
    // 0x1da424: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1DA424u;
    SET_GPR_U32(ctx, 31, 0x1DA42Cu);
    ctx->pc = 0x1DA428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA424u;
    // 0x1da428: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1DA424u, 0x1DA42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA42Cu;
label_1da42c:
    // 0x1da42c: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1DA42Cu;
    SET_GPR_U32(ctx, 31, 0x1DA434u);
    ctx->pc = 0x1DA430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA42Cu;
    // 0x1da430: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1DA42Cu, 0x1DA434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA434u;
label_1da434:
    // 0x1da434: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1DA434u;
    SET_GPR_U32(ctx, 31, 0x1DA43Cu);
    ctx->pc = 0x1DA438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA434u;
    // 0x1da438: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1DA434u, 0x1DA43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA43Cu;
label_1da43c:
    // 0x1da43c: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1DA43Cu;
    SET_GPR_U32(ctx, 31, 0x1DA444u);
    ctx->pc = 0x1DA440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA43Cu;
    // 0x1da440: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1DA43Cu, 0x1DA444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA444u;
label_1da444:
    // 0x1da444: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1DA444u;
    SET_GPR_U32(ctx, 31, 0x1DA44Cu);
    ctx->pc = 0x1DA448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA444u;
    // 0x1da448: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1DA444u, 0x1DA44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA44Cu;
label_1da44c:
    // 0x1da44c: 0xc082bf4  jal         func_20AFD0
    ctx->pc = 0x1DA44Cu;
    SET_GPR_U32(ctx, 31, 0x1DA454u);
    ctx->pc = 0x1DA450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA44Cu;
    // 0x1da450: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AFD0u, 0x1DA44Cu, 0x1DA454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA454u;
label_1da454:
    // 0x1da454: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1da454u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da458: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1da458u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1da45c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1da45cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1da460: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1da460u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1da464: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1da464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1da468: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA468u;
        // 0x1da46c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA470u;
}
