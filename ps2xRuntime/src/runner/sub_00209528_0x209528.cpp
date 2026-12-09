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

// Function: sub_00209528
// Address: 0x209528 - 0x209630
void sub_00209528_0x209528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209528_0x209528");
#endif

    switch (ctx->pc) {
        case 0x209574u: goto label_209574;
        case 0x20959cu: goto label_20959c;
        case 0x2095a8u: goto label_2095a8;
        case 0x2095c4u: goto label_2095c4;
        case 0x2095d8u: goto label_2095d8;
        case 0x2095fcu: goto label_2095fc;
        case 0x20960cu: goto label_20960c;
        default: break;
    }

    ctx->pc = 0x209528u;

    // 0x209528: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x209528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20952c: 0x30ce0003  andi        $t6, $a2, 0x3
    ctx->pc = 0x20952cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
    // 0x209530: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x209530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x209534: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x209534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x209538: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x209538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x20953c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x20953cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209540: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x209540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x209544: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x209544u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209548: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x209548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x20954c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x20954cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x209550: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x209550u;
    {
        const bool branch_taken_0x209550 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x209554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209550u;
        // 0x209554: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209550) {
            ctx->pc = 0x209578u;
            goto label_209578;
        }
    }
    ctx->pc = 0x209558u;
    // 0x209558: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x209558u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x20955c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x20955cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x209560: 0x25ef5cf0  addiu       $t7, $t7, 0x5CF0
    ctx->pc = 0x209560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23792));
    // 0x209564: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x209564u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209568: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x209568u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x20956c: 0xc0823dc  jal         func_208F70
    ctx->pc = 0x20956Cu;
    SET_GPR_U32(ctx, 31, 0x209574u);
    ctx->pc = 0x209570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20956Cu;
    // 0x209570: 0x8dc6fffc  lw          $a2, -0x4($t6) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F70u, 0x20956Cu, 0x209574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209574u;
label_209574:
    // 0x209574: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x209574u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_209578:
    // 0x209578: 0x118883  sra         $s1, $s1, 2
    ctx->pc = 0x209578u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 2));
    // 0x20957c: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x20957Cu;
    {
        const bool branch_taken_0x20957c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x209580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20957Cu;
        // 0x209580: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20957c) {
            ctx->pc = 0x20960Cu;
            goto label_20960c;
        }
    }
    ctx->pc = 0x209584u;
    // 0x209584: 0x8e920048  lw          $s2, 0x48($s4)
    ctx->pc = 0x209584u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
    // 0x209588: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x209588u;
    {
        const bool branch_taken_0x209588 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x20958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209588u;
        // 0x20958c: 0x322f0001  andi        $t7, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209588) {
            ctx->pc = 0x2095ACu;
            goto label_2095ac;
        }
    }
    ctx->pc = 0x209590u;
    // 0x209590: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x209590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209594: 0xc0824ba  jal         func_2092E8
    ctx->pc = 0x209594u;
    SET_GPR_U32(ctx, 31, 0x20959Cu);
    ctx->pc = 0x209598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209594u;
    // 0x209598: 0x24050271  addiu       $a1, $zero, 0x271 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 625));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2092E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2092E8u, 0x209594u, 0x20959Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20959Cu;
label_20959c:
    // 0x20959c: 0xae820048  sw          $v0, 0x48($s4)
    ctx->pc = 0x20959cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 72), GPR_U32(ctx, 2));
    // 0x2095a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2095a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2095a4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2095a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2095a8:
    // 0x2095a8: 0x322f0001  andi        $t7, $s1, 0x1
    ctx->pc = 0x2095a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_2095ac:
    // 0x2095ac: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x2095ACu;
    {
        const bool branch_taken_0x2095ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095ACu;
        // 0x2095b0: 0x118843  sra         $s1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095ac) {
            ctx->pc = 0x2095D8u;
            goto label_2095d8;
        }
    }
    ctx->pc = 0x2095B4u;
    // 0x2095b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2095b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2095b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2095b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2095bc: 0xc0824c8  jal         func_209320
    ctx->pc = 0x2095BCu;
    SET_GPR_U32(ctx, 31, 0x2095C4u);
    ctx->pc = 0x2095C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2095BCu;
    // 0x2095c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209320u, 0x2095BCu, 0x2095C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2095C4u;
label_2095c4:
    // 0x2095c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2095c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2095c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2095c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2095cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2095ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2095d0: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x2095D0u;
    SET_GPR_U32(ctx, 31, 0x2095D8u);
    ctx->pc = 0x2095D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2095D0u;
    // 0x2095d4: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x2095D0u, 0x2095D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2095D8u;
label_2095d8:
    // 0x2095d8: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x2095D8u;
    {
        const bool branch_taken_0x2095d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2095DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2095D8u;
        // 0x2095dc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2095d8) {
            ctx->pc = 0x20960Cu;
            goto label_20960c;
        }
    }
    ctx->pc = 0x2095E0u;
    // 0x2095e0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2095e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2095e4: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2095E4u;
    {
        const bool branch_taken_0x2095e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2095e4) {
            ctx->pc = 0x2095E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2095E4u;
            // 0x2095e8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2095A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2095a8;
        }
    }
    ctx->pc = 0x2095ECu;
    // 0x2095ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2095ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2095f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2095f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2095f4: 0xc0824c8  jal         func_209320
    ctx->pc = 0x2095F4u;
    SET_GPR_U32(ctx, 31, 0x2095FCu);
    ctx->pc = 0x2095F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2095F4u;
    // 0x2095f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209320u, 0x2095F4u, 0x2095FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2095FCu;
label_2095fc:
    // 0x2095fc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2095fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x209600: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x209600u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x209604: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x209604u;
    {
        const bool branch_taken_0x209604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209604u;
        // 0x209608: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209604) {
            ctx->pc = 0x2095A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2095a8;
        }
    }
    ctx->pc = 0x20960Cu;
label_20960c:
    // 0x20960c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20960cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209610: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x209610u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x209614: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x209614u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209618: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x209618u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x20961c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x20961cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209620: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x209620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x209624: 0x3e00008  jr          $ra
    ctx->pc = 0x209624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209624u;
        // 0x209628: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20962Cu;
    // 0x20962c: 0x0  nop
    ctx->pc = 0x20962cu;
    // NOP
    ctx->pc = 0x209630u;
}
