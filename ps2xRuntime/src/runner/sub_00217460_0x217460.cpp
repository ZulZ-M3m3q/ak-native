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

// Function: sub_00217460
// Address: 0x217460 - 0x217598
void sub_00217460_0x217460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217460_0x217460");
#endif

    switch (ctx->pc) {
        case 0x21748cu: goto label_21748c;
        case 0x217498u: goto label_217498;
        case 0x2174b0u: goto label_2174b0;
        case 0x2174e4u: goto label_2174e4;
        case 0x217544u: goto label_217544;
        case 0x21755cu: goto label_21755c;
        case 0x217580u: goto label_217580;
        default: break;
    }

    ctx->pc = 0x217460u;

    // 0x217460: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x217460u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x217464: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x217464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x217468: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x217468u;
    {
        const bool branch_taken_0x217468 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x21746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217468u;
        // 0x21746c: 0xac8f0008  sw          $t7, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217468) {
            ctx->pc = 0x217474u;
            goto label_217474;
        }
    }
    ctx->pc = 0x217470u;
    // 0x217470: 0xade40004  sw          $a0, 0x4($t7)
    ctx->pc = 0x217470u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 4));
label_217474:
    // 0x217474: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x217474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x217478: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x217478u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x21747c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x21747cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x217480: 0x548e0005  bnel        $a0, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x217480u;
    {
        const bool branch_taken_0x217480 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 14));
        if (branch_taken_0x217480) {
            ctx->pc = 0x217484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217480u;
            // 0x217484: 0x8c8e0004  lw          $t6, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217498u;
            goto label_217498;
        }
    }
    ctx->pc = 0x217488u;
    // 0x217488: 0xacad0000  sw          $t5, 0x0($a1)
    ctx->pc = 0x217488u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
label_21748c:
    // 0x21748c: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x21748cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x217490: 0x3e00008  jr          $ra
    ctx->pc = 0x217490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217490u;
        // 0x217494: 0xada4000c  sw          $a0, 0xC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217498u;
label_217498:
    // 0x217498: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x217498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x21749c: 0x548ffffb  bnel        $a0, $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x21749Cu;
    {
        const bool branch_taken_0x21749c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x21749c) {
            ctx->pc = 0x2174A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21749Cu;
            // 0x2174a0: 0xadcd0008  sw          $t5, 0x8($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21748Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21748c;
        }
    }
    ctx->pc = 0x2174A4u;
    // 0x2174a4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2174A4u;
    {
        const bool branch_taken_0x2174a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2174A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174A4u;
        // 0x2174a8: 0xadcd000c  sw          $t5, 0xC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174a4) {
            ctx->pc = 0x21748Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21748c;
        }
    }
    ctx->pc = 0x2174ACu;
    // 0x2174ac: 0x0  nop
    ctx->pc = 0x2174acu;
    // NOP
label_2174b0:
    // 0x2174b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2174b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2174b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2174b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2174b8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2174b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x2174bc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x2174bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x2174c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2174c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2174c4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x2174c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x2174c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2174c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2174cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2174ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2174d0: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x2174d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2174d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2174d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2174d8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2174d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2174dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2174dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2174e0: 0x8e4f0100  lw          $t7, 0x100($s2)
    ctx->pc = 0x2174e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
label_2174e4:
    // 0x2174e4: 0x25ed0001  addiu       $t5, $t7, 0x1
    ctx->pc = 0x2174e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2174e8: 0x25ee0100  addiu       $t6, $t7, 0x100
    ctx->pc = 0x2174e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 256));
    // 0x2174ec: 0x29ac0000  slti        $t4, $t5, 0x0
    ctx->pc = 0x2174ecu;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x2174f0: 0x1ac700a  movz        $t6, $t5, $t4
    ctx->pc = 0x2174f0u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
    // 0x2174f4: 0xe8203  sra         $s0, $t6, 8
    ctx->pc = 0x2174f4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 14), 8));
    // 0x2174f8: 0x25ec0002  addiu       $t4, $t7, 0x2
    ctx->pc = 0x2174f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x2174fc: 0x107a00  sll         $t7, $s0, 8
    ctx->pc = 0x2174fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x217500: 0x1af8023  subu        $s0, $t5, $t7
    ctx->pc = 0x217500u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x217504: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217504u;
    {
        const bool branch_taken_0x217504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x217508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217504u;
        // 0x217508: 0xae4d0100  sw          $t5, 0x100($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 256), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217504) {
            ctx->pc = 0x217514u;
            goto label_217514;
        }
    }
    ctx->pc = 0x21750Cu;
    // 0x21750c: 0xae4c0100  sw          $t4, 0x100($s2)
    ctx->pc = 0x21750cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 256), GPR_U32(ctx, 12));
    // 0x217510: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x217510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217514:
    // 0x217514: 0x16140006  bne         $s0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x217514u;
    {
        const bool branch_taken_0x217514 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x217518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217514u;
        // 0x217518: 0x2508821  addu        $s1, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217514) {
            ctx->pc = 0x217530u;
            goto label_217530;
        }
    }
    ctx->pc = 0x21751Cu;
    // 0x21751c: 0x8e4f0100  lw          $t7, 0x100($s2)
    ctx->pc = 0x21751cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x217520: 0x24100011  addiu       $s0, $zero, 0x11
    ctx->pc = 0x217520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x217524: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x217524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x217528: 0xae4f0100  sw          $t7, 0x100($s2)
    ctx->pc = 0x217528u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 256), GPR_U32(ctx, 15));
    // 0x21752c: 0x2508821  addu        $s1, $s2, $s0
    ctx->pc = 0x21752cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_217530:
    // 0x217530: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x217530u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x217534: 0x55e00012  bnel        $t7, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x217534u;
    {
        const bool branch_taken_0x217534 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x217534) {
            ctx->pc = 0x217538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217534u;
            // 0x217538: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217580u;
            goto label_217580;
        }
    }
    ctx->pc = 0x21753Cu;
    // 0x21753c: 0xc065ac8  jal         func_196B20
    ctx->pc = 0x21753Cu;
    SET_GPR_U32(ctx, 31, 0x217544u);
    ctx->pc = 0x217540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21753Cu;
    // 0x217540: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196B20u, 0x21753Cu, 0x217544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217544u;
label_217544:
    // 0x217544: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x217544u;
    {
        const bool branch_taken_0x217544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x217548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217544u;
        // 0x217548: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217544) {
            ctx->pc = 0x217580u;
            goto label_217580;
        }
    }
    ctx->pc = 0x21754Cu;
    // 0x21754c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x21754cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217550: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x217550u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217554: 0xa22f0000  sb          $t7, 0x0($s1)
    ctx->pc = 0x217554u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x217558: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x217558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_21755c:
    // 0x21755c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21755cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217560: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x217560u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x217564: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x217564u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217568: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x217568u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21756c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x21756cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217570: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x217570u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x217574: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x217574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217578: 0x3e00008  jr          $ra
    ctx->pc = 0x217578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217578u;
        // 0x21757c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217580u;
label_217580:
    // 0x217580: 0x2a6f00ff  slti        $t7, $s3, 0xFF
    ctx->pc = 0x217580u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x217584: 0x55e0ffd7  bnel        $t7, $zero, . + 4 + (-0x29 << 2)
    ctx->pc = 0x217584u;
    {
        const bool branch_taken_0x217584 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x217584) {
            ctx->pc = 0x217588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217584u;
            // 0x217588: 0x8e4f0100  lw          $t7, 0x100($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2174E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2174e4;
        }
    }
    ctx->pc = 0x21758Cu;
    // 0x21758c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x21758Cu;
    {
        const bool branch_taken_0x21758c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21758Cu;
        // 0x217590: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21758c) {
            ctx->pc = 0x21755Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21755c;
        }
    }
    ctx->pc = 0x217594u;
    // 0x217594: 0x0  nop
    ctx->pc = 0x217594u;
    // NOP
    ctx->pc = 0x217598u;
}
