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

// Function: sub_001B67E8
// Address: 0x1b67e8 - 0x1b68e8
void sub_001B67E8_0x1b67e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B67E8_0x1b67e8");
#endif

    switch (ctx->pc) {
        case 0x1b683cu: goto label_1b683c;
        case 0x1b6848u: goto label_1b6848;
        case 0x1b6868u: goto label_1b6868;
        case 0x1b688cu: goto label_1b688c;
        case 0x1b6898u: goto label_1b6898;
        case 0x1b68b4u: goto label_1b68b4;
        case 0x1b68c4u: goto label_1b68c4;
        default: break;
    }

    ctx->pc = 0x1b67e8u;

    // 0x1b67e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b67e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b67ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b67ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b67f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b67f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b67f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b67f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b67f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b67f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b67fc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b67fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1b6800: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b6800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6804: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b6804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b6808: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1b6808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b680c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1b680cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1b6810: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1b6810u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6814: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x1b6814u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b6818: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b6818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b681c: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1b681cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1b6820: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1B6820u;
    {
        const bool branch_taken_0x1b6820 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6820u;
        // 0x1b6824: 0x24060054  addiu       $a2, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6820) {
            ctx->pc = 0x1B6854u;
            goto label_1b6854;
        }
    }
    ctx->pc = 0x1B6828u;
    // 0x1b6828: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b682c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b682cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b6830: 0x24a5d320  addiu       $a1, $a1, -0x2CE0
    ctx->pc = 0x1b6830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955808));
    // 0x1b6834: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B6834u;
    SET_GPR_U32(ctx, 31, 0x1B683Cu);
    ctx->pc = 0x1B6838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6834u;
    // 0x1b6838: 0x2484d310  addiu       $a0, $a0, -0x2CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6834u, 0x1B683Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B683Cu;
label_1b683c:
    // 0x1b683c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b683cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b6840: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B6840u;
    SET_GPR_U32(ctx, 31, 0x1B6848u);
    ctx->pc = 0x1B6844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6840u;
    // 0x1b6844: 0x2484d348  addiu       $a0, $a0, -0x2CB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6840u, 0x1B6848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6848u;
label_1b6848:
    // 0x1b6848: 0x0  nop
    ctx->pc = 0x1b6848u;
    // NOP
    // 0x1b684c: 0xd  break       0
    ctx->pc = 0x1b684cu;
    runtime->handleBreak(rdram, ctx);
    // 0x1b6850: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x1b6850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1b6854:
    // 0x1b6854: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x1b6854u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1b6858: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x1b6858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1b685c: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x1b685cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x1b6860: 0xc093192  jal         func_24C648
    ctx->pc = 0x1B6860u;
    SET_GPR_U32(ctx, 31, 0x1B6868u);
    ctx->pc = 0x1B6864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6860u;
    // 0x1b6864: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C648u, 0x1B6860u, 0x1B6868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6868u;
label_1b6868:
    // 0x1b6868: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b686c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b686cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b6870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b6870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6874: 0x2484d310  addiu       $a0, $a0, -0x2CF0
    ctx->pc = 0x1b6874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955792));
    // 0x1b6878: 0x24a5d320  addiu       $a1, $a1, -0x2CE0
    ctx->pc = 0x1b6878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955808));
    // 0x1b687c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B687Cu;
    {
        const bool branch_taken_0x1b687c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B687Cu;
        // 0x1b6880: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b687c) {
            ctx->pc = 0x1B68A0u;
            goto label_1b68a0;
        }
    }
    ctx->pc = 0x1B6884u;
    // 0x1b6884: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B6884u;
    SET_GPR_U32(ctx, 31, 0x1B688Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6884u, 0x1B688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B688Cu;
label_1b688c:
    // 0x1b688c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b688cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b6890: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B6890u;
    SET_GPR_U32(ctx, 31, 0x1B6898u);
    ctx->pc = 0x1B6894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6890u;
    // 0x1b6894: 0x2484d348  addiu       $a0, $a0, -0x2CB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6890u, 0x1B6898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6898u;
label_1b6898:
    // 0x1b6898: 0x0  nop
    ctx->pc = 0x1b6898u;
    // NOP
    // 0x1b689c: 0xd  break       0
    ctx->pc = 0x1b689cu;
    runtime->handleBreak(rdram, ctx);
label_1b68a0:
    // 0x1b68a0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1b68a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b68a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1b68a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b68a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b68a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b68ac: 0xc06e1b4  jal         func_1B86D0
    ctx->pc = 0x1B68ACu;
    SET_GPR_U32(ctx, 31, 0x1B68B4u);
    ctx->pc = 0x1B68B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B68ACu;
    // 0x1b68b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B86D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B86D0u, 0x1B68ACu, 0x1B68B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B68B4u;
label_1b68b4:
    // 0x1b68b4: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x1b68b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1b68b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b68b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b68bc: 0xc06daa8  jal         func_1B6AA0
    ctx->pc = 0x1B68BCu;
    SET_GPR_U32(ctx, 31, 0x1B68C4u);
    ctx->pc = 0x1B68C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B68BCu;
    // 0x1b68c0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6AA0u, 0x1B68BCu, 0x1B68C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B68C4u;
label_1b68c4:
    // 0x1b68c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b68c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b68c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b68c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b68cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b68ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b68d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b68d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b68d4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b68d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b68d8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b68d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b68dc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1b68dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b68e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B68E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B68E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B68E0u;
        // 0x1b68e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B68E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B68E8u;
}
