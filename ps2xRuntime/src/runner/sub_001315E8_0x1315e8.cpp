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

// Function: sub_001315E8
// Address: 0x1315e8 - 0x131768
void sub_001315E8_0x1315e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001315E8_0x1315e8");
#endif

    switch (ctx->pc) {
        case 0x131630u: goto label_131630;
        case 0x131648u: goto label_131648;
        case 0x13165cu: goto label_13165c;
        case 0x131670u: goto label_131670;
        case 0x131678u: goto label_131678;
        case 0x131680u: goto label_131680;
        case 0x13169cu: goto label_13169c;
        case 0x1316c4u: goto label_1316c4;
        case 0x1316d0u: goto label_1316d0;
        case 0x1316dcu: goto label_1316dc;
        case 0x1316e4u: goto label_1316e4;
        case 0x1316f4u: goto label_1316f4;
        case 0x1316fcu: goto label_1316fc;
        case 0x131708u: goto label_131708;
        case 0x131730u: goto label_131730;
        case 0x13174cu: goto label_13174c;
        default: break;
    }

    ctx->pc = 0x1315e8u;

    // 0x1315e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1315e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1315ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1315ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1315f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1315f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1315f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1315f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1315f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1315f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1315fc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1315fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x131600: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x131600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x131604: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x131604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x131608: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x131608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13160c: 0x908e0000  lbu         $t6, 0x0($a0)
    ctx->pc = 0x13160cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x131610: 0x15c00023  bnez        $t6, . + 4 + (0x23 << 2)
    ctx->pc = 0x131610u;
    {
        const bool branch_taken_0x131610 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x131614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131610u;
        // 0x131614: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131610) {
            ctx->pc = 0x1316A0u;
            goto label_1316a0;
        }
    }
    ctx->pc = 0x131618u;
    // 0x131618: 0x8c840088  lw          $a0, 0x88($a0)
    ctx->pc = 0x131618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
    // 0x13161c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x13161cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x131620: 0x1093001f  beq         $a0, $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x131620u;
    {
        const bool branch_taken_0x131620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        ctx->pc = 0x131624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131620u;
        // 0x131624: 0x31c200ff  andi        $v0, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x131620) {
            ctx->pc = 0x1316A0u;
            goto label_1316a0;
        }
    }
    ctx->pc = 0x131628u;
    // 0x131628: 0xc043420  jal         func_10D080
    ctx->pc = 0x131628u;
    SET_GPR_U32(ctx, 31, 0x131630u);
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x131628u, 0x131630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131630u;
label_131630:
    // 0x131630: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x131630u;
    {
        const bool branch_taken_0x131630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x131634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131630u;
        // 0x131634: 0x3c100038  lui         $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131630) {
            ctx->pc = 0x1316FCu;
            goto label_1316fc;
        }
    }
    ctx->pc = 0x131638u;
    // 0x131638: 0x8e240088  lw          $a0, 0x88($s1)
    ctx->pc = 0x131638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x13163c: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x13163cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131640: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x131640u;
    SET_GPR_U32(ctx, 31, 0x131648u);
    ctx->pc = 0x131644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131640u;
    // 0x131644: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x131640u, 0x131648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131648u;
label_131648:
    // 0x131648: 0x2610a4a0  addiu       $s0, $s0, -0x5B60
    ctx->pc = 0x131648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943904));
    // 0x13164c: 0xae22008c  sw          $v0, 0x8C($s1)
    ctx->pc = 0x13164cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 2));
    // 0x131650: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x131650u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
    // 0x131654: 0xc04340e  jal         func_10D038
    ctx->pc = 0x131654u;
    SET_GPR_U32(ctx, 31, 0x13165Cu);
    ctx->pc = 0x131658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131654u;
    // 0x131658: 0x8e240088  lw          $a0, 0x88($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x131654u, 0x13165Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13165Cu;
label_13165c:
    // 0x13165c: 0xae330088  sw          $s3, 0x88($s1)
    ctx->pc = 0x13165cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 19));
    // 0x131660: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x131660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131664: 0x8e2f008c  lw          $t7, 0x8C($s1)
    ctx->pc = 0x131664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
    // 0x131668: 0xc080d50  jal         func_203540
    ctx->pc = 0x131668u;
    SET_GPR_U32(ctx, 31, 0x131670u);
    ctx->pc = 0x13166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131668u;
    // 0x13166c: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203540u, 0x131668u, 0x131670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131670u;
label_131670:
    // 0x131670: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x131670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x131674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131678:
    // 0x131678: 0xc080d50  jal         func_203540
    ctx->pc = 0x131678u;
    SET_GPR_U32(ctx, 31, 0x131680u);
    ctx->pc = 0x13167Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131678u;
    // 0x13167c: 0x2685a4a0  addiu       $a1, $s4, -0x5B60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294943904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203540u, 0x131678u, 0x131680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131680u;
label_131680:
    // 0x131680: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x131680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131684: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x131684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131688: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x131688u;
    {
        const bool branch_taken_0x131688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131688u;
        // 0x13168c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131688) {
            ctx->pc = 0x1316C4u;
            goto label_1316c4;
        }
    }
    ctx->pc = 0x131690u;
    // 0x131690: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x131690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131694: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x131694u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131698: 0xa22f0000  sb          $t7, 0x0($s1)
    ctx->pc = 0x131698u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 15));
label_13169c:
    // 0x13169c: 0x31c200ff  andi        $v0, $t6, 0xFF
    ctx->pc = 0x13169cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
label_1316a0:
    // 0x1316a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1316a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1316a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1316a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1316a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1316a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1316ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1316acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1316b0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1316b0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1316b4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1316b4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1316b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1316b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1316bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1316BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1316C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1316BCu;
        // 0x1316c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1316BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1316C4u;
label_1316c4:
    // 0x1316c4: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1316C4u;
    {
        const bool branch_taken_0x1316c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1316c4) {
            ctx->pc = 0x1316DCu;
            goto label_1316dc;
        }
    }
    ctx->pc = 0x1316CCu;
    // 0x1316cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1316ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1316d0:
    // 0x1316d0: 0x3a520001  xori        $s2, $s2, 0x1
    ctx->pc = 0x1316d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x1316d4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1316D4u;
    {
        const bool branch_taken_0x1316d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1316D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1316D4u;
        // 0x1316d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1316d4) {
            ctx->pc = 0x131678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131678;
        }
    }
    ctx->pc = 0x1316DCu;
label_1316dc:
    // 0x1316dc: 0xc04c5da  jal         func_131768
    ctx->pc = 0x1316DCu;
    SET_GPR_U32(ctx, 31, 0x1316E4u);
    ctx->pc = 0x131768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131768u, 0x1316DCu, 0x1316E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1316E4u;
label_1316e4:
    // 0x1316e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1316E4u;
    {
        const bool branch_taken_0x1316e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1316E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1316E4u;
        // 0x1316e8: 0x26a4c710  addiu       $a0, $s5, -0x38F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294952720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1316e4) {
            ctx->pc = 0x1316D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1316d0;
        }
    }
    ctx->pc = 0x1316ECu;
    // 0x1316ec: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1316ECu;
    SET_GPR_U32(ctx, 31, 0x1316F4u);
    ctx->pc = 0x1316F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1316ECu;
    // 0x1316f0: 0x3a520001  xori        $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1316ECu, 0x1316F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1316F4u;
label_1316f4:
    // 0x1316f4: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1316F4u;
    {
        const bool branch_taken_0x1316f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1316F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1316F4u;
        // 0x1316f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1316f4) {
            ctx->pc = 0x131678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131678;
        }
    }
    ctx->pc = 0x1316FCu;
label_1316fc:
    // 0x1316fc: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1316FCu;
    {
        const bool branch_taken_0x1316fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1316FCu;
        // 0x131700: 0x922e0000  lbu         $t6, 0x0($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1316fc) {
            ctx->pc = 0x13169Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13169c;
        }
    }
    ctx->pc = 0x131704u;
    // 0x131704: 0x0  nop
    ctx->pc = 0x131704u;
    // NOP
label_131708:
    // 0x131708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x131708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13170c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13170cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x131710: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x131710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x131714: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x131714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x131718: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x131718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13171c: 0x8c8f008c  lw          $t7, 0x8C($a0)
    ctx->pc = 0x13171cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
    // 0x131720: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x131720u;
    {
        const bool branch_taken_0x131720 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x131724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131720u;
        // 0x131724: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131720) {
            ctx->pc = 0x131734u;
            goto label_131734;
        }
    }
    ctx->pc = 0x131728u;
    // 0x131728: 0xc0598dc  jal         func_166370
    ctx->pc = 0x131728u;
    SET_GPR_U32(ctx, 31, 0x131730u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x131728u, 0x131730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131730u;
label_131730:
    // 0x131730: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x131730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
label_131734:
    // 0x131734: 0x8e0f0088  lw          $t7, 0x88($s0)
    ctx->pc = 0x131734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x131738: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x131738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13173c: 0x11f10004  beq         $t7, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x13173Cu;
    {
        const bool branch_taken_0x13173c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x131740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13173Cu;
        // 0x131740: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13173c) {
            ctx->pc = 0x131750u;
            goto label_131750;
        }
    }
    ctx->pc = 0x131744u;
    // 0x131744: 0xc04340e  jal         func_10D038
    ctx->pc = 0x131744u;
    SET_GPR_U32(ctx, 31, 0x13174Cu);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x131744u, 0x13174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13174Cu;
label_13174c:
    // 0x13174c: 0xae110088  sw          $s1, 0x88($s0)
    ctx->pc = 0x13174cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 17));
label_131750:
    // 0x131750: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x131750u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x131754: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x131754u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x131758: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x131758u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13175c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13175cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131760: 0x3e00008  jr          $ra
    ctx->pc = 0x131760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131760u;
        // 0x131764: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131768u;
}
