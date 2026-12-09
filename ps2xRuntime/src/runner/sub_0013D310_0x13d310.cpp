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

// Function: sub_0013D310
// Address: 0x13d310 - 0x13d550
void sub_0013D310_0x13d310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D310_0x13d310");
#endif

    switch (ctx->pc) {
        case 0x13d32cu: goto label_13d32c;
        case 0x13d344u: goto label_13d344;
        case 0x13d348u: goto label_13d348;
        case 0x13d35cu: goto label_13d35c;
        case 0x13d364u: goto label_13d364;
        case 0x13d370u: goto label_13d370;
        case 0x13d380u: goto label_13d380;
        case 0x13d3b0u: goto label_13d3b0;
        case 0x13d3ccu: goto label_13d3cc;
        case 0x13d3d8u: goto label_13d3d8;
        case 0x13d3ecu: goto label_13d3ec;
        case 0x13d3f8u: goto label_13d3f8;
        case 0x13d420u: goto label_13d420;
        case 0x13d428u: goto label_13d428;
        case 0x13d464u: goto label_13d464;
        case 0x13d470u: goto label_13d470;
        case 0x13d4a4u: goto label_13d4a4;
        case 0x13d4c4u: goto label_13d4c4;
        case 0x13d4dcu: goto label_13d4dc;
        case 0x13d504u: goto label_13d504;
        case 0x13d50cu: goto label_13d50c;
        case 0x13d548u: goto label_13d548;
        default: break;
    }

    ctx->pc = 0x13d310u;

    // 0x13d310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13d310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13d314: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13d314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13d318: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13d318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13d31c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13d31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13d320: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13d320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d324: 0xc04f1ea  jal         func_13C7A8
    ctx->pc = 0x13D324u;
    SET_GPR_U32(ctx, 31, 0x13D32Cu);
    ctx->pc = 0x13D328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D324u;
    // 0x13d328: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7A8u, 0x13D324u, 0x13D32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D32Cu;
label_13d32c:
    // 0x13d32c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13d32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d330: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13D330u;
    {
        const bool branch_taken_0x13d330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D330u;
        // 0x13d334: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d330) {
            ctx->pc = 0x13D35Cu;
            goto label_13d35c;
        }
    }
    ctx->pc = 0x13D338u;
    // 0x13d338: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13d338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13d33c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D33Cu;
    SET_GPR_U32(ctx, 31, 0x13D344u);
    ctx->pc = 0x13D340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D33Cu;
    // 0x13d340: 0x2484f1c0  addiu       $a0, $a0, -0xE40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D33Cu, 0x13D344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D344u;
label_13d344:
    // 0x13d344: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13d344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_13d348:
    // 0x13d348: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13d348u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d34c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13d34cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13d350: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13d350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d354: 0x3e00008  jr          $ra
    ctx->pc = 0x13D354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D354u;
        // 0x13d358: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D35Cu;
label_13d35c:
    // 0x13d35c: 0xc04ef5a  jal         func_13BD68
    ctx->pc = 0x13D35Cu;
    SET_GPR_U32(ctx, 31, 0x13D364u);
    ctx->pc = 0x13D360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D35Cu;
    // 0x13d360: 0x8e25004c  lw          $a1, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BD68u, 0x13D35Cu, 0x13D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D364u;
label_13d364:
    // 0x13d364: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x13d364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x13d368: 0xc04340e  jal         func_10D038
    ctx->pc = 0x13D368u;
    SET_GPR_U32(ctx, 31, 0x13D370u);
    ctx->pc = 0x13D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D368u;
    // 0x13d36c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x13D368u, 0x13D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D370u;
label_13d370:
    // 0x13d370: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13d370u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13d374: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x13d374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d378: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x13D378u;
    {
        const bool branch_taken_0x13d378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D378u;
        // 0x13d37c: 0xae2f004c  sw          $t7, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d378) {
            ctx->pc = 0x13D348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d348;
        }
    }
    ctx->pc = 0x13D380u;
label_13d380:
    // 0x13d380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13d380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13d384: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13d384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13d388: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13d388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13d38c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13d38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13d390: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13d390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d394: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13d394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13d398: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x13d398u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d39c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13d39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13d3a0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13d3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x13d3a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13d3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13d3a8: 0xc04f20c  jal         func_13C830
    ctx->pc = 0x13D3A8u;
    SET_GPR_U32(ctx, 31, 0x13D3B0u);
    ctx->pc = 0x13D3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D3A8u;
    // 0x13d3ac: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C830u, 0x13D3A8u, 0x13D3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D3B0u;
label_13d3b0:
    // 0x13d3b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13d3b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d3b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13d3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d3b8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x13D3B8u;
    {
        const bool branch_taken_0x13d3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D3B8u;
        // 0x13d3bc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d3b8) {
            ctx->pc = 0x13D43Cu;
            goto label_13d43c;
        }
    }
    ctx->pc = 0x13D3C0u;
    // 0x13d3c0: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x13d3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x13d3c4: 0xc04ef18  jal         func_13BC60
    ctx->pc = 0x13D3C4u;
    SET_GPR_U32(ctx, 31, 0x13D3CCu);
    ctx->pc = 0x13D3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D3C4u;
    // 0x13d3c8: 0x8df50000  lw          $s5, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BC60u, 0x13D3C4u, 0x13D3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D3CCu;
label_13d3cc:
    // 0x13d3cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13d3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d3d0: 0xc04f1c8  jal         func_13C720
    ctx->pc = 0x13D3D0u;
    SET_GPR_U32(ctx, 31, 0x13D3D8u);
    ctx->pc = 0x13D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D3D0u;
    // 0x13d3d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C720u, 0x13D3D0u, 0x13D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D3D8u;
label_13d3d8:
    // 0x13d3d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x13d3d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d3dc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x13D3DCu;
    {
        const bool branch_taken_0x13d3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D3DCu;
        // 0x13d3e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d3dc) {
            ctx->pc = 0x13D464u;
            goto label_13d464;
        }
    }
    ctx->pc = 0x13D3E4u;
    // 0x13d3e4: 0xc04ef36  jal         func_13BCD8
    ctx->pc = 0x13D3E4u;
    SET_GPR_U32(ctx, 31, 0x13D3ECu);
    ctx->pc = 0x13BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BCD8u, 0x13D3E4u, 0x13D3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D3ECu;
label_13d3ec:
    // 0x13d3ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13d3ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d3f0: 0xc04f1ea  jal         func_13C7A8
    ctx->pc = 0x13D3F0u;
    SET_GPR_U32(ctx, 31, 0x13D3F8u);
    ctx->pc = 0x13D3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D3F0u;
    // 0x13d3f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7A8u, 0x13D3F0u, 0x13D3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D3F8u;
label_13d3f8:
    // 0x13d3f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13d3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d3fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x13d3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d400: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x13d400u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d404: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x13D404u;
    {
        const bool branch_taken_0x13d404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D404u;
        // 0x13d408: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d404) {
            ctx->pc = 0x13D464u;
            goto label_13d464;
        }
    }
    ctx->pc = 0x13D40Cu;
    // 0x13d40c: 0x3230ffff  andi        $s0, $s1, 0xFFFF
    ctx->pc = 0x13d40cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x13d410: 0x2404006c  addiu       $a0, $zero, 0x6C
    ctx->pc = 0x13d410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x13d414: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x13d414u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x13d418: 0xc04f0b8  jal         func_13C2E0
    ctx->pc = 0x13D418u;
    SET_GPR_U32(ctx, 31, 0x13D420u);
    ctx->pc = 0x13D41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D418u;
    // 0x13d41c: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C2E0u, 0x13D418u, 0x13D420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D420u;
label_13d420:
    // 0x13d420: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13D420u;
    {
        const bool branch_taken_0x13d420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D420u;
        // 0x13d424: 0x220702d  daddu       $t6, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d420) {
            ctx->pc = 0x13D43Cu;
            goto label_13d43c;
        }
    }
    ctx->pc = 0x13D428u;
label_13d428:
    // 0x13d428: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x13d428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x13d42c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x13d42cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d430: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x13d430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13d434: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x13d434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x13d438: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x13d438u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
label_13d43c:
    // 0x13d43c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13d43cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d440: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x13d440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d444: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13d444u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13d448: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13d448u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d44c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13d44cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13d450: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13d450u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d454: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13d454u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13d458: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13d458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d45c: 0x3e00008  jr          $ra
    ctx->pc = 0x13D45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D45Cu;
        // 0x13d460: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D464u;
label_13d464:
    // 0x13d464: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x13D464u;
    {
        const bool branch_taken_0x13d464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D464u;
        // 0x13d468: 0x3230ffff  andi        $s0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d464) {
            ctx->pc = 0x13D428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d428;
        }
    }
    ctx->pc = 0x13D46Cu;
    // 0x13d46c: 0x0  nop
    ctx->pc = 0x13d46cu;
    // NOP
label_13d470:
    // 0x13d470: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13d470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13d474: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13d474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13d478: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13d478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13d47c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13d47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13d480: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13d480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d484: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13d484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13d488: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13d488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d48c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13d48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13d490: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x13d490u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d494: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13d494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x13d498: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13d498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13d49c: 0xc04f20c  jal         func_13C830
    ctx->pc = 0x13D49Cu;
    SET_GPR_U32(ctx, 31, 0x13D4A4u);
    ctx->pc = 0x13D4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D49Cu;
    // 0x13d4a0: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C830u, 0x13D49Cu, 0x13D4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D4A4u;
label_13d4a4:
    // 0x13d4a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13d4a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d4a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13d4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d4ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13d4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d4b0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x13D4B0u;
    {
        const bool branch_taken_0x13d4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D4B0u;
        // 0x13d4b4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d4b0) {
            ctx->pc = 0x13D520u;
            goto label_13d520;
        }
    }
    ctx->pc = 0x13D4B8u;
    // 0x13d4b8: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x13d4b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x13d4bc: 0xc04f1c8  jal         func_13C720
    ctx->pc = 0x13D4BCu;
    SET_GPR_U32(ctx, 31, 0x13D4C4u);
    ctx->pc = 0x13D4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D4BCu;
    // 0x13d4c0: 0x8df50000  lw          $s5, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C720u, 0x13D4BCu, 0x13D4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D4C4u;
label_13d4c4:
    // 0x13d4c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13d4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d4c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13d4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d4cc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x13D4CCu;
    {
        const bool branch_taken_0x13d4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D4CCu;
        // 0x13d4d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d4cc) {
            ctx->pc = 0x13D548u;
            goto label_13d548;
        }
    }
    ctx->pc = 0x13D4D4u;
    // 0x13d4d4: 0xc04f1ea  jal         func_13C7A8
    ctx->pc = 0x13D4D4u;
    SET_GPR_U32(ctx, 31, 0x13D4DCu);
    ctx->pc = 0x13C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7A8u, 0x13D4D4u, 0x13D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D4DCu;
label_13d4dc:
    // 0x13d4dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x13d4dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d4e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x13d4e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d4e4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x13d4e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d4e8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x13D4E8u;
    {
        const bool branch_taken_0x13d4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D4E8u;
        // 0x13d4ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d4e8) {
            ctx->pc = 0x13D548u;
            goto label_13d548;
        }
    }
    ctx->pc = 0x13D4F0u;
    // 0x13d4f0: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x13d4f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x13d4f4: 0x2404006c  addiu       $a0, $zero, 0x6C
    ctx->pc = 0x13d4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x13d4f8: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x13d4f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x13d4fc: 0xc04f0b8  jal         func_13C2E0
    ctx->pc = 0x13D4FCu;
    SET_GPR_U32(ctx, 31, 0x13D504u);
    ctx->pc = 0x13D500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D4FCu;
    // 0x13d500: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C2E0u, 0x13D4FCu, 0x13D504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D504u;
label_13d504:
    // 0x13d504: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13D504u;
    {
        const bool branch_taken_0x13d504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D504u;
        // 0x13d508: 0x240702d  daddu       $t6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d504) {
            ctx->pc = 0x13D520u;
            goto label_13d520;
        }
    }
    ctx->pc = 0x13D50Cu;
label_13d50c:
    // 0x13d50c: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x13d50cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x13d510: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x13d510u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d514: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x13d514u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x13d518: 0x1f57821  addu        $t7, $t7, $s5
    ctx->pc = 0x13d518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x13d51c: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x13d51cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
label_13d520:
    // 0x13d520: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13d520u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d524: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x13d524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d528: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13d528u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13d52c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13d52cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d530: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13d530u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13d534: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13d534u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d538: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13d538u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13d53c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13d53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d540: 0x3e00008  jr          $ra
    ctx->pc = 0x13D540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D540u;
        // 0x13d544: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D548u;
label_13d548:
    // 0x13d548: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x13D548u;
    {
        const bool branch_taken_0x13d548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D548u;
        // 0x13d54c: 0x3250ffff  andi        $s0, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d548) {
            ctx->pc = 0x13D50Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d50c;
        }
    }
    ctx->pc = 0x13D550u;
}
