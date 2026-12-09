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

// Function: sub_00239508
// Address: 0x239508 - 0x239638
void sub_00239508_0x239508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239508_0x239508");
#endif

    switch (ctx->pc) {
        case 0x239560u: goto label_239560;
        case 0x239598u: goto label_239598;
        case 0x23959cu: goto label_23959c;
        case 0x2395b4u: goto label_2395b4;
        case 0x2395e4u: goto label_2395e4;
        case 0x2395f8u: goto label_2395f8;
        case 0x239600u: goto label_239600;
        default: break;
    }

    ctx->pc = 0x239508u;

    // 0x239508: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x239508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23950c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23950cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x239510: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x239510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x239514: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x239514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x239518: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x239518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23951c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23951cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x239520: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x239520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239524: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x239524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x239528: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x239528u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23952c: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x23952cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x239530: 0x10ef0009  beq         $a3, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x239530u;
    {
        const bool branch_taken_0x239530 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x239534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239530u;
        // 0x239534: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239530) {
            ctx->pc = 0x239558u;
            goto label_239558;
        }
    }
    ctx->pc = 0x239538u;
    // 0x239538: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x239538u;
    {
        const bool branch_taken_0x239538 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x239538) {
            ctx->pc = 0x239558u;
            goto label_239558;
        }
    }
    ctx->pc = 0x239540u;
    // 0x239540: 0x8d0f0000  lw          $t7, 0x0($t0)
    ctx->pc = 0x239540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x239544: 0x8cee0010  lw          $t6, 0x10($a3)
    ctx->pc = 0x239544u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x239548: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x239548u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x23954c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x23954cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x239550: 0x11e00029  beqz        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x239550u;
    {
        const bool branch_taken_0x239550 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x239550) {
            ctx->pc = 0x2395F8u;
            goto label_2395f8;
        }
    }
    ctx->pc = 0x239558u;
label_239558:
    // 0x239558: 0xc089a4c  jal         func_226930
    ctx->pc = 0x239558u;
    SET_GPR_U32(ctx, 31, 0x239560u);
    ctx->pc = 0x23955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239558u;
    // 0x23955c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x239558u, 0x239560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239560u;
label_239560:
    // 0x239560: 0x244d0010  addiu       $t5, $v0, 0x10
    ctx->pc = 0x239560u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x239564: 0x51a00006  beql        $t5, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x239564u;
    {
        const bool branch_taken_0x239564 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x239564) {
            ctx->pc = 0x239568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239564u;
            // 0x239568: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239580u;
            goto label_239580;
        }
    }
    ctx->pc = 0x23956Cu;
    // 0x23956c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23956cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x239570: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x239570u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x239574: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x239574u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x239578: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x239578u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x23957c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x23957cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_239580:
    // 0x239580: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x239580u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x239584: 0x162e0017  bne         $s1, $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x239584u;
    {
        const bool branch_taken_0x239584 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 14));
        ctx->pc = 0x239588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239584u;
        // 0x239588: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239584) {
            ctx->pc = 0x2395E4u;
            goto label_2395e4;
        }
    }
    ctx->pc = 0x23958Cu;
    // 0x23958c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x23958cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x239590: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x239590u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x239594: 0xade2000c  sw          $v0, 0xC($t7)
    ctx->pc = 0x239594u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 2));
label_239598:
    // 0x239598: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x239598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_23959c:
    // 0x23959c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23959cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2395a0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2395a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2395a4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2395a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2395a8: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2395a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2395ac: 0xc085c5e  jal         func_217178
    ctx->pc = 0x2395ACu;
    SET_GPR_U32(ctx, 31, 0x2395B4u);
    ctx->pc = 0x2395B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2395ACu;
    // 0x2395b0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217178u, 0x2395ACu, 0x2395B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2395B4u;
label_2395b4:
    // 0x2395b4: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x2395b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2395b8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2395b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2395bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2395bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2395c0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2395c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2395c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2395c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2395c8: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x2395c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    // 0x2395cc: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x2395ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x2395d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2395d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2395d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2395d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2395d8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x2395d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2395dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2395DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2395E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2395DCu;
        // 0x2395e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2395DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2395E4u;
label_2395e4:
    // 0x2395e4: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x2395e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x2395e8: 0x522fffeb  beql        $s1, $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2395E8u;
    {
        const bool branch_taken_0x2395e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x2395e8) {
            ctx->pc = 0x2395ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2395E8u;
            // 0x2395ec: 0xadc20008  sw          $v0, 0x8($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239598;
        }
    }
    ctx->pc = 0x2395F0u;
    // 0x2395f0: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2395F0u;
    {
        const bool branch_taken_0x2395f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2395F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2395F0u;
        // 0x2395f4: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2395f0) {
            ctx->pc = 0x23959Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23959c;
        }
    }
    ctx->pc = 0x2395F8u;
label_2395f8:
    // 0x2395f8: 0xc089a4c  jal         func_226930
    ctx->pc = 0x2395F8u;
    SET_GPR_U32(ctx, 31, 0x239600u);
    ctx->pc = 0x2395FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2395F8u;
    // 0x2395fc: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2395F8u, 0x239600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239600u;
label_239600:
    // 0x239600: 0x244d0010  addiu       $t5, $v0, 0x10
    ctx->pc = 0x239600u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x239604: 0x51a00006  beql        $t5, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x239604u;
    {
        const bool branch_taken_0x239604 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x239604) {
            ctx->pc = 0x239608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239604u;
            // 0x239608: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239620u;
            goto label_239620;
        }
    }
    ctx->pc = 0x23960Cu;
    // 0x23960c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23960cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x239610: 0xac4f0010  sw          $t7, 0x10($v0)
    ctx->pc = 0x239610u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 15));
    // 0x239614: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x239614u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x239618: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x239618u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x23961c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x23961cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_239620:
    // 0x239620: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x239620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x239624: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x239624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x239628: 0x162fffdb  bne         $s1, $t7, . + 4 + (-0x25 << 2)
    ctx->pc = 0x239628u;
    {
        const bool branch_taken_0x239628 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x23962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239628u;
        // 0x23962c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239628) {
            ctx->pc = 0x239598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239598;
        }
    }
    ctx->pc = 0x239630u;
    // 0x239630: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x239630u;
    {
        const bool branch_taken_0x239630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239630u;
        // 0x239634: 0xadc2000c  sw          $v0, 0xC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239630) {
            ctx->pc = 0x239598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239598;
        }
    }
    ctx->pc = 0x239638u;
}
