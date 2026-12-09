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

// Function: sub_00226630
// Address: 0x226630 - 0x226930
void sub_00226630_0x226630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226630_0x226630");
#endif

    switch (ctx->pc) {
        case 0x226658u: goto label_226658;
        case 0x226690u: goto label_226690;
        case 0x2266d4u: goto label_2266d4;
        case 0x2266e0u: goto label_2266e0;
        case 0x226704u: goto label_226704;
        case 0x226714u: goto label_226714;
        case 0x226728u: goto label_226728;
        case 0x226778u: goto label_226778;
        case 0x226798u: goto label_226798;
        case 0x2267a0u: goto label_2267a0;
        case 0x2267d0u: goto label_2267d0;
        case 0x2267fcu: goto label_2267fc;
        case 0x226808u: goto label_226808;
        case 0x22683cu: goto label_22683c;
        case 0x226848u: goto label_226848;
        case 0x226864u: goto label_226864;
        case 0x226874u: goto label_226874;
        case 0x226890u: goto label_226890;
        case 0x2268a8u: goto label_2268a8;
        case 0x2268c0u: goto label_2268c0;
        case 0x2268dcu: goto label_2268dc;
        case 0x2268ecu: goto label_2268ec;
        case 0x226928u: goto label_226928;
        default: break;
    }

    ctx->pc = 0x226630u;

    // 0x226630: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x226630u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x226634: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226634u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x226638: 0x25ef6960  addiu       $t7, $t7, 0x6960
    ctx->pc = 0x226638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26976));
    // 0x22663c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22663cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x226640: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x226640u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x226644: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x226644u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x226648: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x226648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x22664c: 0x11ee0009  beq         $t7, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x22664Cu;
    {
        const bool branch_taken_0x22664c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x226650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22664Cu;
        // 0x226650: 0x80682d  daddu       $t5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22664c) {
            ctx->pc = 0x226674u;
            goto label_226674;
        }
    }
    ctx->pc = 0x226654u;
    // 0x226654: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x226654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_226658:
    // 0x226658: 0x0  nop
    ctx->pc = 0x226658u;
    // NOP
    // 0x22665c: 0x0  nop
    ctx->pc = 0x22665cu;
    // NOP
    // 0x226660: 0x0  nop
    ctx->pc = 0x226660u;
    // NOP
    // 0x226664: 0x0  nop
    ctx->pc = 0x226664u;
    // NOP
    // 0x226668: 0x0  nop
    ctx->pc = 0x226668u;
    // NOP
    // 0x22666c: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22666Cu;
    {
        const bool branch_taken_0x22666c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x226670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22666Cu;
        // 0x226670: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22666c) {
            ctx->pc = 0x226658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226658;
        }
    }
    ctx->pc = 0x226674u;
label_226674:
    // 0x226674: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x226674u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x226678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22667c: 0x25ef6940  addiu       $t7, $t7, 0x6940
    ctx->pc = 0x22667cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26944));
    // 0x226680: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x226680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226684: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x226684u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x226688: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x226688u;
    ctx->pc = 0x22668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226688u;
    // 0x22668c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x226690u;
label_226690:
    // 0x226690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x226690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x226694: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x226694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x226698: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x226698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x22669c: 0x2484ac30  addiu       $a0, $a0, -0x53D0
    ctx->pc = 0x22669cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945840));
    // 0x2266a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2266a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x2266a4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x2266a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x2266a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2266a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2266ac: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x2266acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x2266b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2266b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2266b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2266b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2266b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2266b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2266bc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x2266bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x2266c0: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x2266c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x2266c4: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x2266c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x2266c8: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x2266c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x2266cc: 0xc080032  jal         func_2000C8
    ctx->pc = 0x2266CCu;
    SET_GPR_U32(ctx, 31, 0x2266D4u);
    ctx->pc = 0x2266D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2266CCu;
    // 0x2266d0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x2266CCu, 0x2266D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2266D4u;
label_2266d4:
    // 0x2266d4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2266d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2266d8: 0xc080032  jal         func_2000C8
    ctx->pc = 0x2266D8u;
    SET_GPR_U32(ctx, 31, 0x2266E0u);
    ctx->pc = 0x2266DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2266D8u;
    // 0x2266dc: 0x2484ac40  addiu       $a0, $a0, -0x53C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x2266D8u, 0x2266E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2266E0u;
label_2266e0:
    // 0x2266e0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x2266e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x2266e4: 0x8dcfbf9c  lw          $t7, -0x4064($t6)
    ctx->pc = 0x2266e4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37BF9Cu));
    // 0x2266e8: 0x11e00037  beqz        $t7, . + 4 + (0x37 << 2)
    ctx->pc = 0x2266E8u;
    {
        const bool branch_taken_0x2266e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2266ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2266E8u;
        // 0x2266ec: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2266e8) {
            ctx->pc = 0x2267C8u;
            goto label_2267c8;
        }
    }
    ctx->pc = 0x2266F0u;
    // 0x2266f0: 0x3c170038  lui         $s7, 0x38
    ctx->pc = 0x2266f0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)56 << 16));
    // 0x2266f4: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x2266f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2266f8: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x2266f8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
    // 0x2266fc: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x2266fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226700: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x226700u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_226704:
    // 0x226704: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x226704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226708: 0x25c4ac70  addiu       $a0, $t6, -0x5390
    ctx->pc = 0x226708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945904));
    // 0x22670c: 0xc080032  jal         func_2000C8
    ctx->pc = 0x22670Cu;
    SET_GPR_U32(ctx, 31, 0x226714u);
    ctx->pc = 0x226710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22670Cu;
    // 0x226710: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x22670Cu, 0x226714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226714u;
label_226714:
    // 0x226714: 0x8eefbf88  lw          $t7, -0x4078($s7)
    ctx->pc = 0x226714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294950792)));
    // 0x226718: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x226718u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x22671c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x22671cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x226720: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x226720u;
    {
        const bool branch_taken_0x226720 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x226724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226720u;
        // 0x226724: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226720) {
            ctx->pc = 0x226744u;
            goto label_226744;
        }
    }
    ctx->pc = 0x226728u;
label_226728:
    // 0x226728: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x226728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x22672c: 0x0  nop
    ctx->pc = 0x22672cu;
    // NOP
    // 0x226730: 0x0  nop
    ctx->pc = 0x226730u;
    // NOP
    // 0x226734: 0x0  nop
    ctx->pc = 0x226734u;
    // NOP
    // 0x226738: 0x0  nop
    ctx->pc = 0x226738u;
    // NOP
    // 0x22673c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22673Cu;
    {
        const bool branch_taken_0x22673c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x226740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22673Cu;
        // 0x226740: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22673c) {
            ctx->pc = 0x226728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226728;
        }
    }
    ctx->pc = 0x226744u;
label_226744:
    // 0x226744: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x226744u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x226748: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x226748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22674c: 0x8de5bf98  lw          $a1, -0x4068($t7)
    ctx->pc = 0x22674cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x37BF98u));
    // 0x226750: 0x26a4ac60  addiu       $a0, $s5, -0x53A0
    ctx->pc = 0x226750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294945888));
    // 0x226754: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x226754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x226758: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x226758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x22675c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x22675cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x226760: 0xbe2804  sllv        $a1, $fp, $a1
    ctx->pc = 0x226760u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 30), GPR_U32(ctx, 5) & 0x1F));
    // 0x226764: 0x24af0010  addiu       $t7, $a1, 0x10
    ctx->pc = 0x226764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x226768: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x226768u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x22676c: 0x1e0402d  daddu       $t0, $t7, $zero
    ctx->pc = 0x22676cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226770: 0xc080032  jal         func_2000C8
    ctx->pc = 0x226770u;
    SET_GPR_U32(ctx, 31, 0x226778u);
    ctx->pc = 0x226774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226770u;
    // 0x226774: 0x2cfb021  addu        $s6, $s6, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x226770u, 0x226778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226778u;
label_226778:
    // 0x226778: 0x8e8fbf88  lw          $t7, -0x4078($s4)
    ctx->pc = 0x226778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294950792)));
    // 0x22677c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x22677cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x226780: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x226780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x226784: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x226784u;
    {
        const bool branch_taken_0x226784 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x226788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226784u;
        // 0x226788: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226784) {
            ctx->pc = 0x2267B0u;
            goto label_2267b0;
        }
    }
    ctx->pc = 0x22678Cu;
    // 0x22678c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22678cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226790: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x226790u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    // 0x226794: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x226794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_226798:
    // 0x226798: 0xc080032  jal         func_2000C8
    ctx->pc = 0x226798u;
    SET_GPR_U32(ctx, 31, 0x2267A0u);
    ctx->pc = 0x22679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226798u;
    // 0x22679c: 0x2624ac80  addiu       $a0, $s1, -0x5380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x226798u, 0x2267A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2267A0u;
label_2267a0:
    // 0x2267a0: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x2267a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2267a4: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x2267A4u;
    {
        const bool branch_taken_0x2267a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2267A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267A4u;
        // 0x2267a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2267a4) {
            ctx->pc = 0x226798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226798;
        }
    }
    ctx->pc = 0x2267ACu;
    // 0x2267ac: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x2267acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_2267b0:
    // 0x2267b0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2267b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2267b4: 0x8dcfbf9c  lw          $t7, -0x4064($t6)
    ctx->pc = 0x2267b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294950812)));
    // 0x2267b8: 0x24f782b  sltu        $t7, $s2, $t7
    ctx->pc = 0x2267b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x2267bc: 0x15e0ffd1  bnez        $t7, . + 4 + (-0x2F << 2)
    ctx->pc = 0x2267BCu;
    {
        const bool branch_taken_0x2267bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2267C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267BCu;
        // 0x2267c0: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2267bc) {
            ctx->pc = 0x226704u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226704;
        }
    }
    ctx->pc = 0x2267C4u;
    // 0x2267c4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2267c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_2267c8:
    // 0x2267c8: 0xc080032  jal         func_2000C8
    ctx->pc = 0x2267C8u;
    SET_GPR_U32(ctx, 31, 0x2267D0u);
    ctx->pc = 0x2267CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2267C8u;
    // 0x2267cc: 0x2484ac50  addiu       $a0, $a0, -0x53B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x2267C8u, 0x2267D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2267D0u;
label_2267d0:
    // 0x2267d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2267d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2267d4: 0x8de5bfd8  lw          $a1, -0x4028($t7)
    ctx->pc = 0x2267d4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x37BFD8u));
    // 0x2267d8: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2267D8u;
    {
        const bool branch_taken_0x2267d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2267DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2267D8u;
        // 0x2267dc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2267d8) {
            ctx->pc = 0x226854u;
            goto label_226854;
        }
    }
    ctx->pc = 0x2267E0u;
    // 0x2267e0: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x2267e0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
    // 0x2267e4: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x2267e4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x2267e8: 0x3c1e0038  lui         $fp, 0x38
    ctx->pc = 0x2267e8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)56 << 16));
    // 0x2267ec: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x2267ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2267f0: 0x2414fff0  addiu       $s4, $zero, -0x10
    ctx->pc = 0x2267f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x2267f4: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x2267f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    // 0x2267f8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x2267f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2267fc:
    // 0x2267fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2267fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226800: 0xc080032  jal         func_2000C8
    ctx->pc = 0x226800u;
    SET_GPR_U32(ctx, 31, 0x226808u);
    ctx->pc = 0x226804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226800u;
    // 0x226804: 0x26a4ac90  addiu       $a0, $s5, -0x5370 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294945936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x226800u, 0x226808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226808u;
label_226808:
    // 0x226808: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x226808u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x22680c: 0x8e4ebf9c  lw          $t6, -0x4064($s2)
    ctx->pc = 0x22680cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294950812)));
    // 0x226810: 0x25af000f  addiu       $t7, $t5, 0xF
    ctx->pc = 0x226810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 15));
    // 0x226814: 0x1f42824  and         $a1, $t7, $s4
    ctx->pc = 0x226814u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 15) & GPR_U64(ctx, 20));
    // 0x226818: 0x1ae702b  sltu        $t6, $t5, $t6
    ctx->pc = 0x226818u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x22681c: 0x11c00042  beqz        $t6, . + 4 + (0x42 << 2)
    ctx->pc = 0x22681Cu;
    {
        const bool branch_taken_0x22681c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x226820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22681Cu;
        // 0x226820: 0x2657821  addu        $t7, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22681c) {
            ctx->pc = 0x226928u;
            goto label_226928;
        }
    }
    ctx->pc = 0x226824u;
    // 0x226824: 0x8fcfbf98  lw          $t7, -0x4068($fp)
    ctx->pc = 0x226824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294950808)));
    // 0x226828: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x226828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x22682c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x22682cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x226830: 0x1f72804  sllv        $a1, $s7, $t7
    ctx->pc = 0x226830u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 15) & 0x1F));
    // 0x226834: 0x2657021  addu        $t6, $s3, $a1
    ctx->pc = 0x226834u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x226838: 0x25d30010  addiu       $s3, $t6, 0x10
    ctx->pc = 0x226838u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
label_22683c:
    // 0x22683c: 0x2624ac98  addiu       $a0, $s1, -0x5368
    ctx->pc = 0x22683cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945944));
    // 0x226840: 0xc080032  jal         func_2000C8
    ctx->pc = 0x226840u;
    SET_GPR_U32(ctx, 31, 0x226848u);
    ctx->pc = 0x226844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226840u;
    // 0x226844: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x226840u, 0x226848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226848u;
label_226848:
    // 0x226848: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x226848u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22684c: 0x5600ffeb  bnel        $s0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x22684Cu;
    {
        const bool branch_taken_0x22684c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x22684c) {
            ctx->pc = 0x226850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22684Cu;
            // 0x226850: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2267FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2267fc;
        }
    }
    ctx->pc = 0x226854u;
label_226854:
    // 0x226854: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x226854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x226858: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x226858u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x22685c: 0xc080032  jal         func_2000C8
    ctx->pc = 0x22685Cu;
    SET_GPR_U32(ctx, 31, 0x226864u);
    ctx->pc = 0x226860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22685Cu;
    // 0x226860: 0x2484aca8  addiu       $a0, $a0, -0x5358 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x22685Cu, 0x226864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226864u;
label_226864:
    // 0x226864: 0x8e05bfa8  lw          $a1, -0x4058($s0)
    ctx->pc = 0x226864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950824)));
    // 0x226868: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x226868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x22686c: 0xc080032  jal         func_2000C8
    ctx->pc = 0x22686Cu;
    SET_GPR_U32(ctx, 31, 0x226874u);
    ctx->pc = 0x226870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22686Cu;
    // 0x226870: 0x2484acb8  addiu       $a0, $a0, -0x5348 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x22686Cu, 0x226874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226874u;
label_226874:
    // 0x226874: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x226874u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x226878: 0x8e05bfa8  lw          $a1, -0x4058($s0)
    ctx->pc = 0x226878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950824)));
    // 0x22687c: 0x8deebfc4  lw          $t6, -0x403C($t7)
    ctx->pc = 0x22687cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37BFC4u));
    // 0x226880: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x226880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x226884: 0x2484acc8  addiu       $a0, $a0, -0x5338
    ctx->pc = 0x226884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945992));
    // 0x226888: 0xc080032  jal         func_2000C8
    ctx->pc = 0x226888u;
    SET_GPR_U32(ctx, 31, 0x226890u);
    ctx->pc = 0x22688Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226888u;
    // 0x22688c: 0xae2823  subu        $a1, $a1, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x226888u, 0x226890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226890u;
label_226890:
    // 0x226890: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x226890u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x226894: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x226894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x226898: 0x8de5bf9c  lw          $a1, -0x4064($t7)
    ctx->pc = 0x226898u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x37BF9Cu));
    // 0x22689c: 0x2484acd8  addiu       $a0, $a0, -0x5328
    ctx->pc = 0x22689cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946008));
    // 0x2268a0: 0xc080032  jal         func_2000C8
    ctx->pc = 0x2268A0u;
    SET_GPR_U32(ctx, 31, 0x2268A8u);
    ctx->pc = 0x2268A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2268A0u;
    // 0x2268a4: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x2268A0u, 0x2268A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2268A8u;
label_2268a8:
    // 0x2268a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2268a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2268ac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2268acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2268b0: 0x8de6bfc8  lw          $a2, -0x4038($t7)
    ctx->pc = 0x2268b0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x37BFC8u));
    // 0x2268b4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2268b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2268b8: 0xc080032  jal         func_2000C8
    ctx->pc = 0x2268B8u;
    SET_GPR_U32(ctx, 31, 0x2268C0u);
    ctx->pc = 0x2268BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2268B8u;
    // 0x2268bc: 0x2484ace8  addiu       $a0, $a0, -0x5318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x2268B8u, 0x2268C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2268C0u;
label_2268c0:
    // 0x2268c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2268c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2268c4: 0x8de5bfc0  lw          $a1, -0x4040($t7)
    ctx->pc = 0x2268c4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x37BFC0u));
    // 0x2268c8: 0x52c50005  beql        $s6, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2268C8u;
    {
        const bool branch_taken_0x2268c8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 5));
        if (branch_taken_0x2268c8) {
            ctx->pc = 0x2268CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2268C8u;
            // 0x2268cc: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2268E0u;
            goto label_2268e0;
        }
    }
    ctx->pc = 0x2268D0u;
    // 0x2268d0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2268d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2268d4: 0xc080032  jal         func_2000C8
    ctx->pc = 0x2268D4u;
    SET_GPR_U32(ctx, 31, 0x2268DCu);
    ctx->pc = 0x2268D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2268D4u;
    // 0x2268d8: 0x2484ad10  addiu       $a0, $a0, -0x52F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x2268D4u, 0x2268DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2268DCu;
label_2268dc:
    // 0x2268dc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2268dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_2268e0:
    // 0x2268e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2268e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2268e4: 0xc080032  jal         func_2000C8
    ctx->pc = 0x2268E4u;
    SET_GPR_U32(ctx, 31, 0x2268ECu);
    ctx->pc = 0x2268E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2268E4u;
    // 0x2268e8: 0x2484ad00  addiu       $a0, $a0, -0x5300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x2268E4u, 0x2268ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2268ECu;
label_2268ec:
    // 0x2268ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2268ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2268f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2268f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2268f4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2268f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2268f8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2268f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2268fc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2268fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226900: 0x2484ad38  addiu       $a0, $a0, -0x52C8
    ctx->pc = 0x226900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946104));
    // 0x226904: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x226904u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x226908: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x226908u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22690c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x22690cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x226910: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x226910u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x226914: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x226914u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x226918: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x226918u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22691c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x22691cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x226920: 0x8080032  j           func_2000C8
    ctx->pc = 0x226920u;
    ctx->pc = 0x226924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226920u;
    // 0x226924: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    sub_002000C8_0x2000c8(rdram, ctx, runtime); return;
    ctx->pc = 0x226928u;
label_226928:
    // 0x226928: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x226928u;
    {
        const bool branch_taken_0x226928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226928u;
        // 0x22692c: 0x25f30010  addiu       $s3, $t7, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226928) {
            ctx->pc = 0x22683Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22683c;
        }
    }
    ctx->pc = 0x226930u;
}
