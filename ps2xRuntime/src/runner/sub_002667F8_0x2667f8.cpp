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

// Function: sub_002667F8
// Address: 0x2667f8 - 0x266a00
void sub_002667F8_0x2667f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002667F8_0x2667f8");
#endif

    switch (ctx->pc) {
        case 0x266834u: goto label_266834;
        case 0x26686cu: goto label_26686c;
        case 0x2668b0u: goto label_2668b0;
        case 0x2668c0u: goto label_2668c0;
        case 0x266910u: goto label_266910;
        case 0x266914u: goto label_266914;
        case 0x266924u: goto label_266924;
        case 0x266944u: goto label_266944;
        case 0x26696cu: goto label_26696c;
        case 0x266980u: goto label_266980;
        case 0x266988u: goto label_266988;
        case 0x26699cu: goto label_26699c;
        case 0x2669b4u: goto label_2669b4;
        case 0x2669d8u: goto label_2669d8;
        case 0x2669e0u: goto label_2669e0;
        case 0x2669e8u: goto label_2669e8;
        case 0x2669f0u: goto label_2669f0;
        case 0x2669fcu: goto label_2669fc;
        default: break;
    }

    ctx->pc = 0x2667f8u;

    // 0x2667f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2667f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2667fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2667fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266800: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x266800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x266804: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x266804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x266808: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x266808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x26680c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26680cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266810: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x266810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x266814: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x266814u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266818: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x266818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x26681c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x26681cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266820: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x266820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x266824: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x266824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266828: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x266828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x26682c: 0xc099932  jal         func_2664C8
    ctx->pc = 0x26682Cu;
    SET_GPR_U32(ctx, 31, 0x266834u);
    ctx->pc = 0x266830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26682Cu;
    // 0x266830: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2664C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2664C8u, 0x26682Cu, 0x266834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266834u;
label_266834:
    // 0x266834: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x266834u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266838: 0x11e0003a  beqz        $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x266838u;
    {
        const bool branch_taken_0x266838 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x26683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266838u;
        // 0x26683c: 0x3c0e7fff  lui         $t6, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266838) {
            ctx->pc = 0x266924u;
            goto label_266924;
        }
    }
    ctx->pc = 0x266840u;
    // 0x266840: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x266840u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x266844: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x266844u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x266848: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x266848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x26684c: 0x22f6821  addu        $t5, $s1, $t7
    ctx->pc = 0x26684cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x266850: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x266850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x266854: 0x8db200c0  lw          $s2, 0xC0($t5)
    ctx->pc = 0x266854u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 192)));
    // 0x266858: 0x8df0000c  lw          $s0, 0xC($t7)
    ctx->pc = 0x266858u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x26685c: 0x8db500c8  lw          $s5, 0xC8($t5)
    ctx->pc = 0x26685cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 200)));
    // 0x266860: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x266860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266864: 0xc098072  jal         func_2601C8
    ctx->pc = 0x266864u;
    SET_GPR_U32(ctx, 31, 0x26686Cu);
    ctx->pc = 0x266868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266864u;
    // 0x266868: 0x1d0800a  movz        $s0, $t6, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x266864u, 0x26686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26686Cu;
label_26686c:
    // 0x26686c: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x26686cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x266870: 0x8eae0018  lw          $t6, 0x18($s5)
    ctx->pc = 0x266870u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x266874: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x266874u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x266878: 0x27827  nor         $t7, $zero, $v0
    ctx->pc = 0x266878u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x26687c: 0x30ad00ff  andi        $t5, $a1, 0xFF
    ctx->pc = 0x26687cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x266880: 0x2deb0001  sltiu       $t3, $t7, 0x1
    ctx->pc = 0x266880u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x266884: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x266884u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x266888: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x266888u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x26688c: 0x81cf0001  lb          $t7, 0x1($t6)
    ctx->pc = 0x26688cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x266890: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x266890u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x266894: 0x1a00001a  blez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x266894u;
    {
        const bool branch_taken_0x266894 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x266898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266894u;
        // 0x266898: 0xf782b  sltu        $t7, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x266894) {
            ctx->pc = 0x266900u;
            goto label_266900;
        }
    }
    ctx->pc = 0x26689Cu;
    // 0x26689c: 0x55600033  bnel        $t3, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x26689Cu;
    {
        const bool branch_taken_0x26689c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x26689c) {
            ctx->pc = 0x2668A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26689Cu;
            // 0x2668a0: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26696Cu;
            goto label_26696c;
        }
    }
    ctx->pc = 0x2668A4u;
    // 0x2668a4: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x2668A4u;
    {
        const bool branch_taken_0x2668a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2668a4) {
            ctx->pc = 0x266900u;
            goto label_266900;
        }
    }
    ctx->pc = 0x2668ACu;
    // 0x2668ac: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x2668acu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
label_2668b0:
    // 0x2668b0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2668b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2668b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2668b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2668b8: 0xc098072  jal         func_2601C8
    ctx->pc = 0x2668B8u;
    SET_GPR_U32(ctx, 31, 0x2668C0u);
    ctx->pc = 0x2668BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2668B8u;
    // 0x2668bc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x2668B8u, 0x2668C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2668C0u;
label_2668c0:
    // 0x2668c0: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x2668c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2668c4: 0x8eae0018  lw          $t6, 0x18($s5)
    ctx->pc = 0x2668c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x2668c8: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x2668c8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x2668cc: 0x27827  nor         $t7, $zero, $v0
    ctx->pc = 0x2668ccu;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x2668d0: 0x30ad00ff  andi        $t5, $a1, 0xFF
    ctx->pc = 0x2668d0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2668d4: 0x2deb0001  sltiu       $t3, $t7, 0x1
    ctx->pc = 0x2668d4u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2668d8: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x2668d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x2668dc: 0x290602a  slt         $t4, $s4, $s0
    ctx->pc = 0x2668dcu;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2668e0: 0x81cf0001  lb          $t7, 0x1($t6)
    ctx->pc = 0x2668e0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x2668e4: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x2668e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x2668e8: 0x11800005  beqz        $t4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2668E8u;
    {
        const bool branch_taken_0x2668e8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x2668ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2668E8u;
        // 0x2668ec: 0xf782b  sltu        $t7, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2668e8) {
            ctx->pc = 0x266900u;
            goto label_266900;
        }
    }
    ctx->pc = 0x2668F0u;
    // 0x2668f0: 0x5560001e  bnel        $t3, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x2668F0u;
    {
        const bool branch_taken_0x2668f0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x2668f0) {
            ctx->pc = 0x2668F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2668F0u;
            // 0x2668f4: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26696Cu;
            goto label_26696c;
        }
    }
    ctx->pc = 0x2668F8u;
    // 0x2668f8: 0x51e0ffed  beql        $t7, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2668F8u;
    {
        const bool branch_taken_0x2668f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2668f8) {
            ctx->pc = 0x2668FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2668F8u;
            // 0x2668fc: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2668B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2668b0;
        }
    }
    ctx->pc = 0x266900u;
label_266900:
    // 0x266900: 0x5560001a  bnel        $t3, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x266900u;
    {
        const bool branch_taken_0x266900 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x266900) {
            ctx->pc = 0x266904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266900u;
            // 0x266904: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26696Cu;
            goto label_26696c;
        }
    }
    ctx->pc = 0x266908u;
    // 0x266908: 0xc09809a  jal         func_260268
    ctx->pc = 0x266908u;
    SET_GPR_U32(ctx, 31, 0x266910u);
    ctx->pc = 0x26690Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266908u;
    // 0x26690c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260268u, 0x266908u, 0x266910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266910u;
label_266910:
    // 0x266910: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x266910u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_266914:
    // 0x266914: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x266914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x266918: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x26691c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x26691cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x266920: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x266920u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
label_266924:
    // 0x266924: 0x16800008  bnez        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x266924u;
    {
        const bool branch_taken_0x266924 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x266928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266924u;
        // 0x266928: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266924) {
            ctx->pc = 0x266948u;
            goto label_266948;
        }
    }
    ctx->pc = 0x26692Cu;
    // 0x26692c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26692cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x266930: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x266930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266934: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x266934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x266938: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x26693c: 0xc098b96  jal         func_262E58
    ctx->pc = 0x26693Cu;
    SET_GPR_U32(ctx, 31, 0x266944u);
    ctx->pc = 0x266940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26693Cu;
    // 0x266940: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26693Cu, 0x266944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266944u;
label_266944:
    // 0x266944: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x266944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_266948:
    // 0x266948: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x266948u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26694c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26694cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x266950: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x266950u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x266954: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x266954u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x266958: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x266958u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26695c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x26695cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x266960: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x266960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x266964: 0x3e00008  jr          $ra
    ctx->pc = 0x266964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266964u;
        // 0x266968: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26696Cu;
label_26696c:
    // 0x26696c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26696cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266970: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x266970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x266974: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x266974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x266978: 0xc098b96  jal         func_262E58
    ctx->pc = 0x266978u;
    SET_GPR_U32(ctx, 31, 0x266980u);
    ctx->pc = 0x26697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266978u;
    // 0x26697c: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x266978u, 0x266980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266980u;
label_266980:
    // 0x266980: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x266980u;
    {
        const bool branch_taken_0x266980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266980u;
        // 0x266984: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266980) {
            ctx->pc = 0x266914u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266914;
        }
    }
    ctx->pc = 0x266988u;
label_266988:
    // 0x266988: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x266988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26698c: 0x14af0019  bne         $a1, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x26698Cu;
    {
        const bool branch_taken_0x26698c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x26698c) {
            ctx->pc = 0x2669F4u;
            goto label_2669f4;
        }
    }
    ctx->pc = 0x266994u;
    // 0x266994: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x266994u;
    SET_GPR_U32(ctx, 31, 0x26699Cu);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x266994u, 0x26699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26699Cu;
label_26699c:
    // 0x26699c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26699cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2669a0: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2669a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2669a4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2669a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x2669a8: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x2669a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x2669ac: 0xc098b96  jal         func_262E58
    ctx->pc = 0x2669ACu;
    SET_GPR_U32(ctx, 31, 0x2669B4u);
    ctx->pc = 0x2669B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2669ACu;
    // 0x2669b0: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x2669ACu, 0x2669B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2669B4u;
label_2669b4:
    // 0x2669b4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2669b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2669b8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2669b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2669bc: 0x22e7021  addu        $t6, $s1, $t6
    ctx->pc = 0x2669bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x2669c0: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x2669c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
    // 0x2669c4: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x2669c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x2669c8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2669C8u;
    {
        const bool branch_taken_0x2669c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2669c8) {
            ctx->pc = 0x2669D8u;
            goto label_2669d8;
        }
    }
    ctx->pc = 0x2669D0u;
    // 0x2669d0: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x2669D0u;
    SET_GPR_U32(ctx, 31, 0x2669D8u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x2669D0u, 0x2669D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2669D8u;
label_2669d8:
    // 0x2669d8: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x2669D8u;
    SET_GPR_U32(ctx, 31, 0x2669E0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2669D8u, 0x2669E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2669E0u;
label_2669e0:
    // 0x2669e0: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x2669E0u;
    {
        const bool branch_taken_0x2669e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2669e0) {
            ctx->pc = 0x266924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_266924;
        }
    }
    ctx->pc = 0x2669E8u;
label_2669e8:
    // 0x2669e8: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x2669E8u;
    SET_GPR_U32(ctx, 31, 0x2669F0u);
    ctx->pc = 0x2669ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2669E8u;
    // 0x2669ec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x2669E8u, 0x2669F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2669F0u;
label_2669f0:
    // 0x2669f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2669f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2669f4:
    // 0x2669f4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2669F4u;
    SET_GPR_U32(ctx, 31, 0x2669FCu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2669F4u, 0x2669FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2669FCu;
label_2669fc:
    // 0x2669fc: 0x0  nop
    ctx->pc = 0x2669fcu;
    // NOP
    ctx->pc = 0x266a00u;
}
