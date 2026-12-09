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

// Function: sub_001EF5C0
// Address: 0x1ef5c0 - 0x1eff78
void sub_001EF5C0_0x1ef5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF5C0_0x1ef5c0");
#endif

    switch (ctx->pc) {
        case 0x1ef618u: goto label_1ef618;
        case 0x1ef640u: goto label_1ef640;
        case 0x1ef674u: goto label_1ef674;
        case 0x1ef678u: goto label_1ef678;
        case 0x1ef6b0u: goto label_1ef6b0;
        case 0x1ef6bcu: goto label_1ef6bc;
        case 0x1ef6c8u: goto label_1ef6c8;
        case 0x1ef6f4u: goto label_1ef6f4;
        case 0x1ef704u: goto label_1ef704;
        case 0x1ef744u: goto label_1ef744;
        case 0x1ef750u: goto label_1ef750;
        case 0x1ef75cu: goto label_1ef75c;
        case 0x1ef764u: goto label_1ef764;
        case 0x1ef790u: goto label_1ef790;
        case 0x1ef798u: goto label_1ef798;
        case 0x1ef7a0u: goto label_1ef7a0;
        case 0x1ef7a8u: goto label_1ef7a8;
        case 0x1ef7b0u: goto label_1ef7b0;
        case 0x1ef7bcu: goto label_1ef7bc;
        case 0x1ef7d4u: goto label_1ef7d4;
        case 0x1ef7dcu: goto label_1ef7dc;
        case 0x1ef7e4u: goto label_1ef7e4;
        case 0x1ef7ecu: goto label_1ef7ec;
        case 0x1ef7f4u: goto label_1ef7f4;
        case 0x1ef84cu: goto label_1ef84c;
        case 0x1ef890u: goto label_1ef890;
        case 0x1ef8a4u: goto label_1ef8a4;
        case 0x1ef8bcu: goto label_1ef8bc;
        case 0x1ef8ccu: goto label_1ef8cc;
        case 0x1ef8e8u: goto label_1ef8e8;
        case 0x1ef908u: goto label_1ef908;
        case 0x1ef91cu: goto label_1ef91c;
        case 0x1ef928u: goto label_1ef928;
        case 0x1ef944u: goto label_1ef944;
        case 0x1ef960u: goto label_1ef960;
        case 0x1ef974u: goto label_1ef974;
        case 0x1ef990u: goto label_1ef990;
        case 0x1ef998u: goto label_1ef998;
        case 0x1ef9b8u: goto label_1ef9b8;
        case 0x1ef9d0u: goto label_1ef9d0;
        case 0x1ef9d8u: goto label_1ef9d8;
        case 0x1ef9ecu: goto label_1ef9ec;
        case 0x1efa04u: goto label_1efa04;
        case 0x1efa0cu: goto label_1efa0c;
        case 0x1efa20u: goto label_1efa20;
        case 0x1efa60u: goto label_1efa60;
        case 0x1efa78u: goto label_1efa78;
        case 0x1efa80u: goto label_1efa80;
        case 0x1efa94u: goto label_1efa94;
        case 0x1efad4u: goto label_1efad4;
        case 0x1efaecu: goto label_1efaec;
        case 0x1efaf4u: goto label_1efaf4;
        case 0x1efb04u: goto label_1efb04;
        case 0x1efb24u: goto label_1efb24;
        case 0x1efb2cu: goto label_1efb2c;
        case 0x1efb3cu: goto label_1efb3c;
        case 0x1efb5cu: goto label_1efb5c;
        case 0x1efb64u: goto label_1efb64;
        case 0x1efb78u: goto label_1efb78;
        case 0x1efbb4u: goto label_1efbb4;
        case 0x1efbccu: goto label_1efbcc;
        case 0x1efbd4u: goto label_1efbd4;
        case 0x1efbe4u: goto label_1efbe4;
        case 0x1efc04u: goto label_1efc04;
        case 0x1efc0cu: goto label_1efc0c;
        case 0x1efc1cu: goto label_1efc1c;
        case 0x1efc3cu: goto label_1efc3c;
        case 0x1efc44u: goto label_1efc44;
        case 0x1efc74u: goto label_1efc74;
        case 0x1efc90u: goto label_1efc90;
        case 0x1efca8u: goto label_1efca8;
        case 0x1efcb0u: goto label_1efcb0;
        case 0x1efcc0u: goto label_1efcc0;
        case 0x1efce0u: goto label_1efce0;
        case 0x1efce8u: goto label_1efce8;
        case 0x1efcf8u: goto label_1efcf8;
        case 0x1efd18u: goto label_1efd18;
        case 0x1efd20u: goto label_1efd20;
        case 0x1efd58u: goto label_1efd58;
        case 0x1efd70u: goto label_1efd70;
        case 0x1efd8cu: goto label_1efd8c;
        case 0x1efd94u: goto label_1efd94;
        case 0x1efddcu: goto label_1efddc;
        case 0x1efde4u: goto label_1efde4;
        case 0x1efdecu: goto label_1efdec;
        case 0x1efe18u: goto label_1efe18;
        case 0x1efe20u: goto label_1efe20;
        case 0x1efe28u: goto label_1efe28;
        case 0x1efe30u: goto label_1efe30;
        case 0x1efe38u: goto label_1efe38;
        case 0x1efe40u: goto label_1efe40;
        case 0x1efe44u: goto label_1efe44;
        case 0x1efe4cu: goto label_1efe4c;
        case 0x1efe64u: goto label_1efe64;
        case 0x1efe6cu: goto label_1efe6c;
        case 0x1efe70u: goto label_1efe70;
        case 0x1efe78u: goto label_1efe78;
        case 0x1efe84u: goto label_1efe84;
        case 0x1efe8cu: goto label_1efe8c;
        case 0x1efe94u: goto label_1efe94;
        case 0x1efe9cu: goto label_1efe9c;
        case 0x1efea4u: goto label_1efea4;
        case 0x1efeacu: goto label_1efeac;
        case 0x1efeb8u: goto label_1efeb8;
        case 0x1efec0u: goto label_1efec0;
        case 0x1efec8u: goto label_1efec8;
        case 0x1efed0u: goto label_1efed0;
        case 0x1efed8u: goto label_1efed8;
        case 0x1efee0u: goto label_1efee0;
        case 0x1efee8u: goto label_1efee8;
        case 0x1efef0u: goto label_1efef0;
        case 0x1efef8u: goto label_1efef8;
        case 0x1eff00u: goto label_1eff00;
        case 0x1eff08u: goto label_1eff08;
        case 0x1eff10u: goto label_1eff10;
        case 0x1eff1cu: goto label_1eff1c;
        case 0x1eff20u: goto label_1eff20;
        case 0x1eff30u: goto label_1eff30;
        case 0x1eff38u: goto label_1eff38;
        case 0x1eff40u: goto label_1eff40;
        case 0x1eff48u: goto label_1eff48;
        case 0x1eff54u: goto label_1eff54;
        case 0x1eff5cu: goto label_1eff5c;
        case 0x1eff70u: goto label_1eff70;
        default: break;
    }

    ctx->pc = 0x1ef5c0u;

    // 0x1ef5c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ef5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ef5c4: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1ef5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1ef5c8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1ef5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1ef5cc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1ef5ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1ef5d0: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1ef5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x1ef5d4: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x1ef5d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x1ef5d8: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x1ef5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x1ef5dc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ef5dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef5e0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1ef5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1ef5e4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ef5e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef5e8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1ef5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1ef5ec: 0x24970008  addiu       $s7, $a0, 0x8
    ctx->pc = 0x1ef5ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1ef5f0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1ef5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1ef5f4: 0x2e0702d  daddu       $t6, $s7, $zero
    ctx->pc = 0x1ef5f4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef5f8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1ef5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1ef5fc: 0x240c0005  addiu       $t4, $zero, 0x5
    ctx->pc = 0x1ef5fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ef600: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x1ef600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x1ef604: 0x25ea000c  addiu       $t2, $t7, 0xC
    ctx->pc = 0x1ef604u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1ef608: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ef608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ef60c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1ef60cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ef610: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1ef610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1ef614: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x1ef614u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
label_1ef618:
    // 0x1ef618: 0xadca0000  sw          $t2, 0x0($t6)
    ctx->pc = 0x1ef618u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 10));
    // 0x1ef61c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1ef61cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1ef620: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1ef620u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1ef624: 0x0  nop
    ctx->pc = 0x1ef624u;
    // NOP
    // 0x1ef628: 0x0  nop
    ctx->pc = 0x1ef628u;
    // NOP
    // 0x1ef62c: 0x158bfffa  bne         $t4, $t3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EF62Cu;
    {
        const bool branch_taken_0x1ef62c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        ctx->pc = 0x1EF630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF62Cu;
        // 0x1ef630: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef62c) {
            ctx->pc = 0x1EF618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef618;
        }
    }
    ctx->pc = 0x1EF634u;
    // 0x1ef634: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x1ef634u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    // 0x1ef638: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EF638u;
    SET_GPR_U32(ctx, 31, 0x1EF640u);
    ctx->pc = 0x1EF63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF638u;
    // 0x1ef63c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EF638u, 0x1EF640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF640u;
label_1ef640:
    // 0x1ef640: 0x8eb30004  lw          $s3, 0x4($s5)
    ctx->pc = 0x1ef640u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1ef644: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ef644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef648: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1ef648u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1ef64c: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1ef64cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ef650: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1ef650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ef654: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1ef654u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1ef658: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1ef658u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1ef65c: 0xf2083  sra         $a0, $t7, 2
    ctx->pc = 0x1ef65cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1ef660: 0x10800038  beqz        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1EF660u;
    {
        const bool branch_taken_0x1ef660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF660u;
        // 0x1ef664: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef660) {
            ctx->pc = 0x1EF744u;
            goto label_1ef744;
        }
    }
    ctx->pc = 0x1EF668u;
    // 0x1ef668: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x1ef668u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ef66c: 0xc094550  jal         func_251540
    ctx->pc = 0x1EF66Cu;
    SET_GPR_U32(ctx, 31, 0x1EF674u);
    ctx->pc = 0x1EF670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF66Cu;
    // 0x1ef670: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x1EF66Cu, 0x1EF674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF674u;
label_1ef674:
    // 0x1ef674: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ef674u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ef678:
    // 0x1ef678: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x1ef678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x1ef67c: 0x2507021  addu        $t6, $s2, $s0
    ctx->pc = 0x1ef67cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1ef680: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x1ef680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x1ef684: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ef684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef688: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1ef688u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ef68c: 0x26b50008  addiu       $s5, $s5, 0x8
    ctx->pc = 0x1ef68cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x1ef690: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x1ef690u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ef694: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1ef694u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef698: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x1ef698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
    // 0x1ef69c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ef69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef6a0: 0x20f8023  subu        $s0, $s0, $t7
    ctx->pc = 0x1ef6a0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1ef6a4: 0x26930008  addiu       $s3, $s4, 0x8
    ctx->pc = 0x1ef6a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1ef6a8: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x1EF6A8u;
    SET_GPR_U32(ctx, 31, 0x1EF6B0u);
    ctx->pc = 0x1EF6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6A8u;
    // 0x1ef6ac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1EF6A8u, 0x1EF6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6B0u;
label_1ef6b0:
    // 0x1ef6b0: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x1ef6b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1ef6b4: 0xae910004  sw          $s1, 0x4($s4)
    ctx->pc = 0x1ef6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 17));
    // 0x1ef6b8: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1ef6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_1ef6bc:
    // 0x1ef6bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ef6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef6c0: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1EF6C0u;
    SET_GPR_U32(ctx, 31, 0x1EF6C8u);
    ctx->pc = 0x1EF6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF6C0u;
    // 0x1ef6c4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1EF6C0u, 0x1EF6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF6C8u;
label_1ef6c8:
    // 0x1ef6c8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1ef6c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1ef6cc: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x1ef6ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1ef6d0: 0x2ecf0006  sltiu       $t7, $s6, 0x6
    ctx->pc = 0x1ef6d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ef6d4: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF6D4u;
    {
        const bool branch_taken_0x1ef6d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF6D4u;
        // 0x1ef6d8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef6d4) {
            ctx->pc = 0x1EF6BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef6bc;
        }
    }
    ctx->pc = 0x1EF6DCu;
    // 0x1ef6dc: 0x8e8e0004  lw          $t6, 0x4($s4)
    ctx->pc = 0x1ef6dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1ef6e0: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x1ef6e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ef6e4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1ef6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1ef6e8: 0x520f000c  beql        $s0, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1EF6E8u;
    {
        const bool branch_taken_0x1ef6e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ef6e8) {
            ctx->pc = 0x1EF6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF6E8u;
            // 0x1ef6ec: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF71Cu;
            goto label_1ef71c;
        }
    }
    ctx->pc = 0x1EF6F0u;
    // 0x1ef6f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ef6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1ef6f4:
    // 0x1ef6f4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EF6F4u;
    {
        const bool branch_taken_0x1ef6f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef6f4) {
            ctx->pc = 0x1EF6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF6F4u;
            // 0x1ef6f8: 0x8dcf0004  lw          $t7, 0x4($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF70Cu;
            goto label_1ef70c;
        }
    }
    ctx->pc = 0x1EF6FCu;
    // 0x1ef6fc: 0xc07b9cc  jal         func_1EE730
    ctx->pc = 0x1EF6FCu;
    SET_GPR_U32(ctx, 31, 0x1EF704u);
    ctx->pc = 0x1EE730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE730u, 0x1EF6FCu, 0x1EF704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF704u;
label_1ef704:
    // 0x1ef704: 0x8e8e0004  lw          $t6, 0x4($s4)
    ctx->pc = 0x1ef704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1ef708: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1ef708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_1ef70c:
    // 0x1ef70c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1ef70cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1ef710: 0x560ffff8  bnel        $s0, $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EF710u;
    {
        const bool branch_taken_0x1ef710 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ef710) {
            ctx->pc = 0x1EF714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF710u;
            // 0x1ef714: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF6F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef6f4;
        }
    }
    ctx->pc = 0x1EF718u;
    // 0x1ef718: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1ef718u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ef71c:
    // 0x1ef71c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1ef71cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ef720: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1ef720u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ef724: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1ef724u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ef728: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1ef728u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ef72c: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1ef72cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ef730: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x1ef730u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ef734: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x1ef734u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ef738: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ef738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ef73c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF73Cu;
        // 0x1ef740: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF744u;
label_1ef744:
    // 0x1ef744: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ef744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef748: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1EF748u;
    {
        const bool branch_taken_0x1ef748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF748u;
        // 0x1ef74c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef748) {
            ctx->pc = 0x1EF678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef678;
        }
    }
    ctx->pc = 0x1EF750u;
label_1ef750:
    // 0x1ef750: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ef750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef754: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EF754u;
    SET_GPR_U32(ctx, 31, 0x1EF75Cu);
    ctx->pc = 0x1EF758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF754u;
    // 0x1ef758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EF754u, 0x1EF75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF75Cu;
label_1ef75c:
    // 0x1ef75c: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1EF75Cu;
    SET_GPR_U32(ctx, 31, 0x1EF764u);
    ctx->pc = 0x1EF760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF75Cu;
    // 0x1ef760: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EF75Cu, 0x1EF764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF764u;
label_1ef764:
    // 0x1ef764: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x1ef764u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1ef768: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF768u;
    {
        const bool branch_taken_0x1ef768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef768) {
            ctx->pc = 0x1EF798u;
            goto label_1ef798;
        }
    }
    ctx->pc = 0x1EF770u;
    // 0x1ef770: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ef770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef774: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1ef774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ef778: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x1ef778u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1ef77c: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x1ef77cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1ef780: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EF780u;
    {
        const bool branch_taken_0x1ef780 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef780) {
            ctx->pc = 0x1EF790u;
            goto label_1ef790;
        }
    }
    ctx->pc = 0x1EF788u;
    // 0x1ef788: 0xc094590  jal         func_251640
    ctx->pc = 0x1EF788u;
    SET_GPR_U32(ctx, 31, 0x1EF790u);
    ctx->pc = 0x1EF78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF788u;
    // 0x1ef78c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x1EF788u, 0x1EF790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF790u;
label_1ef790:
    // 0x1ef790: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EF790u;
    SET_GPR_U32(ctx, 31, 0x1EF798u);
    ctx->pc = 0x1EF794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF790u;
    // 0x1ef794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EF790u, 0x1EF798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF798u;
label_1ef798:
    // 0x1ef798: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x1EF798u;
    SET_GPR_U32(ctx, 31, 0x1EF7A0u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x1EF798u, 0x1EF7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7A0u;
label_1ef7a0:
    // 0x1ef7a0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1EF7A0u;
    {
        const bool branch_taken_0x1ef7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF7A0u;
        // 0x1ef7a4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef7a0) {
            ctx->pc = 0x1EF75Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef75c;
        }
    }
    ctx->pc = 0x1EF7A8u;
label_1ef7a8:
    // 0x1ef7a8: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x1EF7A8u;
    SET_GPR_U32(ctx, 31, 0x1EF7B0u);
    ctx->pc = 0x1EF7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7A8u;
    // 0x1ef7ac: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1EF7A8u, 0x1EF7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7B0u;
label_1ef7b0:
    // 0x1ef7b0: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1ef7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1ef7b4: 0x128f000d  beq         $s4, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1EF7B4u;
    {
        const bool branch_taken_0x1ef7b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EF7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF7B4u;
        // 0x1ef7b8: 0x26900020  addiu       $s0, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef7b4) {
            ctx->pc = 0x1EF7ECu;
            goto label_1ef7ec;
        }
    }
    ctx->pc = 0x1EF7BCu;
label_1ef7bc:
    // 0x1ef7bc: 0x12f0000b  beq         $s7, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EF7BCu;
    {
        const bool branch_taken_0x1ef7bc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 16));
        ctx->pc = 0x1EF7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF7BCu;
        // 0x1ef7c0: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef7bc) {
            ctx->pc = 0x1EF7ECu;
            goto label_1ef7ec;
        }
    }
    ctx->pc = 0x1EF7C4u;
    // 0x1ef7c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ef7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef7c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ef7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ef7cc: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EF7CCu;
    SET_GPR_U32(ctx, 31, 0x1EF7D4u);
    ctx->pc = 0x1EF7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7CCu;
    // 0x1ef7d0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EF7CCu, 0x1EF7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7D4u;
label_1ef7d4:
    // 0x1ef7d4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EF7D4u;
    {
        const bool branch_taken_0x1ef7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef7d4) {
            ctx->pc = 0x1EF7BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef7bc;
        }
    }
    ctx->pc = 0x1EF7DCu;
label_1ef7dc:
    // 0x1ef7dc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1EF7DCu;
    {
        const bool branch_taken_0x1ef7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF7DCu;
        // 0x1ef7e0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef7dc) {
            ctx->pc = 0x1EF7B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef7b0;
        }
    }
    ctx->pc = 0x1EF7E4u;
label_1ef7e4:
    // 0x1ef7e4: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EF7E4u;
    SET_GPR_U32(ctx, 31, 0x1EF7ECu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EF7E4u, 0x1EF7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7ECu;
label_1ef7ec:
    // 0x1ef7ec: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EF7ECu;
    SET_GPR_U32(ctx, 31, 0x1EF7F4u);
    ctx->pc = 0x1EF7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7ECu;
    // 0x1ef7f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EF7ECu, 0x1EF7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7F4u;
label_1ef7f4:
    // 0x1ef7f4: 0x0  nop
    ctx->pc = 0x1ef7f4u;
    // NOP
    // 0x1ef7f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ef7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ef7fc: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1ef7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1ef800: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1ef800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1ef804: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1ef804u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1ef808: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1ef808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1ef80c: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x1ef80cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x1ef810: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1ef810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1ef814: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ef814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef818: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ef818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ef81c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ef81cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef820: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1ef820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x1ef824: 0x24930008  addiu       $s3, $a0, 0x8
    ctx->pc = 0x1ef824u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1ef828: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x1ef828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x1ef82c: 0x260702d  daddu       $t6, $s3, $zero
    ctx->pc = 0x1ef82cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef830: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1ef830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x1ef834: 0x240c0005  addiu       $t4, $zero, 0x5
    ctx->pc = 0x1ef834u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ef838: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1ef838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x1ef83c: 0x25ea000c  addiu       $t2, $t7, 0xC
    ctx->pc = 0x1ef83cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1ef840: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1ef840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1ef844: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1ef844u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ef848: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x1ef848u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
label_1ef84c:
    // 0x1ef84c: 0xadca0000  sw          $t2, 0x0($t6)
    ctx->pc = 0x1ef84cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 10));
    // 0x1ef850: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1ef850u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1ef854: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1ef854u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1ef858: 0x0  nop
    ctx->pc = 0x1ef858u;
    // NOP
    // 0x1ef85c: 0x0  nop
    ctx->pc = 0x1ef85cu;
    // NOP
    // 0x1ef860: 0x158bfffa  bne         $t4, $t3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EF860u;
    {
        const bool branch_taken_0x1ef860 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        ctx->pc = 0x1EF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF860u;
        // 0x1ef864: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef860) {
            ctx->pc = 0x1EF84Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef84c;
        }
    }
    ctx->pc = 0x1EF868u;
    // 0x1ef868: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x1ef868u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    // 0x1ef86c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1ef86cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ef870: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1ef870u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1ef874: 0x8dccfff4  lw          $t4, -0xC($t6)
    ctx->pc = 0x1ef874u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1ef878: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1ef878u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x1ef87c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ef87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ef880: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1ef880u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1ef884: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x1ef884u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ef888: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x1EF888u;
    SET_GPR_U32(ctx, 31, 0x1EF890u);
    ctx->pc = 0x1EF88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF888u;
    // 0x1ef88c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x1EF888u, 0x1EF890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF890u;
label_1ef890:
    // 0x1ef890: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1ef890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1ef894: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1ef894u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef898: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ef898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef89c: 0xc094100  jal         func_250400
    ctx->pc = 0x1EF89Cu;
    SET_GPR_U32(ctx, 31, 0x1EF8A4u);
    ctx->pc = 0x1EF8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF89Cu;
    // 0x1ef8a0: 0x24a53b70  addiu       $a1, $a1, 0x3B70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250400u, 0x1EF89Cu, 0x1EF8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8A4u;
label_1ef8a4:
    // 0x1ef8a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EF8A4u;
    {
        const bool branch_taken_0x1ef8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ef8a4) {
            ctx->pc = 0x1EF8C4u;
            goto label_1ef8c4;
        }
    }
    ctx->pc = 0x1EF8ACu;
    // 0x1ef8ac: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1ef8acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1ef8b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ef8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef8b4: 0xc094100  jal         func_250400
    ctx->pc = 0x1EF8B4u;
    SET_GPR_U32(ctx, 31, 0x1EF8BCu);
    ctx->pc = 0x1EF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF8B4u;
    // 0x1ef8b8: 0x24a53b78  addiu       $a1, $a1, 0x3B78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250400u, 0x1EF8B4u, 0x1EF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8BCu;
label_1ef8bc:
    // 0x1ef8bc: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1ef8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef8c0: 0x1e2a80b  movn        $s5, $t7, $v0
    ctx->pc = 0x1ef8c0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 15));
label_1ef8c4:
    // 0x1ef8c4: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EF8C4u;
    SET_GPR_U32(ctx, 31, 0x1EF8CCu);
    ctx->pc = 0x1EF8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF8C4u;
    // 0x1ef8c8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EF8C4u, 0x1EF8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8CCu;
label_1ef8cc:
    // 0x1ef8cc: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1ef8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1ef8d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef8d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef8d4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ef8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1ef8d8: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x1ef8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1ef8dc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1ef8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x1ef8e0: 0xc094550  jal         func_251540
    ctx->pc = 0x1EF8E0u;
    SET_GPR_U32(ctx, 31, 0x1EF8E8u);
    ctx->pc = 0x1EF8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF8E0u;
    // 0x1ef8e4: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x1EF8E0u, 0x1EF8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF8E8u;
label_1ef8e8:
    // 0x1ef8e8: 0x244f0038  addiu       $t7, $v0, 0x38
    ctx->pc = 0x1ef8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x1ef8ec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ef8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ef8f0: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1ef8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x1ef8f4: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1ef8f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ef8f8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ef8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1ef8fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ef8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef900: 0xc097e04  jal         func_25F810
    ctx->pc = 0x1EF900u;
    SET_GPR_U32(ctx, 31, 0x1EF908u);
    ctx->pc = 0x1EF904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF900u;
    // 0x1ef904: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F810u, 0x1EF900u, 0x1EF908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF908u;
label_1ef908:
    // 0x1ef908: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x1ef908u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x1ef90c: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x1ef90cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef910: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ef910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1ef914: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x1ef914u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1ef918: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ef918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ef91c:
    // 0x1ef91c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ef91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef920: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1EF920u;
    SET_GPR_U32(ctx, 31, 0x1EF928u);
    ctx->pc = 0x1EF924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF920u;
    // 0x1ef924: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1EF920u, 0x1EF928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF928u;
label_1ef928:
    // 0x1ef928: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ef928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ef92c: 0x2e0f0006  sltiu       $t7, $s0, 0x6
    ctx->pc = 0x1ef92cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ef930: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EF930u;
    {
        const bool branch_taken_0x1ef930 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF930u;
        // 0x1ef934: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef930) {
            ctx->pc = 0x1EF91Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ef91c;
        }
    }
    ctx->pc = 0x1EF938u;
    // 0x1ef938: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x1ef938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef93c: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EF93Cu;
    SET_GPR_U32(ctx, 31, 0x1EF944u);
    ctx->pc = 0x1EF940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF93Cu;
    // 0x1ef940: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EF93Cu, 0x1EF944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF944u;
label_1ef944:
    // 0x1ef944: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1ef944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef94c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ef94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ef950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef954: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x1ef954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
    // 0x1ef958: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EF958u;
    SET_GPR_U32(ctx, 31, 0x1EF960u);
    ctx->pc = 0x1EF95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF958u;
    // 0x1ef95c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EF958u, 0x1EF960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF960u;
label_1ef960:
    // 0x1ef960: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ef960u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ef964: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x1ef964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ef968: 0x25ef9f18  addiu       $t7, $t7, -0x60E8
    ctx->pc = 0x1ef968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942488));
    // 0x1ef96c: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x1EF96Cu;
    SET_GPR_U32(ctx, 31, 0x1EF974u);
    ctx->pc = 0x1EF970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF96Cu;
    // 0x1ef970: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x1EF96Cu, 0x1EF974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF974u;
label_1ef974:
    // 0x1ef974: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1ef974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1ef978: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1ef978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1ef97c: 0x24a5c0b0  addiu       $a1, $a1, -0x3F50
    ctx->pc = 0x1ef97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951088));
    // 0x1ef980: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ef980u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef984: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ef984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef988: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EF988u;
    SET_GPR_U32(ctx, 31, 0x1EF990u);
    ctx->pc = 0x1EF98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF988u;
    // 0x1ef98c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EF988u, 0x1EF990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF990u;
label_1ef990:
    // 0x1ef990: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EF990u;
    SET_GPR_U32(ctx, 31, 0x1EF998u);
    ctx->pc = 0x1EF994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF990u;
    // 0x1ef994: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EF990u, 0x1EF998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF998u;
label_1ef998:
    // 0x1ef998: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1ef998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef99c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9a0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1ef9a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef9a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ef9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ef9a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ef9acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9b0: 0xc07ba14  jal         func_1EE850
    ctx->pc = 0x1EF9B0u;
    SET_GPR_U32(ctx, 31, 0x1EF9B8u);
    ctx->pc = 0x1EF9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF9B0u;
    // 0x1ef9b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE850u, 0x1EF9B0u, 0x1EF9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF9B8u;
label_1ef9b8:
    // 0x1ef9b8: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x1ef9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x1ef9bc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ef9bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ef9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9c4: 0x24a51388  addiu       $a1, $a1, 0x1388
    ctx->pc = 0x1ef9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5000));
    // 0x1ef9c8: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EF9C8u;
    SET_GPR_U32(ctx, 31, 0x1EF9D0u);
    ctx->pc = 0x1EF9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF9C8u;
    // 0x1ef9cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EF9C8u, 0x1EF9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF9D0u;
label_1ef9d0:
    // 0x1ef9d0: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EF9D0u;
    SET_GPR_U32(ctx, 31, 0x1EF9D8u);
    ctx->pc = 0x1EF9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF9D0u;
    // 0x1ef9d4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EF9D0u, 0x1EF9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF9D8u;
label_1ef9d8:
    // 0x1ef9d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9dc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1ef9dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef9e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ef9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9e4: 0xc07c2c6  jal         func_1F0B18
    ctx->pc = 0x1EF9E4u;
    SET_GPR_U32(ctx, 31, 0x1EF9ECu);
    ctx->pc = 0x1EF9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF9E4u;
    // 0x1ef9e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0B18u, 0x1EF9E4u, 0x1EF9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF9ECu;
label_1ef9ec:
    // 0x1ef9ec: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x1ef9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x1ef9f0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ef9f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ef9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef9f8: 0x24a51390  addiu       $a1, $a1, 0x1390
    ctx->pc = 0x1ef9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5008));
    // 0x1ef9fc: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EF9FCu;
    SET_GPR_U32(ctx, 31, 0x1EFA04u);
    ctx->pc = 0x1EFA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF9FCu;
    // 0x1efa00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EF9FCu, 0x1EFA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFA04u;
label_1efa04:
    // 0x1efa04: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFA04u;
    SET_GPR_U32(ctx, 31, 0x1EFA0Cu);
    ctx->pc = 0x1EFA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFA04u;
    // 0x1efa08: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFA04u, 0x1EFA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFA0Cu;
label_1efa0c:
    // 0x1efa0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efa0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efa10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1efa14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa18: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFA18u;
    SET_GPR_U32(ctx, 31, 0x1EFA20u);
    ctx->pc = 0x1EFA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFA18u;
    // 0x1efa1c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFA18u, 0x1EFA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFA20u;
label_1efa20:
    // 0x1efa20: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1efa20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1efa24: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efa24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efa28: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x1efa28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x1efa2c: 0x25ef9e98  addiu       $t7, $t7, -0x6168
    ctx->pc = 0x1efa2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942360));
    // 0x1efa30: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x1efa30u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x1efa34: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x1efa34u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x1efa38: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1efa38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1efa3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1efa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa40: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1efa40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1efa44: 0xae0c0018  sw          $t4, 0x18($s0)
    ctx->pc = 0x1efa44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 12));
    // 0x1efa48: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x1efa48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x1efa4c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1efa4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa50: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x1efa50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x1efa54: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x1efa54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x1efa58: 0xc07c3fa  jal         func_1F0FE8
    ctx->pc = 0x1EFA58u;
    SET_GPR_U32(ctx, 31, 0x1EFA60u);
    ctx->pc = 0x1EFA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFA58u;
    // 0x1efa5c: 0xae0c0014  sw          $t4, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0FE8u, 0x1EFA58u, 0x1EFA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFA60u;
label_1efa60:
    // 0x1efa60: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efa60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efa64: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1efa64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1efa68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa6c: 0x24a5c020  addiu       $a1, $a1, -0x3FE0
    ctx->pc = 0x1efa6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950944));
    // 0x1efa70: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFA70u;
    SET_GPR_U32(ctx, 31, 0x1EFA78u);
    ctx->pc = 0x1EFA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFA70u;
    // 0x1efa74: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFA70u, 0x1EFA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFA78u;
label_1efa78:
    // 0x1efa78: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFA78u;
    SET_GPR_U32(ctx, 31, 0x1EFA80u);
    ctx->pc = 0x1EFA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFA78u;
    // 0x1efa7c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFA78u, 0x1EFA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFA80u;
label_1efa80:
    // 0x1efa80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efa80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efa84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1efa88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa8c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFA8Cu;
    SET_GPR_U32(ctx, 31, 0x1EFA94u);
    ctx->pc = 0x1EFA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFA8Cu;
    // 0x1efa90: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFA8Cu, 0x1EFA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFA94u;
label_1efa94:
    // 0x1efa94: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1efa94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1efa98: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efa98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efa9c: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x1efa9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x1efaa0: 0x25ef9ed0  addiu       $t7, $t7, -0x6130
    ctx->pc = 0x1efaa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942416));
    // 0x1efaa4: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x1efaa4u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x1efaa8: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x1efaa8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x1efaac: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1efaacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1efab0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1efab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efab4: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1efab4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1efab8: 0xae0c0018  sw          $t4, 0x18($s0)
    ctx->pc = 0x1efab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 12));
    // 0x1efabc: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x1efabcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x1efac0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1efac0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efac4: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x1efac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x1efac8: 0xae0c0010  sw          $t4, 0x10($s0)
    ctx->pc = 0x1efac8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    // 0x1efacc: 0xc07c350  jal         func_1F0D40
    ctx->pc = 0x1EFACCu;
    SET_GPR_U32(ctx, 31, 0x1EFAD4u);
    ctx->pc = 0x1EFAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFACCu;
    // 0x1efad0: 0xae0c0014  sw          $t4, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0D40u, 0x1EFACCu, 0x1EFAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFAD4u;
label_1efad4:
    // 0x1efad4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efad8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1efad8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efadc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1efadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efae0: 0x24a5c080  addiu       $a1, $a1, -0x3F80
    ctx->pc = 0x1efae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951040));
    // 0x1efae4: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFAE4u;
    SET_GPR_U32(ctx, 31, 0x1EFAECu);
    ctx->pc = 0x1EFAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFAE4u;
    // 0x1efae8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFAE4u, 0x1EFAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFAECu;
label_1efaec:
    // 0x1efaec: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFAECu;
    SET_GPR_U32(ctx, 31, 0x1EFAF4u);
    ctx->pc = 0x1EFAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFAECu;
    // 0x1efaf0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFAECu, 0x1EFAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFAF4u;
label_1efaf4:
    // 0x1efaf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efaf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efaf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efaf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efafc: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFAFCu;
    SET_GPR_U32(ctx, 31, 0x1EFB04u);
    ctx->pc = 0x1EFB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFAFCu;
    // 0x1efb00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFAFCu, 0x1EFB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB04u;
label_1efb04:
    // 0x1efb04: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efb04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efb08: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efb08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efb0c: 0x25ef9df0  addiu       $t7, $t7, -0x6210
    ctx->pc = 0x1efb0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942192));
    // 0x1efb10: 0x24a5c028  addiu       $a1, $a1, -0x3FD8
    ctx->pc = 0x1efb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950952));
    // 0x1efb14: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1efb14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1efb18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1efb18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb1c: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFB1Cu;
    SET_GPR_U32(ctx, 31, 0x1EFB24u);
    ctx->pc = 0x1EFB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB1Cu;
    // 0x1efb20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFB1Cu, 0x1EFB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB24u;
label_1efb24:
    // 0x1efb24: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFB24u;
    SET_GPR_U32(ctx, 31, 0x1EFB2Cu);
    ctx->pc = 0x1EFB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB24u;
    // 0x1efb28: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFB24u, 0x1EFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB2Cu;
label_1efb2c:
    // 0x1efb2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efb2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb34: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFB34u;
    SET_GPR_U32(ctx, 31, 0x1EFB3Cu);
    ctx->pc = 0x1EFB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB34u;
    // 0x1efb38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFB34u, 0x1EFB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB3Cu;
label_1efb3c:
    // 0x1efb3c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efb3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efb40: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efb40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efb44: 0x25ef9dd8  addiu       $t7, $t7, -0x6228
    ctx->pc = 0x1efb44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942168));
    // 0x1efb48: 0x24a5c098  addiu       $a1, $a1, -0x3F68
    ctx->pc = 0x1efb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951064));
    // 0x1efb4c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1efb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1efb50: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1efb50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb54: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFB54u;
    SET_GPR_U32(ctx, 31, 0x1EFB5Cu);
    ctx->pc = 0x1EFB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB54u;
    // 0x1efb58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFB54u, 0x1EFB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB5Cu;
label_1efb5c:
    // 0x1efb5c: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFB5Cu;
    SET_GPR_U32(ctx, 31, 0x1EFB64u);
    ctx->pc = 0x1EFB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB5Cu;
    // 0x1efb60: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFB5Cu, 0x1EFB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB64u;
label_1efb64:
    // 0x1efb64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efb64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efb68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1efb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb70: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFB70u;
    SET_GPR_U32(ctx, 31, 0x1EFB78u);
    ctx->pc = 0x1EFB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB70u;
    // 0x1efb74: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFB70u, 0x1EFB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB78u;
label_1efb78:
    // 0x1efb78: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1efb78u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1efb7c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efb7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efb80: 0x25ce3760  addiu       $t6, $t6, 0x3760
    ctx->pc = 0x1efb80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14176));
    // 0x1efb84: 0x25ef9f38  addiu       $t7, $t7, -0x60C8
    ctx->pc = 0x1efb84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942520));
    // 0x1efb88: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x1efb88u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x1efb8c: 0x25cc000c  addiu       $t4, $t6, 0xC
    ctx->pc = 0x1efb8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x1efb90: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1efb90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1efb94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1efb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb98: 0x25ad0003  addiu       $t5, $t5, 0x3
    ctx->pc = 0x1efb98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3));
    // 0x1efb9c: 0xae0c0014  sw          $t4, 0x14($s0)
    ctx->pc = 0x1efb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    // 0x1efba0: 0xadcd0008  sw          $t5, 0x8($t6)
    ctx->pc = 0x1efba0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x1efba4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1efba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efba8: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x1efba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x1efbac: 0xc07c46c  jal         func_1F11B0
    ctx->pc = 0x1EFBACu;
    SET_GPR_U32(ctx, 31, 0x1EFBB4u);
    ctx->pc = 0x1EFBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFBACu;
    // 0x1efbb0: 0xae0c0010  sw          $t4, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F11B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F11B0u, 0x1EFBACu, 0x1EFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFBB4u;
label_1efbb4:
    // 0x1efbb4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efbb8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1efbb8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efbbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1efbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efbc0: 0x24a5c050  addiu       $a1, $a1, -0x3FB0
    ctx->pc = 0x1efbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950992));
    // 0x1efbc4: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFBC4u;
    SET_GPR_U32(ctx, 31, 0x1EFBCCu);
    ctx->pc = 0x1EFBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFBC4u;
    // 0x1efbc8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFBC4u, 0x1EFBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFBCCu;
label_1efbcc:
    // 0x1efbcc: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFBCCu;
    SET_GPR_U32(ctx, 31, 0x1EFBD4u);
    ctx->pc = 0x1EFBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFBCCu;
    // 0x1efbd0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFBCCu, 0x1EFBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFBD4u;
label_1efbd4:
    // 0x1efbd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efbd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efbd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efbd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efbdc: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFBDCu;
    SET_GPR_U32(ctx, 31, 0x1EFBE4u);
    ctx->pc = 0x1EFBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFBDCu;
    // 0x1efbe0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFBDCu, 0x1EFBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFBE4u;
label_1efbe4:
    // 0x1efbe4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efbe8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efbec: 0x25ef9d70  addiu       $t7, $t7, -0x6290
    ctx->pc = 0x1efbecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942064));
    // 0x1efbf0: 0x24a5c0b8  addiu       $a1, $a1, -0x3F48
    ctx->pc = 0x1efbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951096));
    // 0x1efbf4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1efbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1efbf8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1efbf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efbfc: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFBFCu;
    SET_GPR_U32(ctx, 31, 0x1EFC04u);
    ctx->pc = 0x1EFC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFBFCu;
    // 0x1efc00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFBFCu, 0x1EFC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC04u;
label_1efc04:
    // 0x1efc04: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFC04u;
    SET_GPR_U32(ctx, 31, 0x1EFC0Cu);
    ctx->pc = 0x1EFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC04u;
    // 0x1efc08: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFC04u, 0x1EFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC0Cu;
label_1efc0c:
    // 0x1efc0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efc0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc14: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFC14u;
    SET_GPR_U32(ctx, 31, 0x1EFC1Cu);
    ctx->pc = 0x1EFC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC14u;
    // 0x1efc18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFC14u, 0x1EFC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC1Cu;
label_1efc1c:
    // 0x1efc1c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efc20: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efc20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efc24: 0x25ef9d40  addiu       $t7, $t7, -0x62C0
    ctx->pc = 0x1efc24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942016));
    // 0x1efc28: 0x24a5c038  addiu       $a1, $a1, -0x3FC8
    ctx->pc = 0x1efc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950968));
    // 0x1efc2c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1efc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1efc30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1efc30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc34: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFC34u;
    SET_GPR_U32(ctx, 31, 0x1EFC3Cu);
    ctx->pc = 0x1EFC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC34u;
    // 0x1efc38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFC34u, 0x1EFC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC3Cu;
label_1efc3c:
    // 0x1efc3c: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFC3Cu;
    SET_GPR_U32(ctx, 31, 0x1EFC44u);
    ctx->pc = 0x1EFC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC3Cu;
    // 0x1efc40: 0x240400cc  addiu       $a0, $zero, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFC3Cu, 0x1EFC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC44u;
label_1efc44:
    // 0x1efc44: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1efc44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1efc48: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1efc48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1efc4c: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1efc4cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x1efc50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1efc50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1efc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efc58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc5c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x1efc5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1efc60: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1efc60u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1efc64: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1efc64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1efc68: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x1efc68u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1efc6c: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFC6Cu;
    SET_GPR_U32(ctx, 31, 0x1EFC74u);
    ctx->pc = 0x1EFC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC6Cu;
    // 0x1efc70: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFC6Cu, 0x1EFC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC74u;
label_1efc74:
    // 0x1efc74: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efc74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efc78: 0xae90000c  sw          $s0, 0xC($s4)
    ctx->pc = 0x1efc78u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 16));
    // 0x1efc7c: 0x25ef9f08  addiu       $t7, $t7, -0x60F8
    ctx->pc = 0x1efc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942472));
    // 0x1efc80: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1efc80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc84: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x1efc84u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x1efc88: 0xc07c4e8  jal         func_1F13A0
    ctx->pc = 0x1EFC88u;
    SET_GPR_U32(ctx, 31, 0x1EFC90u);
    ctx->pc = 0x1EFC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFC88u;
    // 0x1efc8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F13A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F13A0u, 0x1EFC88u, 0x1EFC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFC90u;
label_1efc90:
    // 0x1efc90: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efc90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efc94: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1efc94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1efc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efc9c: 0x24a5c088  addiu       $a1, $a1, -0x3F78
    ctx->pc = 0x1efc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951048));
    // 0x1efca0: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFCA0u;
    SET_GPR_U32(ctx, 31, 0x1EFCA8u);
    ctx->pc = 0x1EFCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCA0u;
    // 0x1efca4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFCA0u, 0x1EFCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCA8u;
label_1efca8:
    // 0x1efca8: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFCA8u;
    SET_GPR_U32(ctx, 31, 0x1EFCB0u);
    ctx->pc = 0x1EFCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCA8u;
    // 0x1efcac: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFCA8u, 0x1EFCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCB0u;
label_1efcb0:
    // 0x1efcb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efcb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efcb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcb8: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFCB8u;
    SET_GPR_U32(ctx, 31, 0x1EFCC0u);
    ctx->pc = 0x1EFCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCB8u;
    // 0x1efcbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFCB8u, 0x1EFCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCC0u;
label_1efcc0:
    // 0x1efcc0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efcc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efcc4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efcc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efcc8: 0x25ef9ce8  addiu       $t7, $t7, -0x6318
    ctx->pc = 0x1efcc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941928));
    // 0x1efccc: 0x24a5c0a8  addiu       $a1, $a1, -0x3F58
    ctx->pc = 0x1efcccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951080));
    // 0x1efcd0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1efcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1efcd4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1efcd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcd8: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFCD8u;
    SET_GPR_U32(ctx, 31, 0x1EFCE0u);
    ctx->pc = 0x1EFCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCD8u;
    // 0x1efcdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFCD8u, 0x1EFCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCE0u;
label_1efce0:
    // 0x1efce0: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFCE0u;
    SET_GPR_U32(ctx, 31, 0x1EFCE8u);
    ctx->pc = 0x1EFCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCE0u;
    // 0x1efce4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFCE0u, 0x1EFCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCE8u;
label_1efce8:
    // 0x1efce8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1efce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efcecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efcf0: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFCF0u;
    SET_GPR_U32(ctx, 31, 0x1EFCF8u);
    ctx->pc = 0x1EFCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFCF0u;
    // 0x1efcf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFCF0u, 0x1EFCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFCF8u;
label_1efcf8:
    // 0x1efcf8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efcfc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efd00: 0x25ef9d28  addiu       $t7, $t7, -0x62D8
    ctx->pc = 0x1efd00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941992));
    // 0x1efd04: 0x24a5c090  addiu       $a1, $a1, -0x3F70
    ctx->pc = 0x1efd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951056));
    // 0x1efd08: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1efd08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1efd0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1efd0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd10: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFD10u;
    SET_GPR_U32(ctx, 31, 0x1EFD18u);
    ctx->pc = 0x1EFD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD10u;
    // 0x1efd14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFD10u, 0x1EFD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD18u;
label_1efd18:
    // 0x1efd18: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EFD18u;
    SET_GPR_U32(ctx, 31, 0x1EFD20u);
    ctx->pc = 0x1EFD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD18u;
    // 0x1efd1c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EFD18u, 0x1EFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD20u;
label_1efd20:
    // 0x1efd20: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1efd20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1efd24: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1efd24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd28: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1efd28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1efd2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1efd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd30: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x1efd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x1efd34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1efd34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd38: 0x8dccfff4  lw          $t4, -0xC($t6)
    ctx->pc = 0x1efd38u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1efd3c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1efd3cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1efd40: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1efd40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1efd44: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1efd44u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x1efd48: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1efd48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1efd4c: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x1efd4cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1efd50: 0xc07b99c  jal         func_1EE670
    ctx->pc = 0x1EFD50u;
    SET_GPR_U32(ctx, 31, 0x1EFD58u);
    ctx->pc = 0x1EFD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD50u;
    // 0x1efd54: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE670u, 0x1EFD50u, 0x1EFD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD58u;
label_1efd58:
    // 0x1efd58: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1efd58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1efd5c: 0xae90000c  sw          $s0, 0xC($s4)
    ctx->pc = 0x1efd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 16));
    // 0x1efd60: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x1efd60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x1efd64: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x1efd64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1efd68: 0xc07ca18  jal         func_1F2860
    ctx->pc = 0x1EFD68u;
    SET_GPR_U32(ctx, 31, 0x1EFD70u);
    ctx->pc = 0x1EFD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD68u;
    // 0x1efd6c: 0xae8f0000  sw          $t7, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2860u, 0x1EFD68u, 0x1EFD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD70u;
label_1efd70:
    // 0x1efd70: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1efd70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1efd74: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x1efd74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x1efd78: 0x24a5c008  addiu       $a1, $a1, -0x3FF8
    ctx->pc = 0x1efd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950920));
    // 0x1efd7c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1efd7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1efd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd84: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1EFD84u;
    SET_GPR_U32(ctx, 31, 0x1EFD8Cu);
    ctx->pc = 0x1EFD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD84u;
    // 0x1efd88: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1EFD84u, 0x1EFD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD8Cu;
label_1efd8c:
    // 0x1efd8c: 0xc07ca16  jal         func_1F2858
    ctx->pc = 0x1EFD8Cu;
    SET_GPR_U32(ctx, 31, 0x1EFD94u);
    ctx->pc = 0x1EFD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFD8Cu;
    // 0x1efd90: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2858u, 0x1EFD8Cu, 0x1EFD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFD94u;
label_1efd94:
    // 0x1efd94: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1efd94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1efd98: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1efd98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1efd9c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1efd9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1efda0: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1efda0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1efda4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1efda4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1efda8: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x1efda8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1efdac: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x1efdacu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1efdb0: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1efdb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1efdb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFDB4u;
        // 0x1efdb8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFDBCu;
    // 0x1efdbc: 0x0  nop
    ctx->pc = 0x1efdbcu;
    // NOP
    // 0x1efdc0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1efdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1efdc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1efdc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efdc8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1efdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1efdcc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1efdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efdd0: 0xaf2823  subu        $a1, $a1, $t7
    ctx->pc = 0x1efdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1efdd4: 0xc094584  jal         func_251610
    ctx->pc = 0x1EFDD4u;
    SET_GPR_U32(ctx, 31, 0x1EFDDCu);
    ctx->pc = 0x1EFDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFDD4u;
    // 0x1efdd8: 0x52883  sra         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251610u, 0x1EFDD4u, 0x1EFDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFDDCu;
label_1efddc:
    // 0x1efddc: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EFDDCu;
    SET_GPR_U32(ctx, 31, 0x1EFDE4u);
    ctx->pc = 0x1EFDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFDDCu;
    // 0x1efde0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EFDDCu, 0x1EFDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFDE4u;
label_1efde4:
    // 0x1efde4: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1EFDE4u;
    SET_GPR_U32(ctx, 31, 0x1EFDECu);
    ctx->pc = 0x1EFDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFDE4u;
    // 0x1efde8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EFDE4u, 0x1EFDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFDECu;
label_1efdec:
    // 0x1efdec: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x1efdecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1efdf0: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EFDF0u;
    {
        const bool branch_taken_0x1efdf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1efdf0) {
            ctx->pc = 0x1EFE20u;
            goto label_1efe20;
        }
    }
    ctx->pc = 0x1EFDF8u;
    // 0x1efdf8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1efdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1efdfc: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1efdfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1efe00: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x1efe00u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1efe04: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x1efe04u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1efe08: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EFE08u;
    {
        const bool branch_taken_0x1efe08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1efe08) {
            ctx->pc = 0x1EFE18u;
            goto label_1efe18;
        }
    }
    ctx->pc = 0x1EFE10u;
    // 0x1efe10: 0xc094590  jal         func_251640
    ctx->pc = 0x1EFE10u;
    SET_GPR_U32(ctx, 31, 0x1EFE18u);
    ctx->pc = 0x1EFE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE10u;
    // 0x1efe14: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x1EFE10u, 0x1EFE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE18u;
label_1efe18:
    // 0x1efe18: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EFE18u;
    SET_GPR_U32(ctx, 31, 0x1EFE20u);
    ctx->pc = 0x1EFE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE18u;
    // 0x1efe1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EFE18u, 0x1EFE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE20u;
label_1efe20:
    // 0x1efe20: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x1EFE20u;
    SET_GPR_U32(ctx, 31, 0x1EFE28u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x1EFE20u, 0x1EFE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE28u;
label_1efe28:
    // 0x1efe28: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1EFE28u;
    {
        const bool branch_taken_0x1efe28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE28u;
        // 0x1efe2c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe28) {
            ctx->pc = 0x1EFDDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efddc;
        }
    }
    ctx->pc = 0x1EFE30u;
label_1efe30:
    // 0x1efe30: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1EFE30u;
    {
        const bool branch_taken_0x1efe30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE30u;
        // 0x1efe34: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe30) {
            ctx->pc = 0x1EFDE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efde4;
        }
    }
    ctx->pc = 0x1EFE38u;
label_1efe38:
    // 0x1efe38: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x1EFE38u;
    SET_GPR_U32(ctx, 31, 0x1EFE40u);
    ctx->pc = 0x1EFE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE38u;
    // 0x1efe3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1EFE38u, 0x1EFE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE40u;
label_1efe40:
    // 0x1efe40: 0x240ffff8  addiu       $t7, $zero, -0x8
    ctx->pc = 0x1efe40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_1efe44:
    // 0x1efe44: 0x124f004a  beq         $s2, $t7, . + 4 + (0x4A << 2)
    ctx->pc = 0x1EFE44u;
    {
        const bool branch_taken_0x1efe44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EFE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE44u;
        // 0x1efe48: 0x26500020  addiu       $s0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe44) {
            ctx->pc = 0x1EFF70u;
            goto label_1eff70;
        }
    }
    ctx->pc = 0x1EFE4Cu;
label_1efe4c:
    // 0x1efe4c: 0x12700048  beq         $s3, $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1EFE4Cu;
    {
        const bool branch_taken_0x1efe4c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x1EFE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE4Cu;
        // 0x1efe50: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe4c) {
            ctx->pc = 0x1EFF70u;
            goto label_1eff70;
        }
    }
    ctx->pc = 0x1EFE54u;
    // 0x1efe54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1efe54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efe58: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1efe58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1efe5c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EFE5Cu;
    SET_GPR_U32(ctx, 31, 0x1EFE64u);
    ctx->pc = 0x1EFE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE5Cu;
    // 0x1efe60: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EFE5Cu, 0x1EFE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE64u;
label_1efe64:
    // 0x1efe64: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EFE64u;
    {
        const bool branch_taken_0x1efe64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1efe64) {
            ctx->pc = 0x1EFE4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe4c;
        }
    }
    ctx->pc = 0x1EFE6Cu;
label_1efe6c:
    // 0x1efe6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1efe6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1efe70:
    // 0x1efe70: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1EFE70u;
    SET_GPR_U32(ctx, 31, 0x1EFE78u);
    ctx->pc = 0x1EFE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE70u;
    // 0x1efe74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1EFE70u, 0x1EFE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE78u;
label_1efe78:
    // 0x1efe78: 0x328f00ff  andi        $t7, $s4, 0xFF
    ctx->pc = 0x1efe78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1efe7c: 0x11e0fff0  beqz        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1EFE7Cu;
    {
        const bool branch_taken_0x1efe7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE7Cu;
        // 0x1efe80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe7c) {
            ctx->pc = 0x1EFE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFE84u;
label_1efe84:
    // 0x1efe84: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EFE84u;
    SET_GPR_U32(ctx, 31, 0x1EFE8Cu);
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EFE84u, 0x1EFE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE8Cu;
label_1efe8c:
    // 0x1efe8c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1EFE8Cu;
    {
        const bool branch_taken_0x1efe8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE8Cu;
        // 0x1efe90: 0x240ffff8  addiu       $t7, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe8c) {
            ctx->pc = 0x1EFE44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe44;
        }
    }
    ctx->pc = 0x1EFE94u;
label_1efe94:
    // 0x1efe94: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EFE94u;
    {
        const bool branch_taken_0x1efe94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE94u;
        // 0x1efe98: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe94) {
            ctx->pc = 0x1EFE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe78;
        }
    }
    ctx->pc = 0x1EFE9Cu;
label_1efe9c:
    // 0x1efe9c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1EFE9Cu;
    {
        const bool branch_taken_0x1efe9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFE9Cu;
        // 0x1efea0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efe9c) {
            ctx->pc = 0x1EFE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe78;
        }
    }
    ctx->pc = 0x1EFEA4u;
label_1efea4:
    // 0x1efea4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1EFEA4u;
    {
        const bool branch_taken_0x1efea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEA4u;
        // 0x1efea8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efea4) {
            ctx->pc = 0x1EFE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe78;
        }
    }
    ctx->pc = 0x1EFEACu;
label_1efeac:
    // 0x1efeac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1efeacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efeb0: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x1EFEB0u;
    SET_GPR_U32(ctx, 31, 0x1EFEB8u);
    ctx->pc = 0x1EFEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFEB0u;
    // 0x1efeb4: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x1EFEB0u, 0x1EFEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFEB8u;
label_1efeb8:
    // 0x1efeb8: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x1EFEB8u;
    SET_GPR_U32(ctx, 31, 0x1EFEC0u);
    ctx->pc = 0x1EFEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFEB8u;
    // 0x1efebc: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x1EFEB8u, 0x1EFEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFEC0u;
label_1efec0:
    // 0x1efec0: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x1EFEC0u;
    SET_GPR_U32(ctx, 31, 0x1EFEC8u);
    ctx->pc = 0x1EFEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFEC0u;
    // 0x1efec4: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x1EFEC0u, 0x1EFEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFEC8u;
label_1efec8:
    // 0x1efec8: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x1EFEC8u;
    SET_GPR_U32(ctx, 31, 0x1EFED0u);
    ctx->pc = 0x1EFECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFEC8u;
    // 0x1efecc: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x1EFEC8u, 0x1EFED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFED0u;
label_1efed0:
    // 0x1efed0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1EFED0u;
    {
        const bool branch_taken_0x1efed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1efed0) {
            ctx->pc = 0x1EFE70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe70;
        }
    }
    ctx->pc = 0x1EFED8u;
label_1efed8:
    // 0x1efed8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1EFED8u;
    {
        const bool branch_taken_0x1efed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFED8u;
        // 0x1efedc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efed8) {
            ctx->pc = 0x1EFE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe78;
        }
    }
    ctx->pc = 0x1EFEE0u;
label_1efee0:
    // 0x1efee0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1EFEE0u;
    {
        const bool branch_taken_0x1efee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEE0u;
        // 0x1efee4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efee0) {
            ctx->pc = 0x1EFE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe78;
        }
    }
    ctx->pc = 0x1EFEE8u;
label_1efee8:
    // 0x1efee8: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1EFEE8u;
    {
        const bool branch_taken_0x1efee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEE8u;
        // 0x1efeec: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efee8) {
            ctx->pc = 0x1EFE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFEF0u;
label_1efef0:
    // 0x1efef0: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x1EFEF0u;
    {
        const bool branch_taken_0x1efef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEF0u;
        // 0x1efef4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efef0) {
            ctx->pc = 0x1EFE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFEF8u;
label_1efef8:
    // 0x1efef8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EFEF8u;
    {
        const bool branch_taken_0x1efef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFEF8u;
        // 0x1efefc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efef8) {
            ctx->pc = 0x1EFEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efeb8;
        }
    }
    ctx->pc = 0x1EFF00u;
label_1eff00:
    // 0x1eff00: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1EFF00u;
    {
        const bool branch_taken_0x1eff00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFF00u;
        // 0x1eff04: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eff00) {
            ctx->pc = 0x1EFE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFF08u;
label_1eff08:
    // 0x1eff08: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x1EFF08u;
    {
        const bool branch_taken_0x1eff08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFF08u;
        // 0x1eff0c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eff08) {
            ctx->pc = 0x1EFE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFF10u;
label_1eff10:
    // 0x1eff10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eff10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff14: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1EFF14u;
    SET_GPR_U32(ctx, 31, 0x1EFF1Cu);
    ctx->pc = 0x1EFF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF14u;
    // 0x1eff18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1EFF14u, 0x1EFF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF1Cu;
label_1eff1c:
    // 0x1eff1c: 0x32cf00ff  andi        $t7, $s6, 0xFF
    ctx->pc = 0x1eff1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_1eff20:
    // 0x1eff20: 0x11e0ffc7  beqz        $t7, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1EFF20u;
    {
        const bool branch_taken_0x1eff20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFF20u;
        // 0x1eff24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eff20) {
            ctx->pc = 0x1EFE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFF28u;
    // 0x1eff28: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1EFF28u;
    {
        const bool branch_taken_0x1eff28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eff28) {
            ctx->pc = 0x1EFE84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe84;
        }
    }
    ctx->pc = 0x1EFF30u;
label_1eff30:
    // 0x1eff30: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EFF30u;
    {
        const bool branch_taken_0x1eff30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFF30u;
        // 0x1eff34: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eff30) {
            ctx->pc = 0x1EFF1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eff1c;
        }
    }
    ctx->pc = 0x1EFF38u;
label_1eff38:
    // 0x1eff38: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x1EFF38u;
    {
        const bool branch_taken_0x1eff38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFF38u;
        // 0x1eff3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eff38) {
            ctx->pc = 0x1EFE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFF40u;
label_1eff40:
    // 0x1eff40: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1EFF40u;
    {
        const bool branch_taken_0x1eff40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFF40u;
        // 0x1eff44: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eff40) {
            ctx->pc = 0x1EFE40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efe40;
        }
    }
    ctx->pc = 0x1EFF48u;
label_1eff48:
    // 0x1eff48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1eff48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff4c: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1EFF4Cu;
    SET_GPR_U32(ctx, 31, 0x1EFF54u);
    ctx->pc = 0x1EFF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF4Cu;
    // 0x1eff50: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1EFF4Cu, 0x1EFF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF54u;
label_1eff54:
    // 0x1eff54: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1EFF54u;
    {
        const bool branch_taken_0x1eff54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFF54u;
        // 0x1eff58: 0x32af00ff  andi        $t7, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eff54) {
            ctx->pc = 0x1EFF20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eff20;
        }
    }
    ctx->pc = 0x1EFF5Cu;
label_1eff5c:
    // 0x1eff5c: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1EFF5Cu;
    {
        const bool branch_taken_0x1eff5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFF5Cu;
        // 0x1eff60: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eff5c) {
            ctx->pc = 0x1EFF54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eff54;
        }
    }
    ctx->pc = 0x1EFF64u;
    // 0x1eff64: 0x0  nop
    ctx->pc = 0x1eff64u;
    // NOP
    // 0x1eff68: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EFF68u;
    SET_GPR_U32(ctx, 31, 0x1EFF70u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EFF68u, 0x1EFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF70u;
label_1eff70:
    // 0x1eff70: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EFF70u;
    SET_GPR_U32(ctx, 31, 0x1EFF78u);
    ctx->pc = 0x1EFF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF70u;
    // 0x1eff74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EFF70u, 0x1EFF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF78u;
}
