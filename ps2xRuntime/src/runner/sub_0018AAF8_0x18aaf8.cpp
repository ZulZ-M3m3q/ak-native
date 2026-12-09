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

// Function: sub_0018AAF8
// Address: 0x18aaf8 - 0x18acf0
void sub_0018AAF8_0x18aaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AAF8_0x18aaf8");
#endif

    switch (ctx->pc) {
        case 0x18ab64u: goto label_18ab64;
        case 0x18ab80u: goto label_18ab80;
        case 0x18ab8cu: goto label_18ab8c;
        case 0x18abb4u: goto label_18abb4;
        case 0x18abccu: goto label_18abcc;
        case 0x18abe4u: goto label_18abe4;
        case 0x18abfcu: goto label_18abfc;
        case 0x18ac14u: goto label_18ac14;
        case 0x18ac1cu: goto label_18ac1c;
        case 0x18ac28u: goto label_18ac28;
        case 0x18ac3cu: goto label_18ac3c;
        case 0x18ac68u: goto label_18ac68;
        case 0x18ac98u: goto label_18ac98;
        case 0x18acacu: goto label_18acac;
        case 0x18acc8u: goto label_18acc8;
        case 0x18acd0u: goto label_18acd0;
        case 0x18ace0u: goto label_18ace0;
        case 0x18ace8u: goto label_18ace8;
        default: break;
    }

    ctx->pc = 0x18aaf8u;

    // 0x18aaf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18aaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18aafc: 0xac801158  sw          $zero, 0x1158($a0)
    ctx->pc = 0x18aafcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4440), GPR_U32(ctx, 0));
    // 0x18ab00: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18ab00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18ab04: 0x8782b  sltu        $t7, $zero, $t0
    ctx->pc = 0x18ab04u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x18ab08: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18ab08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18ab0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18ab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18ab10: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18ab10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x18ab14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18ab14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab18: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x18ab18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x18ab1c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x18ab1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab20: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x18ab20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x18ab24: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x18ab24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab28: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x18ab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x18ab2c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x18ab2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18ab30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18ab34: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x18ab34u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab38: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18ab38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18ab3c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18ab3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18ab40: 0xa08f1004  sb          $t7, 0x1004($a0)
    ctx->pc = 0x18ab40u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4100), (uint8_t)GPR_U32(ctx, 15));
    // 0x18ab44: 0x8c8e0040  lw          $t6, 0x40($a0)
    ctx->pc = 0x18ab44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x18ab48: 0x5c10048  bgez        $t6, . + 4 + (0x48 << 2)
    ctx->pc = 0x18AB48u;
    {
        const bool branch_taken_0x18ab48 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x18AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AB48u;
        // 0x18ab4c: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ab48) {
            ctx->pc = 0x18AC6Cu;
            goto label_18ac6c;
        }
    }
    ctx->pc = 0x18AB50u;
    // 0x18ab50: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x18ab50u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x18ab54: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x18ab54u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x18ab58: 0x51e00061  beql        $t7, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x18AB58u;
    {
        const bool branch_taken_0x18ab58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ab58) {
            ctx->pc = 0x18AB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18AB58u;
            // 0x18ab5c: 0x8c850004  lw          $a1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18ACE0u;
            goto label_18ace0;
        }
    }
    ctx->pc = 0x18AB60u;
    // 0x18ab60: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x18ab60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
label_18ab64:
    // 0x18ab64: 0x8e2f0040  lw          $t7, 0x40($s1)
    ctx->pc = 0x18ab64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x18ab68: 0x5e00040  bltz        $t7, . + 4 + (0x40 << 2)
    ctx->pc = 0x18AB68u;
    {
        const bool branch_taken_0x18ab68 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x18AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AB68u;
        // 0x18ab6c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ab68) {
            ctx->pc = 0x18AC6Cu;
            goto label_18ac6c;
        }
    }
    ctx->pc = 0x18AB70u;
    // 0x18ab70: 0x822f115c  lb          $t7, 0x115C($s1)
    ctx->pc = 0x18ab70u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4444)));
    // 0x18ab74: 0x19e00009  blez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x18AB74u;
    {
        const bool branch_taken_0x18ab74 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x18AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AB74u;
        // 0x18ab78: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ab74) {
            ctx->pc = 0x18AB9Cu;
            goto label_18ab9c;
        }
    }
    ctx->pc = 0x18AB7Cu;
    // 0x18ab7c: 0x26300038  addiu       $s0, $s1, 0x38
    ctx->pc = 0x18ab7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_18ab80:
    // 0x18ab80: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x18ab80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18ab84: 0xc0620f6  jal         func_1883D8
    ctx->pc = 0x18AB84u;
    SET_GPR_U32(ctx, 31, 0x18AB8Cu);
    ctx->pc = 0x18AB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AB84u;
    // 0x18ab88: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1883D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1883D8u, 0x18AB84u, 0x18AB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AB8Cu;
label_18ab8c:
    // 0x18ab8c: 0x822f115c  lb          $t7, 0x115C($s1)
    ctx->pc = 0x18ab8cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4444)));
    // 0x18ab90: 0x24f782a  slt         $t7, $s2, $t7
    ctx->pc = 0x18ab90u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18ab94: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18AB94u;
    {
        const bool branch_taken_0x18ab94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18AB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AB94u;
        // 0x18ab98: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ab94) {
            ctx->pc = 0x18AB80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ab80;
        }
    }
    ctx->pc = 0x18AB9Cu;
label_18ab9c:
    // 0x18ab9c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x18ab9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x18aba0: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x18aba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18aba4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x18aba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aba8: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18aba8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18abac: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18ABACu;
    SET_GPR_U32(ctx, 31, 0x18ABB4u);
    ctx->pc = 0x18ABB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ABACu;
    // 0x18abb0: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18ABACu, 0x18ABB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABB4u;
label_18abb4:
    // 0x18abb4: 0x8e270024  lw          $a3, 0x24($s1)
    ctx->pc = 0x18abb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x18abb8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x18abb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18abbc: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x18abbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x18abc0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18abc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18abc4: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18ABC4u;
    SET_GPR_U32(ctx, 31, 0x18ABCCu);
    ctx->pc = 0x18ABC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ABC4u;
    // 0x18abc8: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18ABC4u, 0x18ABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABCCu;
label_18abcc:
    // 0x18abcc: 0x8e270028  lw          $a3, 0x28($s1)
    ctx->pc = 0x18abccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x18abd0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x18abd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18abd4: 0x8e260034  lw          $a2, 0x34($s1)
    ctx->pc = 0x18abd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x18abd8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18abd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18abdc: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18ABDCu;
    SET_GPR_U32(ctx, 31, 0x18ABE4u);
    ctx->pc = 0x18ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ABDCu;
    // 0x18abe0: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18ABDCu, 0x18ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABE4u;
label_18abe4:
    // 0x18abe4: 0x8627003a  lh          $a3, 0x3A($s1)
    ctx->pc = 0x18abe4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x18abe8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x18abe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x18abec: 0x86260038  lh          $a2, 0x38($s1)
    ctx->pc = 0x18abecu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x18abf0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18abf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18abf4: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18ABF4u;
    SET_GPR_U32(ctx, 31, 0x18ABFCu);
    ctx->pc = 0x18ABF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ABF4u;
    // 0x18abf8: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18ABF4u, 0x18ABFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ABFCu;
label_18abfc:
    // 0x18abfc: 0x822f1004  lb          $t7, 0x1004($s1)
    ctx->pc = 0x18abfcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4100)));
    // 0x18ac00: 0x11e00033  beqz        $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x18AC00u;
    {
        const bool branch_taken_0x18ac00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AC00u;
        // 0x18ac04: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ac00) {
            ctx->pc = 0x18ACD0u;
            goto label_18acd0;
        }
    }
    ctx->pc = 0x18AC08u;
    // 0x18ac08: 0x2687f800  addiu       $a3, $s4, -0x800
    ctx->pc = 0x18ac08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294965248));
    // 0x18ac0c: 0x26660800  addiu       $a2, $s3, 0x800
    ctx->pc = 0x18ac0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2048));
    // 0x18ac10: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x18ac10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_18ac14:
    // 0x18ac14: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18AC14u;
    SET_GPR_U32(ctx, 31, 0x18AC1Cu);
    ctx->pc = 0x18AC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AC14u;
    // 0x18ac18: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18AC14u, 0x18AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC1Cu;
label_18ac1c:
    // 0x18ac1c: 0x26241008  addiu       $a0, $s1, 0x1008
    ctx->pc = 0x18ac1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4104));
    // 0x18ac20: 0xc0805d4  jal         func_201750
    ctx->pc = 0x18AC20u;
    SET_GPR_U32(ctx, 31, 0x18AC28u);
    ctx->pc = 0x18AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AC20u;
    // 0x18ac24: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x18AC20u, 0x18AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC28u;
label_18ac28:
    // 0x18ac28: 0xae37000c  sw          $s7, 0xC($s1)
    ctx->pc = 0x18ac28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 23));
    // 0x18ac2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18ac2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ac30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18ac30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18ac34: 0xc062a7e  jal         func_18A9F8
    ctx->pc = 0x18AC34u;
    SET_GPR_U32(ctx, 31, 0x18AC3Cu);
    ctx->pc = 0x18AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AC34u;
    // 0x18ac38: 0x2406008e  addiu       $a2, $zero, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9F8u, 0x18AC34u, 0x18AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC3Cu;
label_18ac3c:
    // 0x18ac3c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18ac3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18ac40: 0xa2351134  sb          $s5, 0x1134($s1)
    ctx->pc = 0x18ac40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4404), (uint8_t)GPR_U32(ctx, 21));
    // 0x18ac44: 0xae2f1138  sw          $t7, 0x1138($s1)
    ctx->pc = 0x18ac44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4408), GPR_U32(ctx, 15));
    // 0x18ac48: 0xa220114c  sb          $zero, 0x114C($s1)
    ctx->pc = 0x18ac48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4428), (uint8_t)GPR_U32(ctx, 0));
    // 0x18ac4c: 0x822f1004  lb          $t7, 0x1004($s1)
    ctx->pc = 0x18ac4cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4100)));
    // 0x18ac50: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x18AC50u;
    {
        const bool branch_taken_0x18ac50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AC50u;
        // 0x18ac54: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ac50) {
            ctx->pc = 0x18AC98u;
            goto label_18ac98;
        }
    }
    ctx->pc = 0x18AC58u;
    // 0x18ac58: 0xae331000  sw          $s3, 0x1000($s1)
    ctx->pc = 0x18ac58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4096), GPR_U32(ctx, 19));
    // 0x18ac5c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x18ac5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18ac60: 0xc062c24  jal         func_18B090
    ctx->pc = 0x18AC60u;
    SET_GPR_U32(ctx, 31, 0x18AC68u);
    ctx->pc = 0x18AC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AC60u;
    // 0x18ac64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B090u, 0x18AC60u, 0x18AC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AC68u;
label_18ac68:
    // 0x18ac68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18ac68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18ac6c:
    // 0x18ac6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18ac6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ac70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18ac70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18ac74: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18ac74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ac78: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18ac78u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18ac7c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18ac7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ac80: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x18ac80u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18ac84: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x18ac84u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ac88: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x18ac88u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18ac8c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18ac8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ac90: 0x3e00008  jr          $ra
    ctx->pc = 0x18AC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AC90u;
        // 0x18ac94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AC98u;
label_18ac98:
    // 0x18ac98: 0x26300800  addiu       $s0, $s1, 0x800
    ctx->pc = 0x18ac98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2048));
    // 0x18ac9c: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x18ac9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x18aca0: 0xae301000  sw          $s0, 0x1000($s1)
    ctx->pc = 0x18aca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4096), GPR_U32(ctx, 16));
    // 0x18aca4: 0xc063470  jal         func_18D1C0
    ctx->pc = 0x18ACA4u;
    SET_GPR_U32(ctx, 31, 0x18ACACu);
    ctx->pc = 0x18ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ACA4u;
    // 0x18aca8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D1C0u, 0x18ACA4u, 0x18ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ACACu;
label_18acac:
    // 0x18acac: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x18acacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x18acb0: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x18acb0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
    // 0x18acb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18acb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18acb8: 0x24e7b090  addiu       $a3, $a3, -0x4F70
    ctx->pc = 0x18acb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946960));
    // 0x18acbc: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x18acbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x18acc0: 0xc06346a  jal         func_18D1A8
    ctx->pc = 0x18ACC0u;
    SET_GPR_U32(ctx, 31, 0x18ACC8u);
    ctx->pc = 0x18ACC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ACC0u;
    // 0x18acc4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D1A8u, 0x18ACC0u, 0x18ACC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ACC8u;
label_18acc8:
    // 0x18acc8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x18ACC8u;
    {
        const bool branch_taken_0x18acc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ACC8u;
        // 0x18accc: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18acc8) {
            ctx->pc = 0x18AC68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ac68;
        }
    }
    ctx->pc = 0x18ACD0u;
label_18acd0:
    // 0x18acd0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x18acd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x18acd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18acd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18acd8: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x18ACD8u;
    {
        const bool branch_taken_0x18acd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ACD8u;
        // 0x18acdc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18acd8) {
            ctx->pc = 0x18AC14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ac14;
        }
    }
    ctx->pc = 0x18ACE0u;
label_18ace0:
    // 0x18ace0: 0xc063412  jal         func_18D048
    ctx->pc = 0x18ACE0u;
    SET_GPR_U32(ctx, 31, 0x18ACE8u);
    ctx->pc = 0x18ACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18ACE0u;
    // 0x18ace4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D048u, 0x18ACE0u, 0x18ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ACE8u;
label_18ace8:
    // 0x18ace8: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x18ACE8u;
    {
        const bool branch_taken_0x18ace8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ACE8u;
        // 0x18acec: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ace8) {
            ctx->pc = 0x18AB64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ab64;
        }
    }
    ctx->pc = 0x18ACF0u;
}
