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

// Function: sub_0019F7D0
// Address: 0x19f7d0 - 0x19f980
void sub_0019F7D0_0x19f7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F7D0_0x19f7d0");
#endif

    switch (ctx->pc) {
        case 0x19f818u: goto label_19f818;
        case 0x19f830u: goto label_19f830;
        case 0x19f838u: goto label_19f838;
        case 0x19f858u: goto label_19f858;
        case 0x19f86cu: goto label_19f86c;
        case 0x19f874u: goto label_19f874;
        case 0x19f8a8u: goto label_19f8a8;
        case 0x19f8c4u: goto label_19f8c4;
        case 0x19f8ccu: goto label_19f8cc;
        case 0x19f900u: goto label_19f900;
        case 0x19f908u: goto label_19f908;
        case 0x19f94cu: goto label_19f94c;
        case 0x19f960u: goto label_19f960;
        case 0x19f968u: goto label_19f968;
        default: break;
    }

    ctx->pc = 0x19f7d0u;

    // 0x19f7d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19f7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19f7d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19f7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19f7d8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19f7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19f7dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19f7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19f7e0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19f7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x19f7e4: 0x24920018  addiu       $s2, $a0, 0x18
    ctx->pc = 0x19f7e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x19f7e8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x19f7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x19f7ec: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x19f7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x19f7f0: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x19f7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x19f7f4: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x19f7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x19f7f8: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x19f7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x19f7fc: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x19f7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x19f800: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x19f800u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x19f804: 0x12120011  beq         $s0, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x19F804u;
    {
        const bool branch_taken_0x19f804 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x19F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F804u;
        // 0x19f808: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f804) {
            ctx->pc = 0x19F84Cu;
            goto label_19f84c;
        }
    }
    ctx->pc = 0x19F80Cu;
    // 0x19f80c: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x19f80cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
    // 0x19f810: 0x3c140037  lui         $s4, 0x37
    ctx->pc = 0x19f810u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)55 << 16));
    // 0x19f814: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x19f814u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
label_19f818:
    // 0x19f818: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19f818u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19f81c: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x19F81Cu;
    {
        const bool branch_taken_0x19f81c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F81Cu;
        // 0x19f820: 0x2685c138  addiu       $a1, $s4, -0x3EC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294951224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f81c) {
            ctx->pc = 0x19F844u;
            goto label_19f844;
        }
    }
    ctx->pc = 0x19F824u;
    // 0x19f824: 0x26a4c128  addiu       $a0, $s5, -0x3ED8
    ctx->pc = 0x19f824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294951208));
    // 0x19f828: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F828u;
    SET_GPR_U32(ctx, 31, 0x19F830u);
    ctx->pc = 0x19F82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F828u;
    // 0x19f82c: 0x24060164  addiu       $a2, $zero, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F828u, 0x19F830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F830u;
label_19f830:
    // 0x19f830: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F830u;
    SET_GPR_U32(ctx, 31, 0x19F838u);
    ctx->pc = 0x19F834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F830u;
    // 0x19f834: 0x2664c158  addiu       $a0, $s3, -0x3EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294951256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F830u, 0x19F838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F838u;
label_19f838:
    // 0x19f838: 0x0  nop
    ctx->pc = 0x19f838u;
    // NOP
    // 0x19f83c: 0xd  break       0
    ctx->pc = 0x19f83cu;
    runtime->handleBreak(rdram, ctx);
    // 0x19f840: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19f840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19f844:
    // 0x19f844: 0x15f2fff4  bne         $t7, $s2, . + 4 + (-0xC << 2)
    ctx->pc = 0x19F844u;
    {
        const bool branch_taken_0x19f844 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 18));
        ctx->pc = 0x19F848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F844u;
        // 0x19f848: 0x1e0802d  daddu       $s0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f844) {
            ctx->pc = 0x19F818u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f818;
        }
    }
    ctx->pc = 0x19F84Cu;
label_19f84c:
    // 0x19f84c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19f84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f850: 0xc067cdc  jal         func_19F370
    ctx->pc = 0x19F850u;
    SET_GPR_U32(ctx, 31, 0x19F858u);
    ctx->pc = 0x19F854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F850u;
    // 0x19f854: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F370u, 0x19F850u, 0x19F858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F858u;
label_19f858:
    // 0x19f858: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x19f858u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f85c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19f85cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f860: 0x3c120037  lui         $s2, 0x37
    ctx->pc = 0x19f860u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)55 << 16));
    // 0x19f864: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x19f864u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    // 0x19f868: 0x3c140037  lui         $s4, 0x37
    ctx->pc = 0x19f868u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)55 << 16));
label_19f86c:
    // 0x19f86c: 0xc067cde  jal         func_19F378
    ctx->pc = 0x19F86Cu;
    SET_GPR_U32(ctx, 31, 0x19F874u);
    ctx->pc = 0x19F870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F86Cu;
    // 0x19f870: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F378u, 0x19F86Cu, 0x19F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F874u;
label_19f874:
    // 0x19f874: 0x2644c128  addiu       $a0, $s2, -0x3ED8
    ctx->pc = 0x19f874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294951208));
    // 0x19f878: 0x2625c138  addiu       $a1, $s1, -0x3EC8
    ctx->pc = 0x19f878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951224));
    // 0x19f87c: 0x16020033  bne         $s0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x19F87Cu;
    {
        const bool branch_taken_0x19f87c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F87Cu;
        // 0x19f880: 0x24060169  addiu       $a2, $zero, 0x169 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 361));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f87c) {
            ctx->pc = 0x19F94Cu;
            goto label_19f94c;
        }
    }
    ctx->pc = 0x19F884u;
    // 0x19f884: 0x8e700034  lw          $s0, 0x34($s3)
    ctx->pc = 0x19f884u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x19f888: 0x8e6f0030  lw          $t7, 0x30($s3)
    ctx->pc = 0x19f888u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x19f88c: 0x120f0023  beq         $s0, $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x19F88Cu;
    {
        const bool branch_taken_0x19f88c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x19F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F88Cu;
        // 0x19f890: 0x3c1e0037  lui         $fp, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f88c) {
            ctx->pc = 0x19F91Cu;
            goto label_19f91c;
        }
    }
    ctx->pc = 0x19F894u;
    // 0x19f894: 0x3c170037  lui         $s7, 0x37
    ctx->pc = 0x19f894u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)55 << 16));
    // 0x19f898: 0x3c160037  lui         $s6, 0x37
    ctx->pc = 0x19f898u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)55 << 16));
    // 0x19f89c: 0x3c0a82d  daddu       $s5, $fp, $zero
    ctx->pc = 0x19f89cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f8a0: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x19f8a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f8a4: 0x2c0902d  daddu       $s2, $s6, $zero
    ctx->pc = 0x19f8a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_19f8a8:
    // 0x19f8a8: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x19f8a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19f8ac: 0x55c0000b  bnel        $t6, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x19F8ACu;
    {
        const bool branch_taken_0x19f8ac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f8ac) {
            ctx->pc = 0x19F8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F8ACu;
            // 0x19f8b0: 0x8e6f0034  lw          $t7, 0x34($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F8DCu;
            goto label_19f8dc;
        }
    }
    ctx->pc = 0x19F8B4u;
    // 0x19f8b4: 0x27c4c128  addiu       $a0, $fp, -0x3ED8
    ctx->pc = 0x19f8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951208));
    // 0x19f8b8: 0x26e5c138  addiu       $a1, $s7, -0x3EC8
    ctx->pc = 0x19f8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951224));
    // 0x19f8bc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F8BCu;
    SET_GPR_U32(ctx, 31, 0x19F8C4u);
    ctx->pc = 0x19F8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F8BCu;
    // 0x19f8c0: 0x2406016e  addiu       $a2, $zero, 0x16E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F8BCu, 0x19F8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8C4u;
label_19f8c4:
    // 0x19f8c4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F8C4u;
    SET_GPR_U32(ctx, 31, 0x19F8CCu);
    ctx->pc = 0x19F8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F8C4u;
    // 0x19f8c8: 0x26c4c158  addiu       $a0, $s6, -0x3EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294951256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F8C4u, 0x19F8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F8CCu;
label_19f8cc:
    // 0x19f8cc: 0x0  nop
    ctx->pc = 0x19f8ccu;
    // NOP
    // 0x19f8d0: 0xd  break       0
    ctx->pc = 0x19f8d0u;
    runtime->handleBreak(rdram, ctx);
    // 0x19f8d4: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x19f8d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19f8d8: 0x8e6f0034  lw          $t7, 0x34($s3)
    ctx->pc = 0x19f8d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
label_19f8dc:
    // 0x19f8dc: 0x120f000c  beq         $s0, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x19F8DCu;
    {
        const bool branch_taken_0x19f8dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x19F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8DCu;
        // 0x19f8e0: 0x20e8821  addu        $s1, $s0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8dc) {
            ctx->pc = 0x19F910u;
            goto label_19f910;
        }
    }
    ctx->pc = 0x19F8E4u;
    // 0x19f8e4: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x19f8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x19f8e8: 0x22f7823  subu        $t7, $s1, $t7
    ctx->pc = 0x19f8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x19f8ec: 0x11f00008  beq         $t7, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19F8ECu;
    {
        const bool branch_taken_0x19f8ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x19F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F8ECu;
        // 0x19f8f0: 0x2685c138  addiu       $a1, $s4, -0x3EC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294951224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f8ec) {
            ctx->pc = 0x19F910u;
            goto label_19f910;
        }
    }
    ctx->pc = 0x19F8F4u;
    // 0x19f8f4: 0x26a4c128  addiu       $a0, $s5, -0x3ED8
    ctx->pc = 0x19f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294951208));
    // 0x19f8f8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F8F8u;
    SET_GPR_U32(ctx, 31, 0x19F900u);
    ctx->pc = 0x19F8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F8F8u;
    // 0x19f8fc: 0x24060171  addiu       $a2, $zero, 0x171 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 369));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F8F8u, 0x19F900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F900u;
label_19f900:
    // 0x19f900: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F900u;
    SET_GPR_U32(ctx, 31, 0x19F908u);
    ctx->pc = 0x19F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F900u;
    // 0x19f904: 0x2644c158  addiu       $a0, $s2, -0x3EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294951256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F900u, 0x19F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F908u;
label_19f908:
    // 0x19f908: 0x0  nop
    ctx->pc = 0x19f908u;
    // NOP
    // 0x19f90c: 0xd  break       0
    ctx->pc = 0x19f90cu;
    runtime->handleBreak(rdram, ctx);
label_19f910:
    // 0x19f910: 0x8e6f0030  lw          $t7, 0x30($s3)
    ctx->pc = 0x19f910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x19f914: 0x162fffe4  bne         $s1, $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x19F914u;
    {
        const bool branch_taken_0x19f914 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x19F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F914u;
        // 0x19f918: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f914) {
            ctx->pc = 0x19F8A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f8a8;
        }
    }
    ctx->pc = 0x19F91Cu;
label_19f91c:
    // 0x19f91c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19f91cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f920: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19f920u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19f924: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19f924u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f928: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19f928u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19f92c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x19f92cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19f930: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x19f930u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x19f934: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x19f934u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19f938: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x19f938u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x19f93c: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x19f93cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19f940: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x19f940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x19f944: 0x3e00008  jr          $ra
    ctx->pc = 0x19F944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F944u;
        // 0x19f948: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F94Cu;
label_19f94c:
    // 0x19f94c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19f94cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19f950: 0x55e0ffc6  bnel        $t7, $zero, . + 4 + (-0x3A << 2)
    ctx->pc = 0x19F950u;
    {
        const bool branch_taken_0x19f950 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f950) {
            ctx->pc = 0x19F954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F950u;
            // 0x19f954: 0x1e0802d  daddu       $s0, $t7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F86Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f86c;
        }
    }
    ctx->pc = 0x19F958u;
    // 0x19f958: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F958u;
    SET_GPR_U32(ctx, 31, 0x19F960u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F958u, 0x19F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F960u;
label_19f960:
    // 0x19f960: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x19F960u;
    SET_GPR_U32(ctx, 31, 0x19F968u);
    ctx->pc = 0x19F964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F960u;
    // 0x19f964: 0x2684c158  addiu       $a0, $s4, -0x3EA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294951256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19F960u, 0x19F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F968u;
label_19f968:
    // 0x19f968: 0x0  nop
    ctx->pc = 0x19f968u;
    // NOP
    // 0x19f96c: 0xd  break       0
    ctx->pc = 0x19f96cu;
    runtime->handleBreak(rdram, ctx);
    // 0x19f970: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19f970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19f974: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x19F974u;
    {
        const bool branch_taken_0x19f974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F974u;
        // 0x19f978: 0x1e0802d  daddu       $s0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f974) {
            ctx->pc = 0x19F86Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f86c;
        }
    }
    ctx->pc = 0x19F97Cu;
    // 0x19f97c: 0x0  nop
    ctx->pc = 0x19f97cu;
    // NOP
    ctx->pc = 0x19f980u;
}
