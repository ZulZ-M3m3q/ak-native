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

// Function: sub_001FB7D8
// Address: 0x1fb7d8 - 0x1fbae8
void sub_001FB7D8_0x1fb7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB7D8_0x1fb7d8");
#endif

    switch (ctx->pc) {
        case 0x1fb828u: goto label_1fb828;
        case 0x1fb878u: goto label_1fb878;
        case 0x1fb898u: goto label_1fb898;
        case 0x1fb8acu: goto label_1fb8ac;
        case 0x1fb8c4u: goto label_1fb8c4;
        case 0x1fb8d8u: goto label_1fb8d8;
        case 0x1fb8ecu: goto label_1fb8ec;
        case 0x1fb8f8u: goto label_1fb8f8;
        case 0x1fb8fcu: goto label_1fb8fc;
        case 0x1fb900u: goto label_1fb900;
        case 0x1fb92cu: goto label_1fb92c;
        case 0x1fb97cu: goto label_1fb97c;
        case 0x1fb9a8u: goto label_1fb9a8;
        case 0x1fb9b8u: goto label_1fb9b8;
        case 0x1fb9d0u: goto label_1fb9d0;
        case 0x1fb9e0u: goto label_1fb9e0;
        case 0x1fb9fcu: goto label_1fb9fc;
        case 0x1fba20u: goto label_1fba20;
        case 0x1fba34u: goto label_1fba34;
        case 0x1fba48u: goto label_1fba48;
        case 0x1fba58u: goto label_1fba58;
        case 0x1fba78u: goto label_1fba78;
        case 0x1fbaa4u: goto label_1fbaa4;
        case 0x1fbab4u: goto label_1fbab4;
        case 0x1fbad0u: goto label_1fbad0;
        case 0x1fbadcu: goto label_1fbadc;
        default: break;
    }

    ctx->pc = 0x1fb7d8u;

    // 0x1fb7d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fb7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fb7dc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fb7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1fb7e0: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1fb7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1fb7e4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fb7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fb7e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1fb7e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb7ec: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fb7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fb7f0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1fb7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1fb7f4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1fb7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1fb7f8: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1fb7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1fb7fc: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1fb7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1fb800: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1fb800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1fb804: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1fb804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1fb808: 0xdc8e0010  ld          $t6, 0x10($a0)
    ctx->pc = 0x1fb808u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1fb80c: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x1fb80cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x1fb810: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fb810u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb814: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fb814u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fb818: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB818u;
    {
        const bool branch_taken_0x1fb818 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB818u;
        // 0x1fb81c: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb818) {
            ctx->pc = 0x1FB83Cu;
            goto label_1fb83c;
        }
    }
    ctx->pc = 0x1FB820u;
    // 0x1fb820: 0xc07ef26  jal         func_1FBC98
    ctx->pc = 0x1FB820u;
    SET_GPR_U32(ctx, 31, 0x1FB828u);
    ctx->pc = 0x1FBC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBC98u, 0x1FB820u, 0x1FB828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB828u;
label_1fb828:
    // 0x1fb828: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1fb828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fb82c: 0x2cf782b  sltu        $t7, $s6, $t7
    ctx->pc = 0x1fb82cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1fb830: 0x15e00032  bnez        $t7, . + 4 + (0x32 << 2)
    ctx->pc = 0x1FB830u;
    {
        const bool branch_taken_0x1fb830 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB830u;
        // 0x1fb834: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb830) {
            ctx->pc = 0x1FB8FCu;
            goto label_1fb8fc;
        }
    }
    ctx->pc = 0x1FB838u;
    // 0x1fb838: 0xde4e0010  ld          $t6, 0x10($s2)
    ctx->pc = 0x1fb838u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 18), 16)));
label_1fb83c:
    // 0x1fb83c: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x1fb83cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x1fb840: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fb840u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb844: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fb844u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fb848: 0x11e0008b  beqz        $t7, . + 4 + (0x8B << 2)
    ctx->pc = 0x1FB848u;
    {
        const bool branch_taken_0x1fb848 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB848u;
        // 0x1fb84c: 0xe78ba  dsrl        $t7, $t6, 2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> 2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb848) {
            ctx->pc = 0x1FBA78u;
            goto label_1fba78;
        }
    }
    ctx->pc = 0x1FB850u;
    // 0x1fb850: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1fb850u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1fb854: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fb854u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb858: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fb858u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fb85c: 0x11e0003c  beqz        $t7, . + 4 + (0x3C << 2)
    ctx->pc = 0x1FB85Cu;
    {
        const bool branch_taken_0x1fb85c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB85Cu;
        // 0x1fb860: 0xe78fa  dsrl        $t7, $t6, 3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> 3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb85c) {
            ctx->pc = 0x1FB950u;
            goto label_1fb950;
        }
    }
    ctx->pc = 0x1FB864u;
    // 0x1fb864: 0x8e5e000c  lw          $fp, 0xC($s2)
    ctx->pc = 0x1fb864u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1fb868: 0x8fd50004  lw          $s5, 0x4($fp)
    ctx->pc = 0x1fb868u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1fb86c: 0x12a00022  beqz        $s5, . + 4 + (0x22 << 2)
    ctx->pc = 0x1FB86Cu;
    {
        const bool branch_taken_0x1fb86c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB86Cu;
        // 0x1fb870: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb86c) {
            ctx->pc = 0x1FB8F8u;
            goto label_1fb8f8;
        }
    }
    ctx->pc = 0x1FB874u;
    // 0x1fb874: 0x2f57021  addu        $t6, $s7, $s5
    ctx->pc = 0x1fb874u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
label_1fb878:
    // 0x1fb878: 0xea042  srl         $s4, $t6, 1
    ctx->pc = 0x1fb878u;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x1fb87c: 0x147880  sll         $t7, $s4, 2
    ctx->pc = 0x1fb87cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1fb880: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1fb880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1fb884: 0x8df30008  lw          $s3, 0x8($t7)
    ctx->pc = 0x1fb884u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1fb888: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x1fb888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1fb88c: 0x2642023  subu        $a0, $s3, $a0
    ctx->pc = 0x1fb88cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1fb890: 0xc07eb84  jal         func_1FAE10
    ctx->pc = 0x1FB890u;
    SET_GPR_U32(ctx, 31, 0x1FB898u);
    ctx->pc = 0x1FB894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB890u;
    // 0x1fb894: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAE10u, 0x1FB890u, 0x1FB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB898u;
label_1fb898:
    // 0x1fb898: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1fb898u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fb89c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fb89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb8a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1fb8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb8a4: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FB8A4u;
    SET_GPR_U32(ctx, 31, 0x1FB8ACu);
    ctx->pc = 0x1FB8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB8A4u;
    // 0x1fb8a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FB8A4u, 0x1FB8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8ACu;
label_1fb8ac:
    // 0x1fb8ac: 0x3210000f  andi        $s0, $s0, 0xF
    ctx->pc = 0x1fb8acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x1fb8b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fb8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb8b4: 0x26660008  addiu       $a2, $s3, 0x8
    ctx->pc = 0x1fb8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1fb8b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fb8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb8bc: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FB8BCu;
    SET_GPR_U32(ctx, 31, 0x1FB8C4u);
    ctx->pc = 0x1FB8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB8BCu;
    // 0x1fb8c0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FB8BCu, 0x1FB8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8C4u;
label_1fb8c4:
    // 0x1fb8c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1fb8c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb8c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fb8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb8cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fb8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb8d0: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FB8D0u;
    SET_GPR_U32(ctx, 31, 0x1FB8D8u);
    ctx->pc = 0x1FB8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB8D0u;
    // 0x1fb8d4: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FB8D0u, 0x1FB8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB8D8u;
label_1fb8d8:
    // 0x1fb8d8: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1fb8d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb8dc: 0x2ce782b  sltu        $t7, $s6, $t6
    ctx->pc = 0x1fb8dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1fb8e0: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FB8E0u;
    {
        const bool branch_taken_0x1fb8e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB8E0u;
        // 0x1fb8e4: 0x2f4782b  sltu        $t7, $s7, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb8e0) {
            ctx->pc = 0x1FB92Cu;
            goto label_1fb92c;
        }
    }
    ctx->pc = 0x1FB8E8u;
    // 0x1fb8e8: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x1fb8e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1fb8ec:
    // 0x1fb8ec: 0x55e0ffe2  bnel        $t7, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1FB8ECu;
    {
        const bool branch_taken_0x1fb8ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb8ec) {
            ctx->pc = 0x1FB8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB8ECu;
            // 0x1fb8f0: 0x2f57021  addu        $t6, $s7, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb878;
        }
    }
    ctx->pc = 0x1FB8F4u;
    // 0x1fb8f4: 0x0  nop
    ctx->pc = 0x1fb8f4u;
    // NOP
label_1fb8f8:
    // 0x1fb8f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1fb8f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fb8fc:
    // 0x1fb8fc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fb8fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fb900:
    // 0x1fb900: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fb900u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fb904: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fb904u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fb908: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fb908u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fb90c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1fb90cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fb910: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1fb910u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fb914: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1fb914u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fb918: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1fb918u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1fb91c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1fb91cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fb920: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1fb920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1fb924: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB924u;
        // 0x1fb928: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB92Cu;
label_1fb92c:
    // 0x1fb92c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1fb92cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fb930: 0x26970001  addiu       $s7, $s4, 0x1
    ctx->pc = 0x1fb930u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1fb934: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1fb934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1fb938: 0x2cf782b  sltu        $t7, $s6, $t7
    ctx->pc = 0x1fb938u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1fb93c: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1FB93Cu;
    {
        const bool branch_taken_0x1fb93c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB93Cu;
        // 0x1fb940: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb93c) {
            ctx->pc = 0x1FB8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb8fc;
        }
    }
    ctx->pc = 0x1FB944u;
    // 0x1fb944: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1FB944u;
    {
        const bool branch_taken_0x1fb944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB944u;
        // 0x1fb948: 0x2f5782b  sltu        $t7, $s7, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb944) {
            ctx->pc = 0x1FB8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb8ec;
        }
    }
    ctx->pc = 0x1FB94Cu;
    // 0x1fb94c: 0x0  nop
    ctx->pc = 0x1fb94cu;
    // NOP
label_1fb950:
    // 0x1fb950: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1fb950u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1fb954: 0xf803c  dsll32      $s0, $t7, 0
    ctx->pc = 0x1fb954u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fb958: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x1fb958u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1fb95c: 0x5600001c  bnel        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x1FB95Cu;
    {
        const bool branch_taken_0x1fb95c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb95c) {
            ctx->pc = 0x1FB960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB95Cu;
            // 0x1fb960: 0x8e57000c  lw          $s7, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB9D0u;
            goto label_1fb9d0;
        }
    }
    ctx->pc = 0x1FB964u;
    // 0x1fb964: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x1fb964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1fb968: 0x8c8a0004  lw          $t2, 0x4($a0)
    ctx->pc = 0x1fb968u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1fb96c: 0x20a782b  sltu        $t7, $s0, $t2
    ctx->pc = 0x1fb96cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fb970: 0x11e0ffe1  beqz        $t7, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1FB970u;
    {
        const bool branch_taken_0x1fb970 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB970u;
        // 0x1fb974: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb970) {
            ctx->pc = 0x1FB8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb8f8;
        }
    }
    ctx->pc = 0x1FB978u;
    // 0x1fb978: 0x12a7021  addu        $t6, $t1, $t2
    ctx->pc = 0x1fb978u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_1fb97c:
    // 0x1fb97c: 0xe5842  srl         $t3, $t6, 1
    ctx->pc = 0x1fb97cu;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x1fb980: 0xb7880  sll         $t7, $t3, 2
    ctx->pc = 0x1fb980u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1fb984: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1fb984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1fb988: 0x8dec0008  lw          $t4, 0x8($t7)
    ctx->pc = 0x1fb988u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1fb98c: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x1fb98cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1fb990: 0x8d8d000c  lw          $t5, 0xC($t4)
    ctx->pc = 0x1fb990u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1fb994: 0x2ce782b  sltu        $t7, $s6, $t6
    ctx->pc = 0x1fb994u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1fb998: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FB998u;
    {
        const bool branch_taken_0x1fb998 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB998u;
        // 0x1fb99c: 0x1cd7021  addu        $t6, $t6, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb998) {
            ctx->pc = 0x1FB9B8u;
            goto label_1fb9b8;
        }
    }
    ctx->pc = 0x1FB9A0u;
    // 0x1fb9a0: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x1fb9a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9a4: 0x12a782b  sltu        $t7, $t1, $t2
    ctx->pc = 0x1fb9a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_1fb9a8:
    // 0x1fb9a8: 0x55e0fff4  bnel        $t7, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x1FB9A8u;
    {
        const bool branch_taken_0x1fb9a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb9a8) {
            ctx->pc = 0x1FB9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB9A8u;
            // 0x1fb9ac: 0x12a7021  addu        $t6, $t1, $t2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB97Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb97c;
        }
    }
    ctx->pc = 0x1FB9B0u;
    // 0x1fb9b0: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1FB9B0u;
    {
        const bool branch_taken_0x1fb9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB9B0u;
        // 0x1fb9b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb9b0) {
            ctx->pc = 0x1FB8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb8fc;
        }
    }
    ctx->pc = 0x1FB9B8u;
label_1fb9b8:
    // 0x1fb9b8: 0x25690001  addiu       $t1, $t3, 0x1
    ctx->pc = 0x1fb9b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1fb9bc: 0x2ce782b  sltu        $t7, $s6, $t6
    ctx->pc = 0x1fb9bcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1fb9c0: 0x15e0ffce  bnez        $t7, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1FB9C0u;
    {
        const bool branch_taken_0x1fb9c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB9C0u;
        // 0x1fb9c4: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb9c0) {
            ctx->pc = 0x1FB8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb8fc;
        }
    }
    ctx->pc = 0x1FB9C8u;
    // 0x1fb9c8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1FB9C8u;
    {
        const bool branch_taken_0x1fb9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB9C8u;
        // 0x1fb9cc: 0x12a782b  sltu        $t7, $t1, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb9c8) {
            ctx->pc = 0x1FB9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb9a8;
        }
    }
    ctx->pc = 0x1FB9D0u;
label_1fb9d0:
    // 0x1fb9d0: 0x321400ff  andi        $s4, $s0, 0xFF
    ctx->pc = 0x1fb9d0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1fb9d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1fb9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9d8: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FB9D8u;
    SET_GPR_U32(ctx, 31, 0x1FB9E0u);
    ctx->pc = 0x1FB9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB9D8u;
    // 0x1fb9dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FB9D8u, 0x1FB9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB9E0u;
label_1fb9e0:
    // 0x1fb9e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1fb9e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9e4: 0x8ef10004  lw          $s1, 0x4($s7)
    ctx->pc = 0x1fb9e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x1fb9e8: 0x1220ffc3  beqz        $s1, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1FB9E8u;
    {
        const bool branch_taken_0x1fb9e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FB9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB9E8u;
        // 0x1fb9ec: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb9e8) {
            ctx->pc = 0x1FB8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb8f8;
        }
    }
    ctx->pc = 0x1FB9F0u;
    // 0x1fb9f0: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x1fb9f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb9f4: 0x3214000f  andi        $s4, $s0, 0xF
    ctx->pc = 0x1fb9f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x1fb9f8: 0x2717821  addu        $t7, $s3, $s1
    ctx->pc = 0x1fb9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_1fb9fc:
    // 0x1fb9fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1fb9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba00: 0xf8042  srl         $s0, $t7, 1
    ctx->pc = 0x1fba00u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x1fba04: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1fba04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba08: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x1fba08u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fba0c: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1fba0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1fba10: 0x1f77821  addu        $t7, $t7, $s7
    ctx->pc = 0x1fba10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
    // 0x1fba14: 0x8df20008  lw          $s2, 0x8($t7)
    ctx->pc = 0x1fba14u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1fba18: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FBA18u;
    SET_GPR_U32(ctx, 31, 0x1FBA20u);
    ctx->pc = 0x1FBA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBA18u;
    // 0x1fba1c: 0x26460008  addiu       $a2, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FBA18u, 0x1FBA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA20u;
label_1fba20:
    // 0x1fba20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1fba20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba24: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x1fba24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1fba28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fba28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fba2c: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FBA2Cu;
    SET_GPR_U32(ctx, 31, 0x1FBA34u);
    ctx->pc = 0x1FBA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBA2Cu;
    // 0x1fba30: 0x27a7000c  addiu       $a3, $sp, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FBA2Cu, 0x1FBA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBA34u;
label_1fba34:
    // 0x1fba34: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x1fba34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fba38: 0x2ce782b  sltu        $t7, $s6, $t6
    ctx->pc = 0x1fba38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1fba3c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FBA3Cu;
    {
        const bool branch_taken_0x1fba3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA3Cu;
        // 0x1fba40: 0x270782b  sltu        $t7, $s3, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba3c) {
            ctx->pc = 0x1FBA58u;
            goto label_1fba58;
        }
    }
    ctx->pc = 0x1FBA44u;
    // 0x1fba44: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1fba44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fba48:
    // 0x1fba48: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1FBA48u;
    {
        const bool branch_taken_0x1fba48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA48u;
        // 0x1fba4c: 0x2717821  addu        $t7, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba48) {
            ctx->pc = 0x1FB9FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb9fc;
        }
    }
    ctx->pc = 0x1FBA50u;
    // 0x1fba50: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1FBA50u;
    {
        const bool branch_taken_0x1fba50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA50u;
        // 0x1fba54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba50) {
            ctx->pc = 0x1FB8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb8fc;
        }
    }
    ctx->pc = 0x1FBA58u;
label_1fba58:
    // 0x1fba58: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x1fba58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1fba5c: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x1fba5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1fba60: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1fba60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1fba64: 0x2cf782b  sltu        $t7, $s6, $t7
    ctx->pc = 0x1fba64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1fba68: 0x15e0ffa4  bnez        $t7, . + 4 + (-0x5C << 2)
    ctx->pc = 0x1FBA68u;
    {
        const bool branch_taken_0x1fba68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA68u;
        // 0x1fba6c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba68) {
            ctx->pc = 0x1FB8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb8fc;
        }
    }
    ctx->pc = 0x1FBA70u;
    // 0x1fba70: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1FBA70u;
    {
        const bool branch_taken_0x1fba70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA70u;
        // 0x1fba74: 0x271782b  sltu        $t7, $s3, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba70) {
            ctx->pc = 0x1FBA48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fba48;
        }
    }
    ctx->pc = 0x1FBA78u;
label_1fba78:
    // 0x1fba78: 0xe787a  dsrl        $t7, $t6, 1
    ctx->pc = 0x1fba78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) >> 1);
    // 0x1fba7c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1fba7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1fba80: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fba80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fba84: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fba84u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fba88: 0x51e00011  beql        $t7, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1FBA88u;
    {
        const bool branch_taken_0x1fba88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fba88) {
            ctx->pc = 0x1FBA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBA88u;
            // 0x1fba8c: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBAD0u;
            goto label_1fbad0;
        }
    }
    ctx->pc = 0x1FBA90u;
    // 0x1fba90: 0x8e50000c  lw          $s0, 0xC($s2)
    ctx->pc = 0x1fba90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1fba94: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fba94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1fba98: 0x11e0ff98  beqz        $t7, . + 4 + (-0x68 << 2)
    ctx->pc = 0x1FBA98u;
    {
        const bool branch_taken_0x1fba98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBA98u;
        // 0x1fba9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fba98) {
            ctx->pc = 0x1FB8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb8fc;
        }
    }
    ctx->pc = 0x1FBAA0u;
    // 0x1fbaa0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1fbaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1fbaa4:
    // 0x1fbaa4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1fbaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbaa8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1fbaa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbaac: 0xc07ed8c  jal         func_1FB630
    ctx->pc = 0x1FBAACu;
    SET_GPR_U32(ctx, 31, 0x1FBAB4u);
    ctx->pc = 0x1FBAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBAACu;
    // 0x1fbab0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB630u, 0x1FBAACu, 0x1FBAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBAB4u;
label_1fbab4:
    // 0x1fbab4: 0x5440ff92  bnel        $v0, $zero, . + 4 + (-0x6E << 2)
    ctx->pc = 0x1FBAB4u;
    {
        const bool branch_taken_0x1fbab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbab4) {
            ctx->pc = 0x1FBAB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBAB4u;
            // 0x1fbab8: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb900;
        }
    }
    ctx->pc = 0x1FBABCu;
    // 0x1fbabc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1fbabcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1fbac0: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1FBAC0u;
    {
        const bool branch_taken_0x1fbac0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbac0) {
            ctx->pc = 0x1FBAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBAC0u;
            // 0x1fbac4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBAA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbaa4;
        }
    }
    ctx->pc = 0x1FBAC8u;
    // 0x1fbac8: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x1FBAC8u;
    {
        const bool branch_taken_0x1fbac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBAC8u;
        // 0x1fbacc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbac8) {
            ctx->pc = 0x1FB8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb8fc;
        }
    }
    ctx->pc = 0x1FBAD0u;
label_1fbad0:
    // 0x1fbad0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1fbad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbad4: 0xc07ed8c  jal         func_1FB630
    ctx->pc = 0x1FBAD4u;
    SET_GPR_U32(ctx, 31, 0x1FBADCu);
    ctx->pc = 0x1FBAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBAD4u;
    // 0x1fbad8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB630u, 0x1FBAD4u, 0x1FBADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBADCu;
label_1fbadc:
    // 0x1fbadc: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x1FBADCu;
    {
        const bool branch_taken_0x1fbadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBADCu;
        // 0x1fbae0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbadc) {
            ctx->pc = 0x1FB900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fb900;
        }
    }
    ctx->pc = 0x1FBAE4u;
    // 0x1fbae4: 0x0  nop
    ctx->pc = 0x1fbae4u;
    // NOP
    ctx->pc = 0x1fbae8u;
}
