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

// Function: sub_001BEC88
// Address: 0x1bec88 - 0x1bedf8
void sub_001BEC88_0x1bec88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEC88_0x1bec88");
#endif

    switch (ctx->pc) {
        case 0x1becc0u: goto label_1becc0;
        case 0x1becf0u: goto label_1becf0;
        case 0x1bed18u: goto label_1bed18;
        case 0x1bed48u: goto label_1bed48;
        case 0x1bed68u: goto label_1bed68;
        case 0x1bed8cu: goto label_1bed8c;
        case 0x1bedc4u: goto label_1bedc4;
        case 0x1bede0u: goto label_1bede0;
        default: break;
    }

    ctx->pc = 0x1bec88u;

    // 0x1bec88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bec88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bec8c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1bec8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bec90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bec90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bec94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bec94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bec98: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bec98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bec9c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1bec9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beca0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1beca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1beca4: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1beca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beca8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1beca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1becac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1becacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1becb0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1becb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1becb4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1becb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1becb8: 0xc0708e6  jal         func_1C2398
    ctx->pc = 0x1BECB8u;
    SET_GPR_U32(ctx, 31, 0x1BECC0u);
    ctx->pc = 0x1BECBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BECB8u;
    // 0x1becbc: 0x140a02d  daddu       $s4, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2398u, 0x1BECB8u, 0x1BECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BECC0u;
label_1becc0:
    // 0x1becc0: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x1becc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x1becc4: 0x3c1800ff  lui         $t8, 0xFF
    ctx->pc = 0x1becc4u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)255 << 16));
    // 0x1becc8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x1becc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x1beccc: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1becccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1becd0: 0x3718ffff  ori         $t8, $t8, 0xFFFF
    ctx->pc = 0x1becd0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)65535);
    // 0x1becd4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1becd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1becd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1becd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1becdc: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x1becdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1bece0: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1bece0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1bece4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1bece4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bece8: 0x18c03c  dsll32      $t8, $t8, 0
    ctx->pc = 0x1bece8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << (32 + 0));
    // 0x1becec: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1bececu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_1becf0:
    // 0x1becf0: 0x2745821  addu        $t3, $s3, $s4
    ctx->pc = 0x1becf0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1becf4: 0x13783c  dsll32      $t7, $s3, 0
    ctx->pc = 0x1becf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) << (32 + 0));
    // 0x1becf8: 0xb703c  dsll32      $t6, $t3, 0
    ctx->pc = 0x1becf8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1becfc: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1becfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1bed00: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1bed00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1bed04: 0xf4438  dsll        $t0, $t7, 16
    ctx->pc = 0x1bed04u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 15) << 16);
    // 0x1bed08: 0xe5438  dsll        $t2, $t6, 16
    ctx->pc = 0x1bed08u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 14) << 16);
    // 0x1bed0c: 0x240c0080  addiu       $t4, $zero, 0x80
    ctx->pc = 0x1bed0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1bed10: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1bed10u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bed14: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x1bed14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1bed18:
    // 0x1bed18: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1bed18u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bed1c: 0x1ec7824  and         $t7, $t7, $t4
    ctx->pc = 0x1bed1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 12));
    // 0x1bed20: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x1BED20u;
    {
        const bool branch_taken_0x1bed20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED20u;
        // 0x1bed24: 0x10783c  dsll32      $t7, $s0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed20) {
            ctx->pc = 0x1BEDC4u;
            goto label_1bedc4;
        }
    }
    ctx->pc = 0x1BED28u;
    // 0x1bed28: 0x29ae0008  slti        $t6, $t5, 0x8
    ctx->pc = 0x1bed28u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1bed2c: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1bed2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1bed30: 0x1e87825  or          $t7, $t7, $t0
    ctx->pc = 0x1bed30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 8));
    // 0x1bed34: 0x1e57825  or          $t7, $t7, $a1
    ctx->pc = 0x1bed34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 5));
    // 0x1bed38: 0xfe4f0000  sd          $t7, 0x0($s2)
    ctx->pc = 0x1bed38u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 15));
    // 0x1bed3c: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1BED3Cu;
    {
        const bool branch_taken_0x1bed3c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED3Cu;
        // 0x1bed40: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed3c) {
            ctx->pc = 0x1BED68u;
            goto label_1bed68;
        }
    }
    ctx->pc = 0x1BED44u;
    // 0x1bed44: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1bed44u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1bed48:
    // 0x1bed48: 0x1cc7824  and         $t7, $t6, $t4
    ctx->pc = 0x1bed48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 12));
    // 0x1bed4c: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x1BED4Cu;
    {
        const bool branch_taken_0x1bed4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED4Cu;
        // 0x1bed50: 0x10783c  dsll32      $t7, $s0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed4c) {
            ctx->pc = 0x1BEDE0u;
            goto label_1bede0;
        }
    }
    ctx->pc = 0x1BED54u;
    // 0x1bed54: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1bed54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1bed58: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x1bed58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1bed5c: 0x29af0008  slti        $t7, $t5, 0x8
    ctx->pc = 0x1bed5cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1bed60: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BED60u;
    {
        const bool branch_taken_0x1bed60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED60u;
        // 0x1bed64: 0xc6042  srl         $t4, $t4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed60) {
            ctx->pc = 0x1BED48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bed48;
        }
    }
    ctx->pc = 0x1BED68u;
label_1bed68:
    // 0x1bed68: 0x55a60017  bnel        $t5, $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x1BED68u;
    {
        const bool branch_taken_0x1bed68 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 6));
        if (branch_taken_0x1bed68) {
            ctx->pc = 0x1BED6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BED68u;
            // 0x1bed6c: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BEDC8u;
            goto label_1bedc8;
        }
    }
    ctx->pc = 0x1BED70u;
    // 0x1bed70: 0x10783c  dsll32      $t7, $s0, 0
    ctx->pc = 0x1bed70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1bed74: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1bed74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1bed78: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x1bed78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x1bed7c: 0x1f87825  or          $t7, $t7, $t8
    ctx->pc = 0x1bed7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 24));
    // 0x1bed80: 0xfe4f0000  sd          $t7, 0x0($s2)
    ctx->pc = 0x1bed80u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 15));
    // 0x1bed84: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x1bed84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1bed88: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1bed88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_1bed8c:
    // 0x1bed8c: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x1bed8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bed90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bed90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bed94: 0x28ef000f  slti        $t7, $a3, 0xF
    ctx->pc = 0x1bed94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1bed98: 0x15e0ffd5  bnez        $t7, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1BED98u;
    {
        const bool branch_taken_0x1bed98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BED98u;
        // 0x1bed9c: 0x2048023  subu        $s0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bed98) {
            ctx->pc = 0x1BECF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1becf0;
        }
    }
    ctx->pc = 0x1BEDA0u;
    // 0x1beda0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1beda0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1beda4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1beda4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1beda8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1beda8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bedac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bedacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bedb0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bedb0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bedb4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bedb4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bedb8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1bedb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bedbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BEDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BEDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEDBCu;
        // 0x1bedc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BEDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BEDC4u;
label_1bedc4:
    // 0x1bedc4: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1bedc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_1bedc8:
    // 0x1bedc8: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x1bedc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1bedcc: 0x29af0008  slti        $t7, $t5, 0x8
    ctx->pc = 0x1bedccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1bedd0: 0x15e0ffd1  bnez        $t7, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1BEDD0u;
    {
        const bool branch_taken_0x1bedd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BEDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEDD0u;
        // 0x1bedd4: 0xc6042  srl         $t4, $t4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bedd0) {
            ctx->pc = 0x1BED18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bed18;
        }
    }
    ctx->pc = 0x1BEDD8u;
    // 0x1bedd8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1BEDD8u;
    {
        const bool branch_taken_0x1bedd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEDD8u;
        // 0x1beddc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bedd8) {
            ctx->pc = 0x1BED8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bed8c;
        }
    }
    ctx->pc = 0x1BEDE0u;
label_1bede0:
    // 0x1bede0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1bede0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1bede4: 0x1e97825  or          $t7, $t7, $t1
    ctx->pc = 0x1bede4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 9));
    // 0x1bede8: 0x1e37825  or          $t7, $t7, $v1
    ctx->pc = 0x1bede8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x1bedec: 0xfe4f0000  sd          $t7, 0x0($s2)
    ctx->pc = 0x1bedecu;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 15));
    // 0x1bedf0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1BEDF0u;
    {
        const bool branch_taken_0x1bedf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BEDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BEDF0u;
        // 0x1bedf4: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bedf0) {
            ctx->pc = 0x1BED68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bed68;
        }
    }
    ctx->pc = 0x1BEDF8u;
}
