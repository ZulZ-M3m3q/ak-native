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

// Function: sub_001DA600
// Address: 0x1da600 - 0x1da8d0
void sub_001DA600_0x1da600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA600_0x1da600");
#endif

    switch (ctx->pc) {
        case 0x1da658u: goto label_1da658;
        case 0x1da664u: goto label_1da664;
        case 0x1da66cu: goto label_1da66c;
        case 0x1da670u: goto label_1da670;
        case 0x1da68cu: goto label_1da68c;
        case 0x1da694u: goto label_1da694;
        case 0x1da69cu: goto label_1da69c;
        case 0x1da6a4u: goto label_1da6a4;
        case 0x1da6acu: goto label_1da6ac;
        case 0x1da6b4u: goto label_1da6b4;
        case 0x1da6c8u: goto label_1da6c8;
        case 0x1da6d4u: goto label_1da6d4;
        case 0x1da6e4u: goto label_1da6e4;
        case 0x1da6ecu: goto label_1da6ec;
        case 0x1da700u: goto label_1da700;
        case 0x1da714u: goto label_1da714;
        case 0x1da728u: goto label_1da728;
        case 0x1da738u: goto label_1da738;
        case 0x1da754u: goto label_1da754;
        case 0x1da75cu: goto label_1da75c;
        case 0x1da76cu: goto label_1da76c;
        case 0x1da788u: goto label_1da788;
        case 0x1da790u: goto label_1da790;
        case 0x1da7bcu: goto label_1da7bc;
        case 0x1da7c8u: goto label_1da7c8;
        case 0x1da7d4u: goto label_1da7d4;
        case 0x1da7f4u: goto label_1da7f4;
        case 0x1da81cu: goto label_1da81c;
        case 0x1da830u: goto label_1da830;
        case 0x1da858u: goto label_1da858;
        case 0x1da868u: goto label_1da868;
        case 0x1da874u: goto label_1da874;
        case 0x1da880u: goto label_1da880;
        case 0x1da888u: goto label_1da888;
        case 0x1da89cu: goto label_1da89c;
        case 0x1da8a4u: goto label_1da8a4;
        default: break;
    }

    ctx->pc = 0x1da600u;

    // 0x1da600: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x1da600u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da604: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1da604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1da608: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x1da608u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x1da60c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1da60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1da610: 0x25efffef  addiu       $t7, $t7, -0x11
    ctx->pc = 0x1da610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967279));
    // 0x1da614: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1da614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1da618: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1da618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1da61c: 0x2dee0014  sltiu       $t6, $t7, 0x14
    ctx->pc = 0x1da61cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x1da620: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1da620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1da624: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1da624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1da628: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1da628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1da62c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1da62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1da630: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1da630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x1da634: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1da634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1da638: 0x11c00087  beqz        $t6, . + 4 + (0x87 << 2)
    ctx->pc = 0x1DA638u;
    {
        const bool branch_taken_0x1da638 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA638u;
        // 0x1da63c: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da638) {
            ctx->pc = 0x1DA858u;
            goto label_1da858;
        }
    }
    ctx->pc = 0x1DA640u;
    // 0x1da640: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1da640u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1da644: 0x25ce1484  addiu       $t6, $t6, 0x1484
    ctx->pc = 0x1da644u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 5252));
    // 0x1da648: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1da648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1da64c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1da64cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1da650: 0x1a00008  jr          $t5
    ctx->pc = 0x1DA650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1DA658u: goto label_1da658;
            case 0x1DA7D4u: goto label_1da7d4;
            case 0x1DA7F4u: goto label_1da7f4;
            case 0x1DA81Cu: goto label_1da81c;
            case 0x1DA830u: goto label_1da830;
            case 0x1DA858u: goto label_1da858;
            case 0x1DA8A4u: goto label_1da8a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA650u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1DA658u;
label_1da658:
    // 0x1da658: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da658u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da65c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1da65cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da660: 0x25f31340  addiu       $s3, $t7, 0x1340
    ctx->pc = 0x1da660u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4928));
label_1da664:
    // 0x1da664: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1da664u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da668: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1da668u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da66c:
    // 0x1da66c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1da66cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da670:
    // 0x1da670: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1da670u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1da674: 0x3196f000  andi        $s6, $t4, 0xF000
    ctx->pc = 0x1da674u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)61440);
    // 0x1da678: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1da678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1da67c: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x1da67cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    // 0x1da680: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da684: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA684u;
    SET_GPR_U32(ctx, 31, 0x1DA68Cu);
    ctx->pc = 0x1DA688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA684u;
    // 0x1da688: 0x26311358  addiu       $s1, $s1, 0x1358 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA684u, 0x1DA68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA68Cu;
label_1da68c:
    // 0x1da68c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA68Cu;
    SET_GPR_U32(ctx, 31, 0x1DA694u);
    ctx->pc = 0x1DA690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA68Cu;
    // 0x1da690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA68Cu, 0x1DA694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA694u;
label_1da694:
    // 0x1da694: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA694u;
    SET_GPR_U32(ctx, 31, 0x1DA69Cu);
    ctx->pc = 0x1DA698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA694u;
    // 0x1da698: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA694u, 0x1DA69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA69Cu;
label_1da69c:
    // 0x1da69c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA69Cu;
    SET_GPR_U32(ctx, 31, 0x1DA6A4u);
    ctx->pc = 0x1DA6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA69Cu;
    // 0x1da6a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA69Cu, 0x1DA6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6A4u;
label_1da6a4:
    // 0x1da6a4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA6A4u;
    SET_GPR_U32(ctx, 31, 0x1DA6ACu);
    ctx->pc = 0x1DA6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA6A4u;
    // 0x1da6a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA6A4u, 0x1DA6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6ACu;
label_1da6ac:
    // 0x1da6ac: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA6ACu;
    SET_GPR_U32(ctx, 31, 0x1DA6B4u);
    ctx->pc = 0x1DA6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA6ACu;
    // 0x1da6b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA6ACu, 0x1DA6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6B4u;
label_1da6b4:
    // 0x1da6b4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da6b8: 0x12c00043  beqz        $s6, . + 4 + (0x43 << 2)
    ctx->pc = 0x1DA6B8u;
    {
        const bool branch_taken_0x1da6b8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA6B8u;
        // 0x1da6bc: 0x25f01370  addiu       $s0, $t7, 0x1370 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da6b8) {
            ctx->pc = 0x1DA7C8u;
            goto label_1da7c8;
        }
    }
    ctx->pc = 0x1DA6C0u;
    // 0x1da6c0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da6c4: 0x25e61380  addiu       $a2, $t7, 0x1380
    ctx->pc = 0x1da6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4992));
label_1da6c8:
    // 0x1da6c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da6c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6cc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA6CCu;
    SET_GPR_U32(ctx, 31, 0x1DA6D4u);
    ctx->pc = 0x1DA6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA6CCu;
    // 0x1da6d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA6CCu, 0x1DA6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6D4u;
label_1da6d4:
    // 0x1da6d4: 0x12c00039  beqz        $s6, . + 4 + (0x39 << 2)
    ctx->pc = 0x1DA6D4u;
    {
        const bool branch_taken_0x1da6d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA6D4u;
        // 0x1da6d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da6d4) {
            ctx->pc = 0x1DA7BCu;
            goto label_1da7bc;
        }
    }
    ctx->pc = 0x1DA6DCu;
    // 0x1da6dc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da6e0: 0x25e61380  addiu       $a2, $t7, 0x1380
    ctx->pc = 0x1da6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4992));
label_1da6e4:
    // 0x1da6e4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA6E4u;
    SET_GPR_U32(ctx, 31, 0x1DA6ECu);
    ctx->pc = 0x1DA6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA6E4u;
    // 0x1da6e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA6E4u, 0x1DA6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA6ECu;
label_1da6ec:
    // 0x1da6ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6f0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1da6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1da6f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6f8: 0xc076b04  jal         func_1DAC10
    ctx->pc = 0x1DA6F8u;
    SET_GPR_U32(ctx, 31, 0x1DA700u);
    ctx->pc = 0x1DA6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA6F8u;
    // 0x1da6fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC10u, 0x1DA6F8u, 0x1DA700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA700u;
label_1da700:
    // 0x1da700: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da704: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1da704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da708: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1da708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da70c: 0xc076b04  jal         func_1DAC10
    ctx->pc = 0x1DA70Cu;
    SET_GPR_U32(ctx, 31, 0x1DA714u);
    ctx->pc = 0x1DA710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA70Cu;
    // 0x1da710: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC10u, 0x1DA70Cu, 0x1DA714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA714u;
label_1da714:
    // 0x1da714: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da718: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1da718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da71c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1da71cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da720: 0xc076b04  jal         func_1DAC10
    ctx->pc = 0x1DA720u;
    SET_GPR_U32(ctx, 31, 0x1DA728u);
    ctx->pc = 0x1DA724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA720u;
    // 0x1da724: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAC10u, 0x1DA720u, 0x1DA728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA728u;
label_1da728:
    // 0x1da728: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x1DA728u;
    {
        const bool branch_taken_0x1da728 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da728) {
            ctx->pc = 0x1DA75Cu;
            goto label_1da75c;
        }
    }
    ctx->pc = 0x1DA730u;
    // 0x1da730: 0xc076b46  jal         func_1DAD18
    ctx->pc = 0x1DA730u;
    SET_GPR_U32(ctx, 31, 0x1DA738u);
    ctx->pc = 0x1DA734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA730u;
    // 0x1da734: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAD18u, 0x1DA730u, 0x1DA738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA738u;
label_1da738:
    // 0x1da738: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA738u;
    {
        const bool branch_taken_0x1da738 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1da738) {
            ctx->pc = 0x1DA75Cu;
            goto label_1da75c;
        }
    }
    ctx->pc = 0x1DA740u;
    // 0x1da740: 0x0  nop
    ctx->pc = 0x1da740u;
    // NOP
    // 0x1da744: 0x0  nop
    ctx->pc = 0x1da744u;
    // NOP
    // 0x1da748: 0x0  nop
    ctx->pc = 0x1da748u;
    // NOP
    // 0x1da74c: 0x0  nop
    ctx->pc = 0x1da74cu;
    // NOP
    // 0x1da750: 0x0  nop
    ctx->pc = 0x1da750u;
    // NOP
label_1da754:
    // 0x1da754: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DA754u;
    {
        const bool branch_taken_0x1da754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da754) {
            ctx->pc = 0x1DA754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da754;
        }
    }
    ctx->pc = 0x1DA75Cu;
label_1da75c:
    // 0x1da75c: 0x12e0000c  beqz        $s7, . + 4 + (0xC << 2)
    ctx->pc = 0x1DA75Cu;
    {
        const bool branch_taken_0x1da75c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA75Cu;
        // 0x1da760: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da75c) {
            ctx->pc = 0x1DA790u;
            goto label_1da790;
        }
    }
    ctx->pc = 0x1DA764u;
    // 0x1da764: 0xc076ba4  jal         func_1DAE90
    ctx->pc = 0x1DA764u;
    SET_GPR_U32(ctx, 31, 0x1DA76Cu);
    ctx->pc = 0x1DA768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA764u;
    // 0x1da768: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAE90u, 0x1DA764u, 0x1DA76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA76Cu;
label_1da76c:
    // 0x1da76c: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DA76Cu;
    {
        const bool branch_taken_0x1da76c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DA770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA76Cu;
        // 0x1da770: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da76c) {
            ctx->pc = 0x1DA790u;
            goto label_1da790;
        }
    }
    ctx->pc = 0x1DA774u;
    // 0x1da774: 0x0  nop
    ctx->pc = 0x1da774u;
    // NOP
    // 0x1da778: 0x0  nop
    ctx->pc = 0x1da778u;
    // NOP
    // 0x1da77c: 0x0  nop
    ctx->pc = 0x1da77cu;
    // NOP
    // 0x1da780: 0x0  nop
    ctx->pc = 0x1da780u;
    // NOP
    // 0x1da784: 0x0  nop
    ctx->pc = 0x1da784u;
    // NOP
label_1da788:
    // 0x1da788: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DA788u;
    {
        const bool branch_taken_0x1da788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da788) {
            ctx->pc = 0x1DA788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da788;
        }
    }
    ctx->pc = 0x1DA790u;
label_1da790:
    // 0x1da790: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1da790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da794: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1da794u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1da798: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1da798u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da79c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1da79cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1da7a0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1da7a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da7a4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1da7a4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1da7a8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1da7a8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da7ac: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1da7acu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1da7b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1da7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1da7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA7B4u;
        // 0x1da7b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA7BCu;
label_1da7bc:
    // 0x1da7bc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da7bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da7c0: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1DA7C0u;
    {
        const bool branch_taken_0x1da7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA7C0u;
        // 0x1da7c4: 0x25e61160  addiu       $a2, $t7, 0x1160 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da7c0) {
            ctx->pc = 0x1DA6E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da6e4;
        }
    }
    ctx->pc = 0x1DA7C8u;
label_1da7c8:
    // 0x1da7c8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da7c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da7cc: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x1DA7CCu;
    {
        const bool branch_taken_0x1da7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA7CCu;
        // 0x1da7d0: 0x25e61160  addiu       $a2, $t7, 0x1160 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da7cc) {
            ctx->pc = 0x1DA6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da6c8;
        }
    }
    ctx->pc = 0x1DA7D4u;
label_1da7d4:
    // 0x1da7d4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da7d8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1da7d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1da7dc: 0x25f31390  addiu       $s3, $t7, 0x1390
    ctx->pc = 0x1da7dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5008));
    // 0x1da7e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1da7e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da7e4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da7e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da7e8: 0x25d413b0  addiu       $s4, $t6, 0x13B0
    ctx->pc = 0x1da7e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 5040));
    // 0x1da7ec: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x1DA7ECu;
    {
        const bool branch_taken_0x1da7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA7ECu;
        // 0x1da7f0: 0x25f513c0  addiu       $s5, $t7, 0x13C0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 5056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da7ec) {
            ctx->pc = 0x1DA66Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da66c;
        }
    }
    ctx->pc = 0x1DA7F4u;
label_1da7f4:
    // 0x1da7f4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da7f8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1da7f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1da7fc: 0x25f313d0  addiu       $s3, $t7, 0x13D0
    ctx->pc = 0x1da7fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5072));
    // 0x1da800: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1da800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da804: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da804u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da808: 0x25d413b0  addiu       $s4, $t6, 0x13B0
    ctx->pc = 0x1da808u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 5040));
    // 0x1da80c: 0x25f513c0  addiu       $s5, $t7, 0x13C0
    ctx->pc = 0x1da80cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 5056));
    // 0x1da810: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da810u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da814: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x1DA814u;
    {
        const bool branch_taken_0x1da814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA814u;
        // 0x1da818: 0x25f713e8  addiu       $s7, $t7, 0x13E8 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 5096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da814) {
            ctx->pc = 0x1DA670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da670;
        }
    }
    ctx->pc = 0x1DA81Cu;
label_1da81c:
    // 0x1da81c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da81cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da820: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1da820u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1da824: 0x25f313f8  addiu       $s3, $t7, 0x13F8
    ctx->pc = 0x1da824u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5112));
    // 0x1da828: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x1DA828u;
    {
        const bool branch_taken_0x1da828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA828u;
        // 0x1da82c: 0x25d20fa8  addiu       $s2, $t6, 0xFA8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da828) {
            ctx->pc = 0x1DA664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da664;
        }
    }
    ctx->pc = 0x1DA830u;
label_1da830:
    // 0x1da830: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da830u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da834: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1da834u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1da838: 0x25f31410  addiu       $s3, $t7, 0x1410
    ctx->pc = 0x1da838u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5136));
    // 0x1da83c: 0x25d20fa8  addiu       $s2, $t6, 0xFA8
    ctx->pc = 0x1da83cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4008));
    // 0x1da840: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da840u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da844: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1da844u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1da848: 0x25f51430  addiu       $s5, $t7, 0x1430
    ctx->pc = 0x1da848u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 5168));
    // 0x1da84c: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x1DA84Cu;
    {
        const bool branch_taken_0x1da84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA84Cu;
        // 0x1da850: 0x25d41438  addiu       $s4, $t6, 0x1438 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 5176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da84c) {
            ctx->pc = 0x1DA66Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da66c;
        }
    }
    ctx->pc = 0x1DA854u;
    // 0x1da854: 0x0  nop
    ctx->pc = 0x1da854u;
    // NOP
label_1da858:
    // 0x1da858: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1da858u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1da85c: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1da85cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1da860: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA860u;
    SET_GPR_U32(ctx, 31, 0x1DA868u);
    ctx->pc = 0x1DA864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA860u;
    // 0x1da864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA860u, 0x1DA868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA868u;
label_1da868:
    // 0x1da868: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da86c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA86Cu;
    SET_GPR_U32(ctx, 31, 0x1DA874u);
    ctx->pc = 0x1DA870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA86Cu;
    // 0x1da870: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA86Cu, 0x1DA874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA874u;
label_1da874:
    // 0x1da874: 0x26101448  addiu       $s0, $s0, 0x1448
    ctx->pc = 0x1da874u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5192));
    // 0x1da878: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA878u;
    SET_GPR_U32(ctx, 31, 0x1DA880u);
    ctx->pc = 0x1DA87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA878u;
    // 0x1da87c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA878u, 0x1DA880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA880u;
label_1da880:
    // 0x1da880: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA880u;
    SET_GPR_U32(ctx, 31, 0x1DA888u);
    ctx->pc = 0x1DA884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA880u;
    // 0x1da884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA880u, 0x1DA888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA888u;
label_1da888:
    // 0x1da888: 0x0  nop
    ctx->pc = 0x1da888u;
    // NOP
    // 0x1da88c: 0x0  nop
    ctx->pc = 0x1da88cu;
    // NOP
    // 0x1da890: 0x0  nop
    ctx->pc = 0x1da890u;
    // NOP
    // 0x1da894: 0x0  nop
    ctx->pc = 0x1da894u;
    // NOP
    // 0x1da898: 0x0  nop
    ctx->pc = 0x1da898u;
    // NOP
label_1da89c:
    // 0x1da89c: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DA89Cu;
    {
        const bool branch_taken_0x1da89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da89c) {
            ctx->pc = 0x1DA89Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da89c;
        }
    }
    ctx->pc = 0x1DA8A4u;
label_1da8a4:
    // 0x1da8a4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da8a8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1da8a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1da8ac: 0x25f31460  addiu       $s3, $t7, 0x1460
    ctx->pc = 0x1da8acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 5216));
    // 0x1da8b0: 0x25d20fa8  addiu       $s2, $t6, 0xFA8
    ctx->pc = 0x1da8b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4008));
    // 0x1da8b4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da8b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da8b8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1da8b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1da8bc: 0x25f51430  addiu       $s5, $t7, 0x1430
    ctx->pc = 0x1da8bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 5168));
    // 0x1da8c0: 0x25d41438  addiu       $s4, $t6, 0x1438
    ctx->pc = 0x1da8c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 5176));
    // 0x1da8c4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1da8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1da8c8: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x1DA8C8u;
    {
        const bool branch_taken_0x1da8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA8C8u;
        // 0x1da8cc: 0x25f71478  addiu       $s7, $t7, 0x1478 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 5240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da8c8) {
            ctx->pc = 0x1DA670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da670;
        }
    }
    ctx->pc = 0x1DA8D0u;
}
