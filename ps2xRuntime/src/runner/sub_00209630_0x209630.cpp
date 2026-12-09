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

// Function: sub_00209630
// Address: 0x209630 - 0x209790
void sub_00209630_0x209630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209630_0x209630");
#endif

    switch (ctx->pc) {
        case 0x20967cu: goto label_20967c;
        case 0x2096a0u: goto label_2096a0;
        case 0x2096b4u: goto label_2096b4;
        case 0x2096f8u: goto label_2096f8;
        case 0x209730u: goto label_209730;
        case 0x209740u: goto label_209740;
        case 0x209768u: goto label_209768;
        default: break;
    }

    ctx->pc = 0x209630u;

    // 0x209630: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x209630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x209634: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x209634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x209638: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x209638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x20963c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x20963cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x209640: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x209640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209644: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x209644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x209648: 0x68943  sra         $s1, $a2, 5
    ctx->pc = 0x209648u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 6), 5));
    // 0x20964c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x20964cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x209650: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x209650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x209654: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x209654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209658: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x209658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20965c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x20965cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209660: 0x8cae0010  lw          $t6, 0x10($a1)
    ctx->pc = 0x209660u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x209664: 0x8cad0008  lw          $t5, 0x8($a1)
    ctx->pc = 0x209664u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x209668: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x209668u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x20966c: 0x25d20001  addiu       $s2, $t6, 0x1
    ctx->pc = 0x20966cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x209670: 0x1b2782a  slt         $t7, $t5, $s2
    ctx->pc = 0x209670u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x209674: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x209674u;
    {
        const bool branch_taken_0x209674 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x209678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209674u;
        // 0x209678: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209674) {
            ctx->pc = 0x209698u;
            goto label_209698;
        }
    }
    ctx->pc = 0x20967Cu;
label_20967c:
    // 0x20967c: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x20967cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x209680: 0x1b2782a  slt         $t7, $t5, $s2
    ctx->pc = 0x209680u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x209684: 0x0  nop
    ctx->pc = 0x209684u;
    // NOP
    // 0x209688: 0x0  nop
    ctx->pc = 0x209688u;
    // NOP
    // 0x20968c: 0x0  nop
    ctx->pc = 0x20968cu;
    // NOP
    // 0x209690: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x209690u;
    {
        const bool branch_taken_0x209690 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x209694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209690u;
        // 0x209694: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209690) {
            ctx->pc = 0x20967Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20967c;
        }
    }
    ctx->pc = 0x209698u;
label_209698:
    // 0x209698: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x209698u;
    SET_GPR_U32(ctx, 31, 0x2096A0u);
    ctx->pc = 0x20969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209698u;
    // 0x20969c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x209698u, 0x2096A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2096A0u;
label_2096a0:
    // 0x2096a0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2096a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2096a4: 0x1a20000b  blez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x2096A4u;
    {
        const bool branch_taken_0x2096a4 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x2096A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096A4u;
        // 0x2096a8: 0x244d0014  addiu       $t5, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096a4) {
            ctx->pc = 0x2096D4u;
            goto label_2096d4;
        }
    }
    ctx->pc = 0x2096ACu;
    // 0x2096ac: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x2096acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2096b0: 0x220682d  daddu       $t5, $s1, $zero
    ctx->pc = 0x2096b0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2096b4:
    // 0x2096b4: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x2096b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x2096b8: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x2096b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x2096bc: 0x0  nop
    ctx->pc = 0x2096bcu;
    // NOP
    // 0x2096c0: 0x0  nop
    ctx->pc = 0x2096c0u;
    // NOP
    // 0x2096c4: 0x0  nop
    ctx->pc = 0x2096c4u;
    // NOP
    // 0x2096c8: 0x15a0fffa  bnez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2096C8u;
    {
        const bool branch_taken_0x2096c8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2096CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096C8u;
        // 0x2096cc: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096c8) {
            ctx->pc = 0x2096B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2096b4;
        }
    }
    ctx->pc = 0x2096D0u;
    // 0x2096d0: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x2096d0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2096d4:
    // 0x2096d4: 0x8e6f0010  lw          $t7, 0x10($s3)
    ctx->pc = 0x2096d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x2096d8: 0x266c0014  addiu       $t4, $s3, 0x14
    ctx->pc = 0x2096d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x2096dc: 0x3210001f  andi        $s0, $s0, 0x1F
    ctx->pc = 0x2096dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)31);
    // 0x2096e0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x2096e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x2096e4: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2096E4u;
    {
        const bool branch_taken_0x2096e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2096E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2096E4u;
        // 0x2096e8: 0x18f5821  addu        $t3, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2096e4) {
            ctx->pc = 0x209768u;
            goto label_209768;
        }
    }
    ctx->pc = 0x2096ECu;
    // 0x2096ec: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x2096ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2096f0: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x2096f0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2096f4: 0x1f05023  subu        $t2, $t7, $s0
    ctx->pc = 0x2096f4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_2096f8:
    // 0x2096f8: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x2096f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x2096fc: 0x20f7804  sllv        $t7, $t7, $s0
    ctx->pc = 0x2096fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 16) & 0x1F));
    // 0x209700: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x209700u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x209704: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x209704u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x209708: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x209708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x20970c: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x20970cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x209710: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x209710u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x209714: 0x18b782b  sltu        $t7, $t4, $t3
    ctx->pc = 0x209714u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x209718: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x209718u;
    {
        const bool branch_taken_0x209718 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209718u;
        // 0x20971c: 0x14e7006  srlv        $t6, $t6, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), GPR_U32(ctx, 10) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209718) {
            ctx->pc = 0x2096F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2096f8;
        }
    }
    ctx->pc = 0x209720u;
    // 0x209720: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x209720u;
    {
        const bool branch_taken_0x209720 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x209724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209720u;
        // 0x209724: 0xadae0000  sw          $t6, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209720) {
            ctx->pc = 0x20972Cu;
            goto label_20972c;
        }
    }
    ctx->pc = 0x209728u;
    // 0x209728: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x209728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_20972c:
    // 0x20972c: 0x264fffff  addiu       $t7, $s2, -0x1
    ctx->pc = 0x20972cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_209730:
    // 0x209730: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x209730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209734: 0xae8f0010  sw          $t7, 0x10($s4)
    ctx->pc = 0x209734u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 15));
    // 0x209738: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x209738u;
    SET_GPR_U32(ctx, 31, 0x209740u);
    ctx->pc = 0x20973Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209738u;
    // 0x20973c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x209738u, 0x209740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209740u;
label_209740:
    // 0x209740: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x209740u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209744: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x209744u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209748: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x209748u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20974c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x20974cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209750: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x209750u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x209754: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x209754u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209758: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x209758u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x20975c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20975cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x209760: 0x3e00008  jr          $ra
    ctx->pc = 0x209760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209760u;
        // 0x209764: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209768u;
label_209768:
    // 0x209768: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x209768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x20976c: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x20976cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x209770: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x209770u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x209774: 0x18b782b  sltu        $t7, $t4, $t3
    ctx->pc = 0x209774u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x209778: 0x0  nop
    ctx->pc = 0x209778u;
    // NOP
    // 0x20977c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20977Cu;
    {
        const bool branch_taken_0x20977c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x209780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20977Cu;
        // 0x209780: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20977c) {
            ctx->pc = 0x209768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209768;
        }
    }
    ctx->pc = 0x209784u;
    // 0x209784: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x209784u;
    {
        const bool branch_taken_0x209784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209784u;
        // 0x209788: 0x264fffff  addiu       $t7, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209784) {
            ctx->pc = 0x209730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209730;
        }
    }
    ctx->pc = 0x20978Cu;
    // 0x20978c: 0x0  nop
    ctx->pc = 0x20978cu;
    // NOP
    ctx->pc = 0x209790u;
}
