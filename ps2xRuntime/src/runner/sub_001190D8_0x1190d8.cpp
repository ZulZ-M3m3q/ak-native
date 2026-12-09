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

// Function: sub_001190D8
// Address: 0x1190d8 - 0x119208
void sub_001190D8_0x1190d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001190D8_0x1190d8");
#endif

    switch (ctx->pc) {
        case 0x1190f8u: goto label_1190f8;
        case 0x1190fcu: goto label_1190fc;
        case 0x119124u: goto label_119124;
        case 0x11912cu: goto label_11912c;
        case 0x1191b4u: goto label_1191b4;
        case 0x119200u: goto label_119200;
        default: break;
    }

    ctx->pc = 0x1190d8u;

    // 0x1190d8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1190d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1190dc: 0x54af0006  bnel        $a1, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1190DCu;
    {
        const bool branch_taken_0x1190dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x1190dc) {
            ctx->pc = 0x1190E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1190DCu;
            // 0x1190e0: 0x8c8d0040  lw          $t5, 0x40($a0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1190F8u;
            goto label_1190f8;
        }
    }
    ctx->pc = 0x1190E4u;
    // 0x1190e4: 0x908f1084  lbu         $t7, 0x1084($a0)
    ctx->pc = 0x1190e4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4228)));
    // 0x1190e8: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1190E8u;
    {
        const bool branch_taken_0x1190e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1190ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1190E8u;
        // 0x1190ec: 0x248e00c0  addiu       $t6, $a0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1190e8) {
            ctx->pc = 0x11912Cu;
            goto label_11912c;
        }
    }
    ctx->pc = 0x1190F0u;
    // 0x1190f0: 0x8c850044  lw          $a1, 0x44($a0)
    ctx->pc = 0x1190f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1190f4: 0x8c8d0040  lw          $t5, 0x40($a0)
    ctx->pc = 0x1190f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_1190f8:
    // 0x1190f8: 0x57080  sll         $t6, $a1, 2
    ctx->pc = 0x1190f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1190fc:
    // 0x1190fc: 0x8c8c000c  lw          $t4, 0xC($a0)
    ctx->pc = 0x1190fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x119100: 0xd7900  sll         $t7, $t5, 4
    ctx->pc = 0x119100u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x119104: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x119104u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x119108: 0x8dcd1074  lw          $t5, 0x1074($t6)
    ctx->pc = 0x119108u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4212)));
    // 0x11910c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x11910cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x119110: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x119110u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x119114: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x119114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x119118: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x119118u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11911c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x11911cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x119120: 0x8de2097c  lw          $v0, 0x97C($t7)
    ctx->pc = 0x119120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2428)));
label_119124:
    // 0x119124: 0x3e00008  jr          $ra
    ctx->pc = 0x119124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11912Cu;
label_11912c:
    // 0x11912c: 0x8dcf0140  lw          $t7, 0x140($t6)
    ctx->pc = 0x11912cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 320)));
    // 0x119130: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x119130u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x119134: 0x11ed0004  beq         $t7, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x119134u;
    {
        const bool branch_taken_0x119134 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x119138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119134u;
        // 0x119138: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119134) {
            ctx->pc = 0x119148u;
            goto label_119148;
        }
    }
    ctx->pc = 0x11913Cu;
    // 0x11913c: 0x8dcf0144  lw          $t7, 0x144($t6)
    ctx->pc = 0x11913cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 324)));
    // 0x119140: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x119140u;
    {
        const bool branch_taken_0x119140 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x119144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119140u;
        // 0x119144: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119140) {
            ctx->pc = 0x11914Cu;
            goto label_11914c;
        }
    }
    ctx->pc = 0x119148u;
label_119148:
    // 0x119148: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x119148u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11914c:
    // 0x11914c: 0x8dcf0140  lw          $t7, 0x140($t6)
    ctx->pc = 0x11914cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 320)));
    // 0x119150: 0x240d0007  addiu       $t5, $zero, 0x7
    ctx->pc = 0x119150u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x119154: 0x11ed0004  beq         $t7, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x119154u;
    {
        const bool branch_taken_0x119154 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x119158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119154u;
        // 0x119158: 0x318700ff  andi        $a3, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119154) {
            ctx->pc = 0x119168u;
            goto label_119168;
        }
    }
    ctx->pc = 0x11915Cu;
    // 0x11915c: 0x8dcf0144  lw          $t7, 0x144($t6)
    ctx->pc = 0x11915cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 324)));
    // 0x119160: 0x15ed0002  bne         $t7, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x119160u;
    {
        const bool branch_taken_0x119160 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x119164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119160u;
        // 0x119164: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119160) {
            ctx->pc = 0x11916Cu;
            goto label_11916c;
        }
    }
    ctx->pc = 0x119168u;
label_119168:
    // 0x119168: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x119168u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11916c:
    // 0x11916c: 0x8c8d0040  lw          $t5, 0x40($a0)
    ctx->pc = 0x11916cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x119170: 0x15a0ffe1  bnez        $t5, . + 4 + (-0x1F << 2)
    ctx->pc = 0x119170u;
    {
        const bool branch_taken_0x119170 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x119174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119170u;
        // 0x119174: 0x31c900ff  andi        $t1, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119170) {
            ctx->pc = 0x1190F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1190f8;
        }
    }
    ctx->pc = 0x119178u;
    // 0x119178: 0x54e00004  bnel        $a3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x119178u;
    {
        const bool branch_taken_0x119178 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x119178) {
            ctx->pc = 0x11917Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119178u;
            // 0x11917c: 0x8c8e0020  lw          $t6, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11918Cu;
            goto label_11918c;
        }
    }
    ctx->pc = 0x119180u;
    // 0x119180: 0x1120ffde  beqz        $t1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x119180u;
    {
        const bool branch_taken_0x119180 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x119184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119180u;
        // 0x119184: 0x57080  sll         $t6, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119180) {
            ctx->pc = 0x1190FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1190fc;
        }
    }
    ctx->pc = 0x119188u;
    // 0x119188: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x119188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_11918c:
    // 0x11918c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x11918cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119190: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x119190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x119194: 0x1af782a  slt         $t7, $t5, $t7
    ctx->pc = 0x119194u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x119198: 0x11e0ffd7  beqz        $t7, . + 4 + (-0x29 << 2)
    ctx->pc = 0x119198u;
    {
        const bool branch_taken_0x119198 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119198u;
        // 0x11919c: 0x1c0402d  daddu       $t0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119198) {
            ctx->pc = 0x1190F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1190f8;
        }
    }
    ctx->pc = 0x1191A0u;
    // 0x1191a0: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x1191a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x1191a4: 0x24031edc  addiu       $v1, $zero, 0x1EDC
    ctx->pc = 0x1191a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7900));
    // 0x1191a8: 0x34c686f1  ori         $a2, $a2, 0x86F1
    ctx->pc = 0x1191a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34545);
    // 0x1191ac: 0x25cc0008  addiu       $t4, $t6, 0x8
    ctx->pc = 0x1191acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1191b0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1191b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1191b4:
    // 0x1191b4: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1191B4u;
    {
        const bool branch_taken_0x1191b4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1191B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1191B4u;
        // 0x1191b8: 0x16e7021  addu        $t6, $t3, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1191b4) {
            ctx->pc = 0x1191C8u;
            goto label_1191c8;
        }
    }
    ctx->pc = 0x1191BCu;
    // 0x1191bc: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x1191bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1191c0: 0x11e6ffd8  beq         $t7, $a2, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1191C0u;
    {
        const bool branch_taken_0x1191c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        ctx->pc = 0x1191C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1191C0u;
        // 0x1191c4: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1191c0) {
            ctx->pc = 0x119124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_119124;
        }
    }
    ctx->pc = 0x1191C8u;
label_1191c8:
    // 0x1191c8: 0x51200005  beql        $t1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1191C8u;
    {
        const bool branch_taken_0x1191c8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1191c8) {
            ctx->pc = 0x1191CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1191C8u;
            // 0x1191cc: 0x8d0f0000  lw          $t7, 0x0($t0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1191E0u;
            goto label_1191e0;
        }
    }
    ctx->pc = 0x1191D0u;
    // 0x1191d0: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1191d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1191d4: 0x11e3000a  beq         $t7, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1191D4u;
    {
        const bool branch_taken_0x1191d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 3));
        if (branch_taken_0x1191d4) {
            ctx->pc = 0x119200u;
            goto label_119200;
        }
    }
    ctx->pc = 0x1191DCu;
    // 0x1191dc: 0x8d0f0000  lw          $t7, 0x0($t0)
    ctx->pc = 0x1191dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_1191e0:
    // 0x1191e0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1191e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1191e4: 0x100702d  daddu       $t6, $t0, $zero
    ctx->pc = 0x1191e4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1191e8: 0x258c0130  addiu       $t4, $t4, 0x130
    ctx->pc = 0x1191e8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 304));
    // 0x1191ec: 0x14f782a  slt         $t7, $t2, $t7
    ctx->pc = 0x1191ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1191f0: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1191F0u;
    {
        const bool branch_taken_0x1191f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1191F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1191F0u;
        // 0x1191f4: 0x256b0130  addiu       $t3, $t3, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1191f0) {
            ctx->pc = 0x1191B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1191b4;
        }
    }
    ctx->pc = 0x1191F8u;
    // 0x1191f8: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1191F8u;
    {
        const bool branch_taken_0x1191f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1191FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1191F8u;
        // 0x1191fc: 0x57080  sll         $t6, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1191f8) {
            ctx->pc = 0x1190FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1190fc;
        }
    }
    ctx->pc = 0x119200u;
label_119200:
    // 0x119200: 0x3e00008  jr          $ra
    ctx->pc = 0x119200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119200u;
        // 0x119204: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119208u;
}
