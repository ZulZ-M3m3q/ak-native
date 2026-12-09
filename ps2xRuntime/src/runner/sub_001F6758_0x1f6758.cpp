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

// Function: sub_001F6758
// Address: 0x1f6758 - 0x1f6e08
void sub_001F6758_0x1f6758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6758_0x1f6758");
#endif

    switch (ctx->pc) {
        case 0x1f67b0u: goto label_1f67b0;
        case 0x1f68b8u: goto label_1f68b8;
        case 0x1f68e0u: goto label_1f68e0;
        case 0x1f68e4u: goto label_1f68e4;
        case 0x1f6920u: goto label_1f6920;
        case 0x1f693cu: goto label_1f693c;
        case 0x1f6978u: goto label_1f6978;
        case 0x1f69b0u: goto label_1f69b0;
        case 0x1f6a74u: goto label_1f6a74;
        case 0x1f6b5cu: goto label_1f6b5c;
        case 0x1f6b78u: goto label_1f6b78;
        case 0x1f6ba4u: goto label_1f6ba4;
        case 0x1f6c20u: goto label_1f6c20;
        case 0x1f6c30u: goto label_1f6c30;
        case 0x1f6de8u: goto label_1f6de8;
        default: break;
    }

    ctx->pc = 0x1f6758u;

    // 0x1f6758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f6758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f675c: 0x5503f  dsra32      $t2, $a1, 0
    ctx->pc = 0x1f675cu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1f6760: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f6760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f6764: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1f6764u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1f6768: 0x4c03c  dsll32      $t8, $a0, 0
    ctx->pc = 0x1f6768u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1f676c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f676cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f6770: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f6770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f6774: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1f6774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6778: 0x4483f  dsra32      $t1, $a0, 0
    ctx->pc = 0x1f6778u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1f677c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1f677cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1f6780: 0x154000fd  bnez        $t2, . + 4 + (0xFD << 2)
    ctx->pc = 0x1F6780u;
    {
        const bool branch_taken_0x1f6780 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6780u;
        // 0x1f6784: 0x18c03f  dsra32      $t8, $t8, 0 (Delay Slot)
        SET_GPR_S64(ctx, 24, GPR_S64(ctx, 24) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6780) {
            ctx->pc = 0x1F6B78u;
            goto label_1f6b78;
        }
    }
    ctx->pc = 0x1F6788u;
    // 0x1f6788: 0x125782b  sltu        $t7, $t1, $a1
    ctx->pc = 0x1f6788u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f678c: 0x11e0006b  beqz        $t7, . + 4 + (0x6B << 2)
    ctx->pc = 0x1F678Cu;
    {
        const bool branch_taken_0x1f678c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F678Cu;
        // 0x1f6790: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f678c) {
            ctx->pc = 0x1F693Cu;
            goto label_1f693c;
        }
    }
    ctx->pc = 0x1F6794u;
    // 0x1f6794: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1f6794u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6798: 0x15e00061  bnez        $t7, . + 4 + (0x61 << 2)
    ctx->pc = 0x1F6798u;
    {
        const bool branch_taken_0x1f6798 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6798u;
        // 0x1f679c: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6798) {
            ctx->pc = 0x1F6920u;
            goto label_1f6920;
        }
    }
    ctx->pc = 0x1F67A0u;
    // 0x1f67a0: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1f67a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f67a4: 0x2cae0100  sltiu       $t6, $a1, 0x100
    ctx->pc = 0x1f67a4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1f67a8: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1f67a8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f67ac: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1f67acu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1f67b0:
    // 0x1f67b0: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f67b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f67b4: 0x1857806  srlv        $t7, $a1, $t4
    ctx->pc = 0x1f67b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 12) & 0x1F));
    // 0x1f67b8: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1f67b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1f67bc: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1f67bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f67c0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f67c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f67c4: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1f67c4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f67c8: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1f67c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1f67cc: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1f67ccu;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f67d0: 0x13200006  beqz        $t9, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F67D0u;
    {
        const bool branch_taken_0x1f67d0 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F67D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F67D0u;
        // 0x1f67d4: 0x1797823  subu        $t7, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f67d0) {
            ctx->pc = 0x1F67ECu;
            goto label_1f67ec;
        }
    }
    ctx->pc = 0x1F67D8u;
    // 0x1f67d8: 0x3297004  sllv        $t6, $t1, $t9
    ctx->pc = 0x1f67d8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f67dc: 0x1f87806  srlv        $t7, $t8, $t7
    ctx->pc = 0x1f67dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f67e0: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1f67e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f67e4: 0x1cf4825  or          $t1, $t6, $t7
    ctx->pc = 0x1f67e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1f67e8: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1f67e8u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
label_1f67ec:
    // 0x1f67ec: 0x55c02  srl         $t3, $a1, 16
    ctx->pc = 0x1f67ecu;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1f67f0: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x1f67f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1f67f4: 0x12b001b  divu        $zero, $t1, $t3
    ctx->pc = 0x1f67f4u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1f67f8: 0x186c02  srl         $t5, $t8, 16
    ctx->pc = 0x1f67f8u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 24), 16));
    // 0x1f67fc: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F67FCu;
    {
        const bool branch_taken_0x1f67fc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f67fc) {
            ctx->pc = 0x1F6800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F67FCu;
            // 0x1f6800: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6804u;
            goto label_1f6804;
        }
    }
    ctx->pc = 0x1F6804u;
label_1f6804:
    // 0x1f6804: 0x7812  mflo        $t7
    ctx->pc = 0x1f6804u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1f6808: 0x7010  mfhi        $t6
    ctx->pc = 0x1f6808u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f680c: 0x6012  mflo        $t4
    ctx->pc = 0x1f680cu;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1f6810: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f6810u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f6814: 0x1e75018  mult        $t2, $t7, $a3
    ctx->pc = 0x1f6814u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1f6818: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1f6818u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f681c: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1f681cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6820: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1F6820u;
    {
        const bool branch_taken_0x1f6820 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6820) {
            ctx->pc = 0x1F6824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6820u;
            // 0x1f6824: 0x1ca7023  subu        $t6, $t6, $t2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6850u;
            goto label_1f6850;
        }
    }
    ctx->pc = 0x1F6828u;
    // 0x1f6828: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f6828u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1f682c: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1f682cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6830: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6830u;
    {
        const bool branch_taken_0x1f6830 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6830u;
        // 0x1f6834: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6830) {
            ctx->pc = 0x1F684Cu;
            goto label_1f684c;
        }
    }
    ctx->pc = 0x1F6838u;
    // 0x1f6838: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1f6838u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f683c: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F683Cu;
    {
        const bool branch_taken_0x1f683c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f683c) {
            ctx->pc = 0x1F6840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F683Cu;
            // 0x1f6840: 0x1ca7023  subu        $t6, $t6, $t2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6850u;
            goto label_1f6850;
        }
    }
    ctx->pc = 0x1F6844u;
    // 0x1f6844: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1f6844u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1f6848: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f6848u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1f684c:
    // 0x1f684c: 0x1ca7023  subu        $t6, $t6, $t2
    ctx->pc = 0x1f684cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
label_1f6850:
    // 0x1f6850: 0x330dffff  andi        $t5, $t8, 0xFFFF
    ctx->pc = 0x1f6850u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
    // 0x1f6854: 0x1cb001b  divu        $zero, $t6, $t3
    ctx->pc = 0x1f6854u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1f6858: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F6858u;
    {
        const bool branch_taken_0x1f6858 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6858) {
            ctx->pc = 0x1F685Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6858u;
            // 0x1f685c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6860u;
            goto label_1f6860;
        }
    }
    ctx->pc = 0x1F6860u;
label_1f6860:
    // 0x1f6860: 0x7812  mflo        $t7
    ctx->pc = 0x1f6860u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1f6864: 0x7010  mfhi        $t6
    ctx->pc = 0x1f6864u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f6868: 0x5812  mflo        $t3
    ctx->pc = 0x1f6868u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1f686c: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f686cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f6870: 0x1e75018  mult        $t2, $t7, $a3
    ctx->pc = 0x1f6870u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1f6874: 0x1cd2025  or          $a0, $t6, $t5
    ctx->pc = 0x1f6874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f6878: 0x8a782b  sltu        $t7, $a0, $t2
    ctx->pc = 0x1f6878u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f687c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F687Cu;
    {
        const bool branch_taken_0x1f687c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F687Cu;
        // 0x1f6880: 0xc7c00  sll         $t7, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f687c) {
            ctx->pc = 0x1F68ACu;
            goto label_1f68ac;
        }
    }
    ctx->pc = 0x1F6884u;
    // 0x1f6884: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f6884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f6888: 0x85782b  sltu        $t7, $a0, $a1
    ctx->pc = 0x1f6888u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f688c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F688Cu;
    {
        const bool branch_taken_0x1f688c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F688Cu;
        // 0x1f6890: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f688c) {
            ctx->pc = 0x1F68A8u;
            goto label_1f68a8;
        }
    }
    ctx->pc = 0x1F6894u;
    // 0x1f6894: 0x8a782b  sltu        $t7, $a0, $t2
    ctx->pc = 0x1f6894u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6898: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6898u;
    {
        const bool branch_taken_0x1f6898 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6898u;
        // 0x1f689c: 0xc7c00  sll         $t7, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6898) {
            ctx->pc = 0x1F68ACu;
            goto label_1f68ac;
        }
    }
    ctx->pc = 0x1F68A0u;
    // 0x1f68a0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f68a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f68a4: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1f68a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
label_1f68a8:
    // 0x1f68a8: 0xc7c00  sll         $t7, $t4, 16
    ctx->pc = 0x1f68a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_1f68ac:
    // 0x1f68ac: 0x8ac023  subu        $t8, $a0, $t2
    ctx->pc = 0x1f68acu;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x1f68b0: 0x1eb3825  or          $a3, $t7, $t3
    ctx->pc = 0x1f68b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1f68b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f68b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f68b8:
    // 0x1f68b8: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1F68B8u;
    {
        const bool branch_taken_0x1f68b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F68BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F68B8u;
        // 0x1f68bc: 0x3387806  srlv        $t7, $t8, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f68b8) {
            ctx->pc = 0x1F68E4u;
            goto label_1f68e4;
        }
    }
    ctx->pc = 0x1F68C0u;
    // 0x1f68c0: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f68c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f68c4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f68c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f68c8: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f68c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f68cc: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1f68ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1f68d0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f68d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f68d4: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1f68d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1f68d8: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1f68d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1f68dc: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1f68dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
label_1f68e0:
    // 0x1f68e0: 0xfe280000  sd          $t0, 0x0($s1)
    ctx->pc = 0x1f68e0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 8));
label_1f68e4:
    // 0x1f68e4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f68e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f68e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f68e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f68ec: 0x7783c  dsll32      $t7, $a3, 0
    ctx->pc = 0x1f68ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1f68f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f68f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f68f4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f68f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f68f8: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f68f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f68fc: 0x4e1024  and         $v0, $v0, $t6
    ctx->pc = 0x1f68fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x1f6900: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1f6900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x1f6904: 0x12703c  dsll32      $t6, $s2, 0
    ctx->pc = 0x1f6904u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1f6908: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f6908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f690c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f690cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6910: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1f6910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1f6914: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x1f6914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x1f6918: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6918u;
        // 0x1f691c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6920u;
label_1f6920:
    // 0x1f6920: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1f6920u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f6924: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f6924u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f6928: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1f6928u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1f692c: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1f692cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6930: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1f6930u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6934: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x1F6934u;
    {
        const bool branch_taken_0x1f6934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6934u;
        // 0x1f6938: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6934) {
            ctx->pc = 0x1F67B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f67b0;
        }
    }
    ctx->pc = 0x1F693Cu;
label_1f693c:
    // 0x1f693c: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F693Cu;
    {
        const bool branch_taken_0x1f693c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F693Cu;
        // 0x1f6940: 0x1e5782b  sltu        $t7, $t7, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f693c) {
            ctx->pc = 0x1F6960u;
            goto label_1f6960;
        }
    }
    ctx->pc = 0x1F6944u;
    // 0x1f6944: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f6944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f6948: 0x1ea001b  divu        $zero, $t7, $t2
    ctx->pc = 0x1f6948u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1f694c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F694Cu;
    {
        const bool branch_taken_0x1f694c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f694c) {
            ctx->pc = 0x1F6950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F694Cu;
            // 0x1f6950: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6954u;
            goto label_1f6954;
        }
    }
    ctx->pc = 0x1F6954u;
label_1f6954:
    // 0x1f6954: 0x2812  mflo        $a1
    ctx->pc = 0x1f6954u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1f6958: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f6958u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f695c: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1f695cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_1f6960:
    // 0x1f6960: 0x15e0007e  bnez        $t7, . + 4 + (0x7E << 2)
    ctx->pc = 0x1F6960u;
    {
        const bool branch_taken_0x1f6960 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6960u;
        // 0x1f6964: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6960) {
            ctx->pc = 0x1F6B5Cu;
            goto label_1f6b5c;
        }
    }
    ctx->pc = 0x1F6968u;
    // 0x1f6968: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1f6968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f696c: 0x2cae0100  sltiu       $t6, $a1, 0x100
    ctx->pc = 0x1f696cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1f6970: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1f6970u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6974: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1f6974u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1f6978:
    // 0x1f6978: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f6978u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f697c: 0x1857806  srlv        $t7, $a1, $t4
    ctx->pc = 0x1f697cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 12) & 0x1F));
    // 0x1f6980: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1f6980u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1f6984: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1f6984u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f6988: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f6988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f698c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1f698cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f6990: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1f6990u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1f6994: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1f6994u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f6998: 0x17200036  bnez        $t9, . + 4 + (0x36 << 2)
    ctx->pc = 0x1F6998u;
    {
        const bool branch_taken_0x1f6998 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6998u;
        // 0x1f699c: 0x1798023  subu        $s0, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6998) {
            ctx->pc = 0x1F6A74u;
            goto label_1f6a74;
        }
    }
    ctx->pc = 0x1F69A0u;
    // 0x1f69a0: 0x1254823  subu        $t1, $t1, $a1
    ctx->pc = 0x1f69a0u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1f69a4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1f69a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f69a8: 0x55402  srl         $t2, $a1, 16
    ctx->pc = 0x1f69a8u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1f69ac: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1f69acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1f69b0:
    // 0x1f69b0: 0x12a001b  divu        $zero, $t1, $t2
    ctx->pc = 0x1f69b0u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1f69b4: 0x186402  srl         $t4, $t8, 16
    ctx->pc = 0x1f69b4u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 24), 16));
    // 0x1f69b8: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F69B8u;
    {
        const bool branch_taken_0x1f69b8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f69b8) {
            ctx->pc = 0x1F69BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F69B8u;
            // 0x1f69bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F69C0u;
            goto label_1f69c0;
        }
    }
    ctx->pc = 0x1F69C0u;
label_1f69c0:
    // 0x1f69c0: 0x7010  mfhi        $t6
    ctx->pc = 0x1f69c0u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f69c4: 0x6812  mflo        $t5
    ctx->pc = 0x1f69c4u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1f69c8: 0x4812  mflo        $t1
    ctx->pc = 0x1f69c8u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x1f69cc: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f69ccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f69d0: 0x1a35818  mult        $t3, $t5, $v1
    ctx->pc = 0x1f69d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1f69d4: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1f69d4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1f69d8: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1f69d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f69dc: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1F69DCu;
    {
        const bool branch_taken_0x1f69dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f69dc) {
            ctx->pc = 0x1F69E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F69DCu;
            // 0x1f69e0: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6A0Cu;
            goto label_1f6a0c;
        }
    }
    ctx->pc = 0x1F69E4u;
    // 0x1f69e4: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f69e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1f69e8: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1f69e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f69ec: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F69ECu;
    {
        const bool branch_taken_0x1f69ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F69ECu;
        // 0x1f69f0: 0x25a9ffff  addiu       $t1, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f69ec) {
            ctx->pc = 0x1F6A08u;
            goto label_1f6a08;
        }
    }
    ctx->pc = 0x1F69F4u;
    // 0x1f69f4: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1f69f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f69f8: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F69F8u;
    {
        const bool branch_taken_0x1f69f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f69f8) {
            ctx->pc = 0x1F69FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F69F8u;
            // 0x1f69fc: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6A0Cu;
            goto label_1f6a0c;
        }
    }
    ctx->pc = 0x1F6A00u;
    // 0x1f6a00: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f6a00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f6a04: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f6a04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1f6a08:
    // 0x1f6a08: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x1f6a08u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
label_1f6a0c:
    // 0x1f6a0c: 0x330dffff  andi        $t5, $t8, 0xFFFF
    ctx->pc = 0x1f6a0cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
    // 0x1f6a10: 0x1ca001b  divu        $zero, $t6, $t2
    ctx->pc = 0x1f6a10u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1f6a14: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F6A14u;
    {
        const bool branch_taken_0x1f6a14 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6a14) {
            ctx->pc = 0x1F6A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6A14u;
            // 0x1f6a18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6A1Cu;
            goto label_1f6a1c;
        }
    }
    ctx->pc = 0x1F6A1Cu;
label_1f6a1c:
    // 0x1f6a1c: 0x7812  mflo        $t7
    ctx->pc = 0x1f6a1cu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1f6a20: 0x7010  mfhi        $t6
    ctx->pc = 0x1f6a20u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f6a24: 0x5012  mflo        $t2
    ctx->pc = 0x1f6a24u;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x1f6a28: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f6a28u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f6a2c: 0x1e35818  mult        $t3, $t7, $v1
    ctx->pc = 0x1f6a2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1f6a30: 0x1cd2025  or          $a0, $t6, $t5
    ctx->pc = 0x1f6a30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f6a34: 0x8b782b  sltu        $t7, $a0, $t3
    ctx->pc = 0x1f6a34u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f6a38: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F6A38u;
    {
        const bool branch_taken_0x1f6a38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A38u;
        // 0x1f6a3c: 0x97c00  sll         $t7, $t1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6a38) {
            ctx->pc = 0x1F6A68u;
            goto label_1f6a68;
        }
    }
    ctx->pc = 0x1F6A40u;
    // 0x1f6a40: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f6a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f6a44: 0x85782b  sltu        $t7, $a0, $a1
    ctx->pc = 0x1f6a44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6a48: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6A48u;
    {
        const bool branch_taken_0x1f6a48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A48u;
        // 0x1f6a4c: 0x254affff  addiu       $t2, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6a48) {
            ctx->pc = 0x1F6A64u;
            goto label_1f6a64;
        }
    }
    ctx->pc = 0x1F6A50u;
    // 0x1f6a50: 0x8b782b  sltu        $t7, $a0, $t3
    ctx->pc = 0x1f6a50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f6a54: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6A54u;
    {
        const bool branch_taken_0x1f6a54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A54u;
        // 0x1f6a58: 0x97c00  sll         $t7, $t1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6a54) {
            ctx->pc = 0x1F6A68u;
            goto label_1f6a68;
        }
    }
    ctx->pc = 0x1F6A5Cu;
    // 0x1f6a5c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f6a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f6a60: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1f6a60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
label_1f6a64:
    // 0x1f6a64: 0x97c00  sll         $t7, $t1, 16
    ctx->pc = 0x1f6a64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
label_1f6a68:
    // 0x1f6a68: 0x8bc023  subu        $t8, $a0, $t3
    ctx->pc = 0x1f6a68u;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1f6a6c: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x1F6A6Cu;
    {
        const bool branch_taken_0x1f6a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A6Cu;
        // 0x1f6a70: 0x1ea3825  or          $a3, $t7, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6a6c) {
            ctx->pc = 0x1F68B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f68b8;
        }
    }
    ctx->pc = 0x1F6A74u;
label_1f6a74:
    // 0x1f6a74: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1f6a74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6a78: 0x55402  srl         $t2, $a1, 16
    ctx->pc = 0x1f6a78u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1f6a7c: 0x2096006  srlv        $t4, $t1, $s0
    ctx->pc = 0x1f6a7cu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f6a80: 0x18a001b  divu        $zero, $t4, $t2
    ctx->pc = 0x1f6a80u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1f6a84: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1f6a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1f6a88: 0x2187006  srlv        $t6, $t8, $s0
    ctx->pc = 0x1f6a88u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f6a8c: 0x3297804  sllv        $t7, $t1, $t9
    ctx->pc = 0x1f6a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6a90: 0x1ee4825  or          $t1, $t7, $t6
    ctx->pc = 0x1f6a90u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1f6a94: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x1f6a94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6a98: 0x97402  srl         $t6, $t1, 16
    ctx->pc = 0x1f6a98u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x1f6a9c: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1f6a9cu;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6aa0: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F6AA0u;
    {
        const bool branch_taken_0x1f6aa0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6aa0) {
            ctx->pc = 0x1F6AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6AA0u;
            // 0x1f6aa4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6AA8u;
            goto label_1f6aa8;
        }
    }
    ctx->pc = 0x1F6AA8u;
label_1f6aa8:
    // 0x1f6aa8: 0x6810  mfhi        $t5
    ctx->pc = 0x1f6aa8u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x1f6aac: 0x6012  mflo        $t4
    ctx->pc = 0x1f6aacu;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1f6ab0: 0x2012  mflo        $a0
    ctx->pc = 0x1f6ab0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1f6ab4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1f6ab4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1f6ab8: 0x1835818  mult        $t3, $t4, $v1
    ctx->pc = 0x1f6ab8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1f6abc: 0x1ae7025  or          $t6, $t5, $t6
    ctx->pc = 0x1f6abcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1f6ac0: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1f6ac0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f6ac4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F6AC4u;
    {
        const bool branch_taken_0x1f6ac4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6AC4u;
        // 0x1f6ac8: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6ac4) {
            ctx->pc = 0x1F6AF0u;
            goto label_1f6af0;
        }
    }
    ctx->pc = 0x1F6ACCu;
    // 0x1f6acc: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f6accu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1f6ad0: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1f6ad0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6ad4: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6AD4u;
    {
        const bool branch_taken_0x1f6ad4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6AD4u;
        // 0x1f6ad8: 0x2584ffff  addiu       $a0, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6ad4) {
            ctx->pc = 0x1F6AF0u;
            goto label_1f6af0;
        }
    }
    ctx->pc = 0x1F6ADCu;
    // 0x1f6adc: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1f6adcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f6ae0: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6AE0u;
    {
        const bool branch_taken_0x1f6ae0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6ae0) {
            ctx->pc = 0x1F6AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6AE0u;
            // 0x1f6ae4: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6AF4u;
            goto label_1f6af4;
        }
    }
    ctx->pc = 0x1F6AE8u;
    // 0x1f6ae8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1f6ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1f6aec: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1f6aecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1f6af0:
    // 0x1f6af0: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x1f6af0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
label_1f6af4:
    // 0x1f6af4: 0x312dffff  andi        $t5, $t1, 0xFFFF
    ctx->pc = 0x1f6af4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1f6af8: 0x1c7001b  divu        $zero, $t6, $a3
    ctx->pc = 0x1f6af8u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1f6afc: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F6AFCu;
    {
        const bool branch_taken_0x1f6afc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6afc) {
            ctx->pc = 0x1F6B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6AFCu;
            // 0x1f6b00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6B04u;
            goto label_1f6b04;
        }
    }
    ctx->pc = 0x1F6B04u;
label_1f6b04:
    // 0x1f6b04: 0x7812  mflo        $t7
    ctx->pc = 0x1f6b04u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1f6b08: 0x7010  mfhi        $t6
    ctx->pc = 0x1f6b08u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f6b0c: 0x3812  mflo        $a3
    ctx->pc = 0x1f6b0cu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1f6b10: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f6b10u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f6b14: 0x1e65818  mult        $t3, $t7, $a2
    ctx->pc = 0x1f6b14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1f6b18: 0x1cd6025  or          $t4, $t6, $t5
    ctx->pc = 0x1f6b18u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f6b1c: 0x18b782b  sltu        $t7, $t4, $t3
    ctx->pc = 0x1f6b1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f6b20: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F6B20u;
    {
        const bool branch_taken_0x1f6b20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B20u;
        // 0x1f6b24: 0x47c00  sll         $t7, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b20) {
            ctx->pc = 0x1F6B50u;
            goto label_1f6b50;
        }
    }
    ctx->pc = 0x1F6B28u;
    // 0x1f6b28: 0x1856021  addu        $t4, $t4, $a1
    ctx->pc = 0x1f6b28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x1f6b2c: 0x185782b  sltu        $t7, $t4, $a1
    ctx->pc = 0x1f6b2cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6b30: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6B30u;
    {
        const bool branch_taken_0x1f6b30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B30u;
        // 0x1f6b34: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b30) {
            ctx->pc = 0x1F6B4Cu;
            goto label_1f6b4c;
        }
    }
    ctx->pc = 0x1F6B38u;
    // 0x1f6b38: 0x18b782b  sltu        $t7, $t4, $t3
    ctx->pc = 0x1f6b38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1f6b3c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6B3Cu;
    {
        const bool branch_taken_0x1f6b3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B3Cu;
        // 0x1f6b40: 0x47c00  sll         $t7, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b3c) {
            ctx->pc = 0x1F6B50u;
            goto label_1f6b50;
        }
    }
    ctx->pc = 0x1F6B44u;
    // 0x1f6b44: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1f6b44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1f6b48: 0x1856021  addu        $t4, $t4, $a1
    ctx->pc = 0x1f6b48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
label_1f6b4c:
    // 0x1f6b4c: 0x47c00  sll         $t7, $a0, 16
    ctx->pc = 0x1f6b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_1f6b50:
    // 0x1f6b50: 0x18b4823  subu        $t1, $t4, $t3
    ctx->pc = 0x1f6b50u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x1f6b54: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x1F6B54u;
    {
        const bool branch_taken_0x1f6b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B54u;
        // 0x1f6b58: 0x1e79025  or          $s2, $t7, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b54) {
            ctx->pc = 0x1F69B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f69b0;
        }
    }
    ctx->pc = 0x1F6B5Cu;
label_1f6b5c:
    // 0x1f6b5c: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1f6b5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f6b60: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f6b60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f6b64: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1f6b64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1f6b68: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1f6b68u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6b6c: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1f6b6cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6b70: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x1F6B70u;
    {
        const bool branch_taken_0x1f6b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B70u;
        // 0x1f6b74: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b70) {
            ctx->pc = 0x1F6978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6978;
        }
    }
    ctx->pc = 0x1F6B78u;
label_1f6b78:
    // 0x1f6b78: 0x12a782b  sltu        $t7, $t1, $t2
    ctx->pc = 0x1f6b78u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6b7c: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1F6B7Cu;
    {
        const bool branch_taken_0x1f6b7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B7Cu;
        // 0x1f6b80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b7c) {
            ctx->pc = 0x1F6BFCu;
            goto label_1f6bfc;
        }
    }
    ctx->pc = 0x1F6B84u;
    // 0x1f6b84: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1f6b84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f6b88: 0x1ea782b  sltu        $t7, $t7, $t2
    ctx->pc = 0x1f6b88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6b8c: 0x15e00096  bnez        $t7, . + 4 + (0x96 << 2)
    ctx->pc = 0x1F6B8Cu;
    {
        const bool branch_taken_0x1f6b8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B8Cu;
        // 0x1f6b90: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6b8c) {
            ctx->pc = 0x1F6DE8u;
            goto label_1f6de8;
        }
    }
    ctx->pc = 0x1F6B94u;
    // 0x1f6b94: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1f6b94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1f6b98: 0x2d4e0100  sltiu       $t6, $t2, 0x100
    ctx->pc = 0x1f6b98u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1f6b9c: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1f6b9cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6ba0: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1f6ba0u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1f6ba4:
    // 0x1f6ba4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f6ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f6ba8: 0x18a7806  srlv        $t7, $t2, $t4
    ctx->pc = 0x1f6ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x1f6bac: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1f6bacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1f6bb0: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1f6bb0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f6bb4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f6bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f6bb8: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1f6bb8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f6bbc: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1f6bbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1f6bc0: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1f6bc0u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f6bc4: 0x1720001a  bnez        $t9, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F6BC4u;
    {
        const bool branch_taken_0x1f6bc4 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BC4u;
        // 0x1f6bc8: 0x1798023  subu        $s0, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bc4) {
            ctx->pc = 0x1F6C30u;
            goto label_1f6c30;
        }
    }
    ctx->pc = 0x1F6BCCu;
    // 0x1f6bcc: 0x149782b  sltu        $t7, $t2, $t1
    ctx->pc = 0x1f6bccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1f6bd0: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F6BD0u;
    {
        const bool branch_taken_0x1f6bd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BD0u;
        // 0x1f6bd4: 0x3056823  subu        $t5, $t8, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bd0) {
            ctx->pc = 0x1F6BE8u;
            goto label_1f6be8;
        }
    }
    ctx->pc = 0x1F6BD8u;
    // 0x1f6bd8: 0x305782b  sltu        $t7, $t8, $a1
    ctx->pc = 0x1f6bd8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f6bdc: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6BDCu;
    {
        const bool branch_taken_0x1f6bdc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BDCu;
        // 0x1f6be0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bdc) {
            ctx->pc = 0x1F6BFCu;
            goto label_1f6bfc;
        }
    }
    ctx->pc = 0x1F6BE4u;
    // 0x1f6be4: 0x3056823  subu        $t5, $t8, $a1
    ctx->pc = 0x1f6be4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
label_1f6be8:
    // 0x1f6be8: 0x12a7023  subu        $t6, $t1, $t2
    ctx->pc = 0x1f6be8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1f6bec: 0x30d782b  sltu        $t7, $t8, $t5
    ctx->pc = 0x1f6becu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1f6bf0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1f6bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f6bf4: 0x1cf4823  subu        $t1, $t6, $t7
    ctx->pc = 0x1f6bf4u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f6bf8: 0x1a0c02d  daddu       $t8, $t5, $zero
    ctx->pc = 0x1f6bf8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1f6bfc:
    // 0x1f6bfc: 0x1220ff39  beqz        $s1, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x1F6BFCu;
    {
        const bool branch_taken_0x1f6bfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6BFCu;
        // 0x1f6c00: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6bfc) {
            ctx->pc = 0x1F68E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f68e4;
        }
    }
    ctx->pc = 0x1F6C04u;
    // 0x1f6c04: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f6c04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f6c08: 0x18783c  dsll32      $t7, $t8, 0
    ctx->pc = 0x1f6c08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 24) << (32 + 0));
    // 0x1f6c0c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f6c0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f6c10: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f6c10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f6c14: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1f6c14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1f6c18: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1f6c18u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1f6c1c: 0x9703c  dsll32      $t6, $t1, 0
    ctx->pc = 0x1f6c1cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) << (32 + 0));
label_1f6c20:
    // 0x1f6c20: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1f6c20u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1f6c24: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1f6c24u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x1f6c28: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
    ctx->pc = 0x1F6C28u;
    {
        const bool branch_taken_0x1f6c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6C28u;
        // 0x1f6c2c: 0x10e4025  or          $t0, $t0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6c28) {
            ctx->pc = 0x1F68E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f68e0;
        }
    }
    ctx->pc = 0x1F6C30u;
label_1f6c30:
    // 0x1f6c30: 0x32a7004  sllv        $t6, $t2, $t9
    ctx->pc = 0x1f6c30u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6c34: 0x2057806  srlv        $t7, $a1, $s0
    ctx->pc = 0x1f6c34u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f6c38: 0x2096006  srlv        $t4, $t1, $s0
    ctx->pc = 0x1f6c38u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f6c3c: 0x1cf5025  or          $t2, $t6, $t7
    ctx->pc = 0x1f6c3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1f6c40: 0x3296804  sllv        $t5, $t1, $t9
    ctx->pc = 0x1f6c40u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6c44: 0xa5c02  srl         $t3, $t2, 16
    ctx->pc = 0x1f6c44u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x1f6c48: 0x3146ffff  andi        $a2, $t2, 0xFFFF
    ctx->pc = 0x1f6c48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1f6c4c: 0x18b001b  divu        $zero, $t4, $t3
    ctx->pc = 0x1f6c4cu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1f6c50: 0x2187806  srlv        $t7, $t8, $s0
    ctx->pc = 0x1f6c50u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f6c54: 0x1af4825  or          $t1, $t5, $t7
    ctx->pc = 0x1f6c54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1f6c58: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1f6c58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6c5c: 0x96c02  srl         $t5, $t1, 16
    ctx->pc = 0x1f6c5cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x1f6c60: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1f6c60u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6c64: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F6C64u;
    {
        const bool branch_taken_0x1f6c64 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6c64) {
            ctx->pc = 0x1F6C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6C64u;
            // 0x1f6c68: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6C6Cu;
            goto label_1f6c6c;
        }
    }
    ctx->pc = 0x1F6C6Cu;
label_1f6c6c:
    // 0x1f6c6c: 0x7010  mfhi        $t6
    ctx->pc = 0x1f6c6cu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f6c70: 0x6012  mflo        $t4
    ctx->pc = 0x1f6c70u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1f6c74: 0x3812  mflo        $a3
    ctx->pc = 0x1f6c74u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1f6c78: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f6c78u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f6c7c: 0x1861818  mult        $v1, $t4, $a2
    ctx->pc = 0x1f6c7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f6c80: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1f6c80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f6c84: 0x1c3782b  sltu        $t7, $t6, $v1
    ctx->pc = 0x1f6c84u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f6c88: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1F6C88u;
    {
        const bool branch_taken_0x1f6c88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6c88) {
            ctx->pc = 0x1F6C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6C88u;
            // 0x1f6c8c: 0x1c37023  subu        $t6, $t6, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6CB8u;
            goto label_1f6cb8;
        }
    }
    ctx->pc = 0x1F6C90u;
    // 0x1f6c90: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1f6c90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1f6c94: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1f6c94u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6c98: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6C98u;
    {
        const bool branch_taken_0x1f6c98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6C98u;
        // 0x1f6c9c: 0x2587ffff  addiu       $a3, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6c98) {
            ctx->pc = 0x1F6CB4u;
            goto label_1f6cb4;
        }
    }
    ctx->pc = 0x1F6CA0u;
    // 0x1f6ca0: 0x1c3782b  sltu        $t7, $t6, $v1
    ctx->pc = 0x1f6ca0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f6ca4: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6CA4u;
    {
        const bool branch_taken_0x1f6ca4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6ca4) {
            ctx->pc = 0x1F6CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6CA4u;
            // 0x1f6ca8: 0x1c37023  subu        $t6, $t6, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6CB8u;
            goto label_1f6cb8;
        }
    }
    ctx->pc = 0x1F6CACu;
    // 0x1f6cac: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1f6cacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1f6cb0: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1f6cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
label_1f6cb4:
    // 0x1f6cb4: 0x1c37023  subu        $t6, $t6, $v1
    ctx->pc = 0x1f6cb4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
label_1f6cb8:
    // 0x1f6cb8: 0x312dffff  andi        $t5, $t1, 0xFFFF
    ctx->pc = 0x1f6cb8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1f6cbc: 0x1cb001b  divu        $zero, $t6, $t3
    ctx->pc = 0x1f6cbcu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1f6cc0: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F6CC0u;
    {
        const bool branch_taken_0x1f6cc0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6cc0) {
            ctx->pc = 0x1F6CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6CC0u;
            // 0x1f6cc4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6CC8u;
            goto label_1f6cc8;
        }
    }
    ctx->pc = 0x1F6CC8u;
label_1f6cc8:
    // 0x1f6cc8: 0x7812  mflo        $t7
    ctx->pc = 0x1f6cc8u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1f6ccc: 0x7010  mfhi        $t6
    ctx->pc = 0x1f6cccu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1f6cd0: 0x6012  mflo        $t4
    ctx->pc = 0x1f6cd0u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1f6cd4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1f6cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1f6cd8: 0x1e61818  mult        $v1, $t7, $a2
    ctx->pc = 0x1f6cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1f6cdc: 0x1cd3025  or          $a2, $t6, $t5
    ctx->pc = 0x1f6cdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1f6ce0: 0xc3782b  sltu        $t7, $a2, $v1
    ctx->pc = 0x1f6ce0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f6ce4: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F6CE4u;
    {
        const bool branch_taken_0x1f6ce4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6CE4u;
        // 0x1f6ce8: 0x77c00  sll         $t7, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6ce4) {
            ctx->pc = 0x1F6D14u;
            goto label_1f6d14;
        }
    }
    ctx->pc = 0x1F6CECu;
    // 0x1f6cec: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x1f6cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x1f6cf0: 0xca782b  sltu        $t7, $a2, $t2
    ctx->pc = 0x1f6cf0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6cf4: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6CF4u;
    {
        const bool branch_taken_0x1f6cf4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6CF4u;
        // 0x1f6cf8: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6cf4) {
            ctx->pc = 0x1F6D10u;
            goto label_1f6d10;
        }
    }
    ctx->pc = 0x1F6CFCu;
    // 0x1f6cfc: 0xc3782b  sltu        $t7, $a2, $v1
    ctx->pc = 0x1f6cfcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f6d00: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6D00u;
    {
        const bool branch_taken_0x1f6d00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D00u;
        // 0x1f6d04: 0x77c00  sll         $t7, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d00) {
            ctx->pc = 0x1F6D14u;
            goto label_1f6d14;
        }
    }
    ctx->pc = 0x1F6D08u;
    // 0x1f6d08: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1f6d08u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1f6d0c: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x1f6d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
label_1f6d10:
    // 0x1f6d10: 0x77c00  sll         $t7, $a3, 16
    ctx->pc = 0x1f6d10u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_1f6d14:
    // 0x1f6d14: 0x30aeffff  andi        $t6, $a1, 0xFFFF
    ctx->pc = 0x1f6d14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1f6d18: 0x1ec3825  or          $a3, $t7, $t4
    ctx->pc = 0x1f6d18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x1f6d1c: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x1f6d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1f6d20: 0x30efffff  andi        $t7, $a3, 0xFFFF
    ctx->pc = 0x1f6d20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1f6d24: 0x56402  srl         $t4, $a1, 16
    ctx->pc = 0x1f6d24u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1f6d28: 0x1ee9018  mult        $s2, $t7, $t6
    ctx->pc = 0x1f6d28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1f6d2c: 0x71ec5818  mult1       $t3, $t7, $t4
    ctx->pc = 0x1f6d2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 12); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1f6d30: 0x76c02  srl         $t5, $a3, 16
    ctx->pc = 0x1f6d30u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x1f6d34: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1f6d34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6d38: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1f6d38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1f6d3c: 0x127c02  srl         $t7, $s2, 16
    ctx->pc = 0x1f6d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 18), 16));
    // 0x1f6d40: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x1f6d40u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1f6d44: 0x16e5821  addu        $t3, $t3, $t6
    ctx->pc = 0x1f6d44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1f6d48: 0x16e702b  sltu        $t6, $t3, $t6
    ctx->pc = 0x1f6d48u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1f6d4c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6D4Cu;
    {
        const bool branch_taken_0x1f6d4c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D4Cu;
        // 0x1f6d50: 0x71ac6018  mult1       $t4, $t5, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d4c) {
            ctx->pc = 0x1F6D5Cu;
            goto label_1f6d5c;
        }
    }
    ctx->pc = 0x1F6D54u;
    // 0x1f6d54: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1f6d54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1f6d58: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x1f6d58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_1f6d5c:
    // 0x1f6d5c: 0xb7402  srl         $t6, $t3, 16
    ctx->pc = 0x1f6d5cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x1f6d60: 0xb6c00  sll         $t5, $t3, 16
    ctx->pc = 0x1f6d60u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1f6d64: 0x18e2021  addu        $a0, $t4, $t6
    ctx->pc = 0x1f6d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1f6d68: 0x324fffff  andi        $t7, $s2, 0xFFFF
    ctx->pc = 0x1f6d68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1f6d6c: 0x124702b  sltu        $t6, $t1, $a0
    ctx->pc = 0x1f6d6cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1f6d70: 0x15c00005  bnez        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F6D70u;
    {
        const bool branch_taken_0x1f6d70 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D70u;
        // 0x1f6d74: 0x1af5821  addu        $t3, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d70) {
            ctx->pc = 0x1F6D88u;
            goto label_1f6d88;
        }
    }
    ctx->pc = 0x1F6D78u;
    // 0x1f6d78: 0x14890009  bne         $a0, $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F6D78u;
    {
        const bool branch_taken_0x1f6d78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 9));
        ctx->pc = 0x1F6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6D78u;
        // 0x1f6d7c: 0x30b782b  sltu        $t7, $t8, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6d78) {
            ctx->pc = 0x1F6DA0u;
            goto label_1f6da0;
        }
    }
    ctx->pc = 0x1F6D80u;
    // 0x1f6d80: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6D80u;
    {
        const bool branch_taken_0x1f6d80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6d80) {
            ctx->pc = 0x1F6DA0u;
            goto label_1f6da0;
        }
    }
    ctx->pc = 0x1F6D88u;
label_1f6d88:
    // 0x1f6d88: 0x1656823  subu        $t5, $t3, $a1
    ctx->pc = 0x1f6d88u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x1f6d8c: 0x8a7023  subu        $t6, $a0, $t2
    ctx->pc = 0x1f6d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x1f6d90: 0x16d782b  sltu        $t7, $t3, $t5
    ctx->pc = 0x1f6d90u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1f6d94: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1f6d94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1f6d98: 0x1cf2023  subu        $a0, $t6, $t7
    ctx->pc = 0x1f6d98u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f6d9c: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1f6d9cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1f6da0:
    // 0x1f6da0: 0x1220fed0  beqz        $s1, . + 4 + (-0x130 << 2)
    ctx->pc = 0x1F6DA0u;
    {
        const bool branch_taken_0x1f6da0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6DA0u;
        // 0x1f6da4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6da0) {
            ctx->pc = 0x1F68E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f68e4;
        }
    }
    ctx->pc = 0x1F6DA8u;
    // 0x1f6da8: 0x30b6823  subu        $t5, $t8, $t3
    ctx->pc = 0x1f6da8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 11)));
    // 0x1f6dac: 0xc46023  subu        $t4, $a2, $a0
    ctx->pc = 0x1f6dacu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1f6db0: 0x30d702b  sltu        $t6, $t8, $t5
    ctx->pc = 0x1f6db0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1f6db4: 0x18e4823  subu        $t1, $t4, $t6
    ctx->pc = 0x1f6db4u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1f6db8: 0x32d6806  srlv        $t5, $t5, $t9
    ctx->pc = 0x1f6db8u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6dbc: 0x2097804  sllv        $t7, $t1, $s0
    ctx->pc = 0x1f6dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1f6dc0: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f6dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f6dc4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f6dc4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f6dc8: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1f6dc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1f6dcc: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1f6dccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1f6dd0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f6dd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f6dd4: 0x3297006  srlv        $t6, $t1, $t9
    ctx->pc = 0x1f6dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1f6dd8: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f6dd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f6ddc: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f6ddcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f6de0: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x1F6DE0u;
    {
        const bool branch_taken_0x1f6de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6DE0u;
        // 0x1f6de4: 0x10f4025  or          $t0, $t0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6de0) {
            ctx->pc = 0x1F6C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6c20;
        }
    }
    ctx->pc = 0x1F6DE8u;
label_1f6de8:
    // 0x1f6de8: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1f6de8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f6dec: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1f6decu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1f6df0: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1f6df0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1f6df4: 0x1ea782b  sltu        $t7, $t7, $t2
    ctx->pc = 0x1f6df4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1f6df8: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1f6df8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6dfc: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x1F6DFCu;
    {
        const bool branch_taken_0x1f6dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6DFCu;
        // 0x1f6e00: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6dfc) {
            ctx->pc = 0x1F6BA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f6ba4;
        }
    }
    ctx->pc = 0x1F6E04u;
    // 0x1f6e04: 0x0  nop
    ctx->pc = 0x1f6e04u;
    // NOP
    ctx->pc = 0x1f6e08u;
}
