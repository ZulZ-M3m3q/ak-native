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

// Function: sub_001DB590
// Address: 0x1db590 - 0x1db840
void sub_001DB590_0x1db590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB590_0x1db590");
#endif

    switch (ctx->pc) {
        case 0x1db5b4u: goto label_1db5b4;
        case 0x1db5c0u: goto label_1db5c0;
        case 0x1db5ccu: goto label_1db5cc;
        case 0x1db5d8u: goto label_1db5d8;
        case 0x1db5e0u: goto label_1db5e0;
        case 0x1db5f4u: goto label_1db5f4;
        case 0x1db604u: goto label_1db604;
        case 0x1db620u: goto label_1db620;
        case 0x1db644u: goto label_1db644;
        case 0x1db658u: goto label_1db658;
        case 0x1db664u: goto label_1db664;
        case 0x1db670u: goto label_1db670;
        case 0x1db678u: goto label_1db678;
        case 0x1db68cu: goto label_1db68c;
        case 0x1db69cu: goto label_1db69c;
        case 0x1db6acu: goto label_1db6ac;
        case 0x1db6b4u: goto label_1db6b4;
        case 0x1db6bcu: goto label_1db6bc;
        case 0x1db6c4u: goto label_1db6c4;
        case 0x1db6c8u: goto label_1db6c8;
        case 0x1db6e0u: goto label_1db6e0;
        case 0x1db6f0u: goto label_1db6f0;
        case 0x1db714u: goto label_1db714;
        case 0x1db720u: goto label_1db720;
        case 0x1db750u: goto label_1db750;
        case 0x1db764u: goto label_1db764;
        case 0x1db78cu: goto label_1db78c;
        case 0x1db7b0u: goto label_1db7b0;
        case 0x1db7e0u: goto label_1db7e0;
        case 0x1db7f4u: goto label_1db7f4;
        case 0x1db81cu: goto label_1db81c;
        default: break;
    }

    ctx->pc = 0x1db590u;

    // 0x1db590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1db590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1db594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db598: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1db598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1db59c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1db59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1db5a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1db5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1db5a4: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1db5a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1db5a8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1db5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1db5ac: 0xc0835ea  jal         func_20D7A8
    ctx->pc = 0x1DB5ACu;
    SET_GPR_U32(ctx, 31, 0x1DB5B4u);
    ctx->pc = 0x1DB5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5ACu;
    // 0x1db5b0: 0x26101888  addiu       $s0, $s0, 0x1888 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7A8u, 0x1DB5ACu, 0x1DB5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5B4u;
label_1db5b4:
    // 0x1db5b4: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1db5b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db5b8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB5B8u;
    SET_GPR_U32(ctx, 31, 0x1DB5C0u);
    ctx->pc = 0x1DB5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5B8u;
    // 0x1db5bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB5B8u, 0x1DB5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5C0u;
label_1db5c0:
    // 0x1db5c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db5c4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB5C4u;
    SET_GPR_U32(ctx, 31, 0x1DB5CCu);
    ctx->pc = 0x1DB5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5C4u;
    // 0x1db5c8: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB5C4u, 0x1DB5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5CCu;
label_1db5cc:
    // 0x1db5cc: 0x26101898  addiu       $s0, $s0, 0x1898
    ctx->pc = 0x1db5ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6296));
    // 0x1db5d0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB5D0u;
    SET_GPR_U32(ctx, 31, 0x1DB5D8u);
    ctx->pc = 0x1DB5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5D0u;
    // 0x1db5d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB5D0u, 0x1DB5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5D8u;
label_1db5d8:
    // 0x1db5d8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB5D8u;
    SET_GPR_U32(ctx, 31, 0x1DB5E0u);
    ctx->pc = 0x1DB5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5D8u;
    // 0x1db5dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB5D8u, 0x1DB5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5E0u;
label_1db5e0:
    // 0x1db5e0: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1db5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1db5e4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1db5e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1db5e8: 0x25f06510  addiu       $s0, $t7, 0x6510
    ctx->pc = 0x1db5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 25872));
    // 0x1db5ec: 0x25d118c0  addiu       $s1, $t6, 0x18C0
    ctx->pc = 0x1db5ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 6336));
    // 0x1db5f0: 0x3c050147  lui         $a1, 0x147
    ctx->pc = 0x1db5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
label_1db5f4:
    // 0x1db5f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db5f8: 0x34a50200  ori         $a1, $a1, 0x200
    ctx->pc = 0x1db5f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)512);
    // 0x1db5fc: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x1DB5FCu;
    SET_GPR_U32(ctx, 31, 0x1DB604u);
    ctx->pc = 0x1DB600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5FCu;
    // 0x1db600: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x1DB5FCu, 0x1DB604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB604u;
label_1db604:
    // 0x1db604: 0x4400027  bltz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1DB604u;
    {
        const bool branch_taken_0x1db604 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1db604) {
            ctx->pc = 0x1DB6A4u;
            goto label_1db6a4;
        }
    }
    ctx->pc = 0x1DB60Cu;
    // 0x1db60c: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x1db60cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1db610: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1DB610u;
    {
        const bool branch_taken_0x1db610 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB610u;
        // 0x1db614: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db610) {
            ctx->pc = 0x1DB644u;
            goto label_1db644;
        }
    }
    ctx->pc = 0x1DB618u;
    // 0x1db618: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1db618u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1db61c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1db61cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1db620:
    // 0x1db620: 0x0  nop
    ctx->pc = 0x1db620u;
    // NOP
    // 0x1db624: 0x0  nop
    ctx->pc = 0x1db624u;
    // NOP
    // 0x1db628: 0x0  nop
    ctx->pc = 0x1db628u;
    // NOP
    // 0x1db62c: 0x0  nop
    ctx->pc = 0x1db62cu;
    // NOP
    // 0x1db630: 0x0  nop
    ctx->pc = 0x1db630u;
    // NOP
    // 0x1db634: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DB634u;
    {
        const bool branch_taken_0x1db634 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1DB638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB634u;
        // 0x1db638: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db634) {
            ctx->pc = 0x1DB620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db620;
        }
    }
    ctx->pc = 0x1DB63Cu;
    // 0x1db63c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1DB63Cu;
    {
        const bool branch_taken_0x1db63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB63Cu;
        // 0x1db640: 0x3c050147  lui         $a1, 0x147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db63c) {
            ctx->pc = 0x1DB5F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db5f4;
        }
    }
    ctx->pc = 0x1DB644u;
label_1db644:
    // 0x1db644: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1db644u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1db648: 0x26101888  addiu       $s0, $s0, 0x1888
    ctx->pc = 0x1db648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6280));
    // 0x1db64c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db650: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB650u;
    SET_GPR_U32(ctx, 31, 0x1DB658u);
    ctx->pc = 0x1DB654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB650u;
    // 0x1db654: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB650u, 0x1DB658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB658u;
label_1db658:
    // 0x1db658: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db65c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB65Cu;
    SET_GPR_U32(ctx, 31, 0x1DB664u);
    ctx->pc = 0x1DB660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB65Cu;
    // 0x1db660: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB65Cu, 0x1DB664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB664u;
label_1db664:
    // 0x1db664: 0x261018d0  addiu       $s0, $s0, 0x18D0
    ctx->pc = 0x1db664u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6352));
    // 0x1db668: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB668u;
    SET_GPR_U32(ctx, 31, 0x1DB670u);
    ctx->pc = 0x1DB66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB668u;
    // 0x1db66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB668u, 0x1DB670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB670u;
label_1db670:
    // 0x1db670: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB670u;
    SET_GPR_U32(ctx, 31, 0x1DB678u);
    ctx->pc = 0x1DB674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB670u;
    // 0x1db674: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB670u, 0x1DB678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB678u;
label_1db678:
    // 0x1db678: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1db678u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1db67c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1db67cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1db680: 0x25f06538  addiu       $s0, $t7, 0x6538
    ctx->pc = 0x1db680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 25912));
    // 0x1db684: 0x25d118c0  addiu       $s1, $t6, 0x18C0
    ctx->pc = 0x1db684u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 6336));
    // 0x1db688: 0x3c050147  lui         $a1, 0x147
    ctx->pc = 0x1db688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
label_1db68c:
    // 0x1db68c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db690: 0x34a50201  ori         $a1, $a1, 0x201
    ctx->pc = 0x1db690u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)513);
    // 0x1db694: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x1DB694u;
    SET_GPR_U32(ctx, 31, 0x1DB69Cu);
    ctx->pc = 0x1DB698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB694u;
    // 0x1db698: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x1DB694u, 0x1DB69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB69Cu;
label_1db69c:
    // 0x1db69c: 0x4430010  bgezl       $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DB69Cu;
    {
        const bool branch_taken_0x1db69c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1db69c) {
            ctx->pc = 0x1DB6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB69Cu;
            // 0x1db6a0: 0x8e0f0024  lw          $t7, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB6E0u;
            goto label_1db6e0;
        }
    }
    ctx->pc = 0x1DB6A4u;
label_1db6a4:
    // 0x1db6a4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB6A4u;
    SET_GPR_U32(ctx, 31, 0x1DB6ACu);
    ctx->pc = 0x1DB6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB6A4u;
    // 0x1db6a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB6A4u, 0x1DB6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB6ACu;
label_1db6ac:
    // 0x1db6ac: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB6ACu;
    SET_GPR_U32(ctx, 31, 0x1DB6B4u);
    ctx->pc = 0x1DB6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB6ACu;
    // 0x1db6b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB6ACu, 0x1DB6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB6B4u;
label_1db6b4:
    // 0x1db6b4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB6B4u;
    SET_GPR_U32(ctx, 31, 0x1DB6BCu);
    ctx->pc = 0x1DB6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB6B4u;
    // 0x1db6b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB6B4u, 0x1DB6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB6BCu;
label_1db6bc:
    // 0x1db6bc: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB6BCu;
    SET_GPR_U32(ctx, 31, 0x1DB6C4u);
    ctx->pc = 0x1DB6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB6BCu;
    // 0x1db6c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB6BCu, 0x1DB6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB6C4u;
label_1db6c4:
    // 0x1db6c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1db6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1db6c8:
    // 0x1db6c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1db6c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db6cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1db6ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1db6d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1db6d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db6d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1db6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB6D8u;
        // 0x1db6dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB6E0u;
label_1db6e0:
    // 0x1db6e0: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1DB6E0u;
    {
        const bool branch_taken_0x1db6e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB6E0u;
        // 0x1db6e4: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db6e0) {
            ctx->pc = 0x1DB714u;
            goto label_1db714;
        }
    }
    ctx->pc = 0x1DB6E8u;
    // 0x1db6e8: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1db6e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1db6ec: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1db6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1db6f0:
    // 0x1db6f0: 0x0  nop
    ctx->pc = 0x1db6f0u;
    // NOP
    // 0x1db6f4: 0x0  nop
    ctx->pc = 0x1db6f4u;
    // NOP
    // 0x1db6f8: 0x0  nop
    ctx->pc = 0x1db6f8u;
    // NOP
    // 0x1db6fc: 0x0  nop
    ctx->pc = 0x1db6fcu;
    // NOP
    // 0x1db700: 0x0  nop
    ctx->pc = 0x1db700u;
    // NOP
    // 0x1db704: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DB704u;
    {
        const bool branch_taken_0x1db704 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1DB708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB704u;
        // 0x1db708: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db704) {
            ctx->pc = 0x1DB6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db6f0;
        }
    }
    ctx->pc = 0x1DB70Cu;
    // 0x1db70c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1DB70Cu;
    {
        const bool branch_taken_0x1db70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB70Cu;
        // 0x1db710: 0x3c050147  lui         $a1, 0x147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db70c) {
            ctx->pc = 0x1DB68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db68c;
        }
    }
    ctx->pc = 0x1DB714u;
label_1db714:
    // 0x1db714: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1DB714u;
    {
        const bool branch_taken_0x1db714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB714u;
        // 0x1db718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db714) {
            ctx->pc = 0x1DB6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db6c8;
        }
    }
    ctx->pc = 0x1DB71Cu;
    // 0x1db71c: 0x0  nop
    ctx->pc = 0x1db71cu;
    // NOP
label_1db720:
    // 0x1db720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1db720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1db724: 0x28cf0400  slti        $t7, $a2, 0x400
    ctx->pc = 0x1db724u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1db728: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1db728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1db72c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1db72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1db730: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1db730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1db734: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1db734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db738: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1db738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1db73c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1db73cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db740: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1db740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1db744: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1db744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db748: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1DB748u;
    {
        const bool branch_taken_0x1db748 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB748u;
        // 0x1db74c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db748) {
            ctx->pc = 0x1DB774u;
            goto label_1db774;
        }
    }
    ctx->pc = 0x1DB750u;
label_1db750:
    // 0x1db750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db754: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1db754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db758: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x1db758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1db75c: 0xc076e10  jal         func_1DB840
    ctx->pc = 0x1DB75Cu;
    SET_GPR_U32(ctx, 31, 0x1DB764u);
    ctx->pc = 0x1DB760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB75Cu;
    // 0x1db760: 0x2610fc00  addiu       $s0, $s0, -0x400 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB840u, 0x1DB75Cu, 0x1DB764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB764u;
label_1db764:
    // 0x1db764: 0x26310400  addiu       $s1, $s1, 0x400
    ctx->pc = 0x1db764u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x1db768: 0x2a0f0400  slti        $t7, $s0, 0x400
    ctx->pc = 0x1db768u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1db76c: 0x11e0fff8  beqz        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DB76Cu;
    {
        const bool branch_taken_0x1db76c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB76Cu;
        // 0x1db770: 0x26520400  addiu       $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db76c) {
            ctx->pc = 0x1DB750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db750;
        }
    }
    ctx->pc = 0x1DB774u;
label_1db774:
    // 0x1db774: 0x1a000005  blez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB774u;
    {
        const bool branch_taken_0x1db774 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1DB778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB774u;
        // 0x1db778: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db774) {
            ctx->pc = 0x1DB78Cu;
            goto label_1db78c;
        }
    }
    ctx->pc = 0x1DB77Cu;
    // 0x1db77c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db780: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1db780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db784: 0xc076e10  jal         func_1DB840
    ctx->pc = 0x1DB784u;
    SET_GPR_U32(ctx, 31, 0x1DB78Cu);
    ctx->pc = 0x1DB788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB784u;
    // 0x1db788: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB840u, 0x1DB784u, 0x1DB78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB78Cu;
label_1db78c:
    // 0x1db78c: 0x2701023  subu        $v0, $s3, $s0
    ctx->pc = 0x1db78cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1db790: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1db790u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1db794: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1db794u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db798: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1db798u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db79c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1db79cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db7a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1db7a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB7A4u;
        // 0x1db7a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB7ACu;
    // 0x1db7ac: 0x0  nop
    ctx->pc = 0x1db7acu;
    // NOP
label_1db7b0:
    // 0x1db7b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1db7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1db7b4: 0x28cf0400  slti        $t7, $a2, 0x400
    ctx->pc = 0x1db7b4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1db7b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1db7b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1db7bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1db7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1db7c0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1db7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1db7c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1db7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db7c8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1db7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1db7cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1db7ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db7d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1db7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1db7d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1db7d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db7d8: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1DB7D8u;
    {
        const bool branch_taken_0x1db7d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB7D8u;
        // 0x1db7dc: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db7d8) {
            ctx->pc = 0x1DB804u;
            goto label_1db804;
        }
    }
    ctx->pc = 0x1DB7E0u;
label_1db7e0:
    // 0x1db7e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db7e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1db7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db7e8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x1db7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1db7ec: 0xc076e2e  jal         func_1DB8B8
    ctx->pc = 0x1DB7ECu;
    SET_GPR_U32(ctx, 31, 0x1DB7F4u);
    ctx->pc = 0x1DB7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB7ECu;
    // 0x1db7f0: 0x2610fc00  addiu       $s0, $s0, -0x400 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8B8u, 0x1DB7ECu, 0x1DB7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB7F4u;
label_1db7f4:
    // 0x1db7f4: 0x26310400  addiu       $s1, $s1, 0x400
    ctx->pc = 0x1db7f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x1db7f8: 0x2a0f0400  slti        $t7, $s0, 0x400
    ctx->pc = 0x1db7f8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1db7fc: 0x11e0fff8  beqz        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DB7FCu;
    {
        const bool branch_taken_0x1db7fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB7FCu;
        // 0x1db800: 0x26520400  addiu       $s2, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db7fc) {
            ctx->pc = 0x1DB7E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db7e0;
        }
    }
    ctx->pc = 0x1DB804u;
label_1db804:
    // 0x1db804: 0x1a000005  blez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB804u;
    {
        const bool branch_taken_0x1db804 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1DB808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB804u;
        // 0x1db808: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db804) {
            ctx->pc = 0x1DB81Cu;
            goto label_1db81c;
        }
    }
    ctx->pc = 0x1DB80Cu;
    // 0x1db80c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1db80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db810: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1db810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db814: 0xc076e2e  jal         func_1DB8B8
    ctx->pc = 0x1DB814u;
    SET_GPR_U32(ctx, 31, 0x1DB81Cu);
    ctx->pc = 0x1DB818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB814u;
    // 0x1db818: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB8B8u, 0x1DB814u, 0x1DB81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB81Cu;
label_1db81c:
    // 0x1db81c: 0x2701023  subu        $v0, $s3, $s0
    ctx->pc = 0x1db81cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1db820: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1db820u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1db824: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1db824u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db828: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1db828u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db82c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1db82cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db830: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1db830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db834: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB834u;
        // 0x1db838: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB83Cu;
    // 0x1db83c: 0x0  nop
    ctx->pc = 0x1db83cu;
    // NOP
    ctx->pc = 0x1db840u;
}
