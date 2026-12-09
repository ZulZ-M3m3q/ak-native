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

// Function: sub_001FCAD0
// Address: 0x1fcad0 - 0x1fd180
void sub_001FCAD0_0x1fcad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCAD0_0x1fcad0");
#endif

    switch (ctx->pc) {
        case 0x1fcb28u: goto label_1fcb28;
        case 0x1fcc30u: goto label_1fcc30;
        case 0x1fcc58u: goto label_1fcc58;
        case 0x1fcc5cu: goto label_1fcc5c;
        case 0x1fcc98u: goto label_1fcc98;
        case 0x1fccb4u: goto label_1fccb4;
        case 0x1fccf0u: goto label_1fccf0;
        case 0x1fcd28u: goto label_1fcd28;
        case 0x1fcdecu: goto label_1fcdec;
        case 0x1fced4u: goto label_1fced4;
        case 0x1fcef0u: goto label_1fcef0;
        case 0x1fcf1cu: goto label_1fcf1c;
        case 0x1fcf98u: goto label_1fcf98;
        case 0x1fcfa8u: goto label_1fcfa8;
        case 0x1fd160u: goto label_1fd160;
        default: break;
    }

    ctx->pc = 0x1fcad0u;

    // 0x1fcad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fcad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fcad4: 0x5503f  dsra32      $t2, $a1, 0
    ctx->pc = 0x1fcad4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1fcad8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fcad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fcadc: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1fcadcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1fcae0: 0x4c03c  dsll32      $t8, $a0, 0
    ctx->pc = 0x1fcae0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1fcae4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fcae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fcae8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fcae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fcaec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1fcaecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcaf0: 0x4483f  dsra32      $t1, $a0, 0
    ctx->pc = 0x1fcaf0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1fcaf4: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1fcaf4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1fcaf8: 0x154000fd  bnez        $t2, . + 4 + (0xFD << 2)
    ctx->pc = 0x1FCAF8u;
    {
        const bool branch_taken_0x1fcaf8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCAF8u;
        // 0x1fcafc: 0x18c03f  dsra32      $t8, $t8, 0 (Delay Slot)
        SET_GPR_S64(ctx, 24, GPR_S64(ctx, 24) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcaf8) {
            ctx->pc = 0x1FCEF0u;
            goto label_1fcef0;
        }
    }
    ctx->pc = 0x1FCB00u;
    // 0x1fcb00: 0x125782b  sltu        $t7, $t1, $a1
    ctx->pc = 0x1fcb00u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fcb04: 0x11e0006b  beqz        $t7, . + 4 + (0x6B << 2)
    ctx->pc = 0x1FCB04u;
    {
        const bool branch_taken_0x1fcb04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB04u;
        // 0x1fcb08: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcb04) {
            ctx->pc = 0x1FCCB4u;
            goto label_1fccb4;
        }
    }
    ctx->pc = 0x1FCB0Cu;
    // 0x1fcb0c: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1fcb0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fcb10: 0x15e00061  bnez        $t7, . + 4 + (0x61 << 2)
    ctx->pc = 0x1FCB10u;
    {
        const bool branch_taken_0x1fcb10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB10u;
        // 0x1fcb14: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcb10) {
            ctx->pc = 0x1FCC98u;
            goto label_1fcc98;
        }
    }
    ctx->pc = 0x1FCB18u;
    // 0x1fcb18: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1fcb18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1fcb1c: 0x2cae0100  sltiu       $t6, $a1, 0x100
    ctx->pc = 0x1fcb1cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1fcb20: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1fcb20u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcb24: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1fcb24u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1fcb28:
    // 0x1fcb28: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1fcb28u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1fcb2c: 0x1857806  srlv        $t7, $a1, $t4
    ctx->pc = 0x1fcb2cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 12) & 0x1F));
    // 0x1fcb30: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1fcb30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1fcb34: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1fcb34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fcb38: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1fcb38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1fcb3c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1fcb3cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1fcb40: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1fcb40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1fcb44: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1fcb44u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1fcb48: 0x13200006  beqz        $t9, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCB48u;
    {
        const bool branch_taken_0x1fcb48 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB48u;
        // 0x1fcb4c: 0x1797823  subu        $t7, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcb48) {
            ctx->pc = 0x1FCB64u;
            goto label_1fcb64;
        }
    }
    ctx->pc = 0x1FCB50u;
    // 0x1fcb50: 0x3297004  sllv        $t6, $t1, $t9
    ctx->pc = 0x1fcb50u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fcb54: 0x1f87806  srlv        $t7, $t8, $t7
    ctx->pc = 0x1fcb54u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 15) & 0x1F));
    // 0x1fcb58: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1fcb58u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fcb5c: 0x1cf4825  or          $t1, $t6, $t7
    ctx->pc = 0x1fcb5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1fcb60: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1fcb60u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
label_1fcb64:
    // 0x1fcb64: 0x55c02  srl         $t3, $a1, 16
    ctx->pc = 0x1fcb64u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1fcb68: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x1fcb68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1fcb6c: 0x12b001b  divu        $zero, $t1, $t3
    ctx->pc = 0x1fcb6cu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1fcb70: 0x186c02  srl         $t5, $t8, 16
    ctx->pc = 0x1fcb70u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 24), 16));
    // 0x1fcb74: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FCB74u;
    {
        const bool branch_taken_0x1fcb74 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcb74) {
            ctx->pc = 0x1FCB78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCB74u;
            // 0x1fcb78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCB7Cu;
            goto label_1fcb7c;
        }
    }
    ctx->pc = 0x1FCB7Cu;
label_1fcb7c:
    // 0x1fcb7c: 0x7812  mflo        $t7
    ctx->pc = 0x1fcb7cu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1fcb80: 0x7010  mfhi        $t6
    ctx->pc = 0x1fcb80u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fcb84: 0x6012  mflo        $t4
    ctx->pc = 0x1fcb84u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1fcb88: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fcb88u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fcb8c: 0x1e75018  mult        $t2, $t7, $a3
    ctx->pc = 0x1fcb8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1fcb90: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1fcb90u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fcb94: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1fcb94u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fcb98: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1FCB98u;
    {
        const bool branch_taken_0x1fcb98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcb98) {
            ctx->pc = 0x1FCB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCB98u;
            // 0x1fcb9c: 0x1ca7023  subu        $t6, $t6, $t2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCBC8u;
            goto label_1fcbc8;
        }
    }
    ctx->pc = 0x1FCBA0u;
    // 0x1fcba0: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fcba0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1fcba4: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1fcba4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fcba8: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCBA8u;
    {
        const bool branch_taken_0x1fcba8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCBA8u;
        // 0x1fcbac: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcba8) {
            ctx->pc = 0x1FCBC4u;
            goto label_1fcbc4;
        }
    }
    ctx->pc = 0x1FCBB0u;
    // 0x1fcbb0: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1fcbb0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fcbb4: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FCBB4u;
    {
        const bool branch_taken_0x1fcbb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcbb4) {
            ctx->pc = 0x1FCBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCBB4u;
            // 0x1fcbb8: 0x1ca7023  subu        $t6, $t6, $t2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCBC8u;
            goto label_1fcbc8;
        }
    }
    ctx->pc = 0x1FCBBCu;
    // 0x1fcbbc: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1fcbbcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1fcbc0: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fcbc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1fcbc4:
    // 0x1fcbc4: 0x1ca7023  subu        $t6, $t6, $t2
    ctx->pc = 0x1fcbc4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
label_1fcbc8:
    // 0x1fcbc8: 0x330dffff  andi        $t5, $t8, 0xFFFF
    ctx->pc = 0x1fcbc8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
    // 0x1fcbcc: 0x1cb001b  divu        $zero, $t6, $t3
    ctx->pc = 0x1fcbccu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1fcbd0: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FCBD0u;
    {
        const bool branch_taken_0x1fcbd0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcbd0) {
            ctx->pc = 0x1FCBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCBD0u;
            // 0x1fcbd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCBD8u;
            goto label_1fcbd8;
        }
    }
    ctx->pc = 0x1FCBD8u;
label_1fcbd8:
    // 0x1fcbd8: 0x7812  mflo        $t7
    ctx->pc = 0x1fcbd8u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1fcbdc: 0x7010  mfhi        $t6
    ctx->pc = 0x1fcbdcu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fcbe0: 0x5812  mflo        $t3
    ctx->pc = 0x1fcbe0u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1fcbe4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fcbe4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fcbe8: 0x1e75018  mult        $t2, $t7, $a3
    ctx->pc = 0x1fcbe8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1fcbec: 0x1cd2025  or          $a0, $t6, $t5
    ctx->pc = 0x1fcbecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fcbf0: 0x8a782b  sltu        $t7, $a0, $t2
    ctx->pc = 0x1fcbf0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fcbf4: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FCBF4u;
    {
        const bool branch_taken_0x1fcbf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCBF4u;
        // 0x1fcbf8: 0xc7c00  sll         $t7, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcbf4) {
            ctx->pc = 0x1FCC24u;
            goto label_1fcc24;
        }
    }
    ctx->pc = 0x1FCBFCu;
    // 0x1fcbfc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fcbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fcc00: 0x85782b  sltu        $t7, $a0, $a1
    ctx->pc = 0x1fcc00u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fcc04: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCC04u;
    {
        const bool branch_taken_0x1fcc04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC04u;
        // 0x1fcc08: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcc04) {
            ctx->pc = 0x1FCC20u;
            goto label_1fcc20;
        }
    }
    ctx->pc = 0x1FCC0Cu;
    // 0x1fcc0c: 0x8a782b  sltu        $t7, $a0, $t2
    ctx->pc = 0x1fcc0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fcc10: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FCC10u;
    {
        const bool branch_taken_0x1fcc10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC10u;
        // 0x1fcc14: 0xc7c00  sll         $t7, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcc10) {
            ctx->pc = 0x1FCC24u;
            goto label_1fcc24;
        }
    }
    ctx->pc = 0x1FCC18u;
    // 0x1fcc18: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fcc18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fcc1c: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1fcc1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
label_1fcc20:
    // 0x1fcc20: 0xc7c00  sll         $t7, $t4, 16
    ctx->pc = 0x1fcc20u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_1fcc24:
    // 0x1fcc24: 0x8ac023  subu        $t8, $a0, $t2
    ctx->pc = 0x1fcc24u;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x1fcc28: 0x1eb3825  or          $a3, $t7, $t3
    ctx->pc = 0x1fcc28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1fcc2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fcc2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fcc30:
    // 0x1fcc30: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1FCC30u;
    {
        const bool branch_taken_0x1fcc30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC30u;
        // 0x1fcc34: 0x3387806  srlv        $t7, $t8, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcc30) {
            ctx->pc = 0x1FCC5Cu;
            goto label_1fcc5c;
        }
    }
    ctx->pc = 0x1FCC38u;
    // 0x1fcc38: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fcc38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fcc3c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fcc3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fcc40: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fcc40u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fcc44: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1fcc44u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1fcc48: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fcc48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1fcc4c: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1fcc4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1fcc50: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1fcc50u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1fcc54: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1fcc54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
label_1fcc58:
    // 0x1fcc58: 0xfe280000  sd          $t0, 0x0($s1)
    ctx->pc = 0x1fcc58u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 8));
label_1fcc5c:
    // 0x1fcc5c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fcc5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fcc60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fcc60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fcc64: 0x7783c  dsll32      $t7, $a3, 0
    ctx->pc = 0x1fcc64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1fcc68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fcc68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fcc6c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fcc6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fcc70: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fcc70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1fcc74: 0x4e1024  and         $v0, $v0, $t6
    ctx->pc = 0x1fcc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x1fcc78: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1fcc78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x1fcc7c: 0x12703c  dsll32      $t6, $s2, 0
    ctx->pc = 0x1fcc7cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1fcc80: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1fcc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fcc84: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fcc84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fcc88: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1fcc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1fcc8c: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x1fcc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x1fcc90: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC90u;
        // 0x1fcc94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCC98u;
label_1fcc98:
    // 0x1fcc98: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1fcc98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fcc9c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1fcc9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1fcca0: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1fcca0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1fcca4: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1fcca4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fcca8: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1fcca8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fccac: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x1FCCACu;
    {
        const bool branch_taken_0x1fccac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCCACu;
        // 0x1fccb0: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fccac) {
            ctx->pc = 0x1FCB28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcb28;
        }
    }
    ctx->pc = 0x1FCCB4u;
label_1fccb4:
    // 0x1fccb4: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FCCB4u;
    {
        const bool branch_taken_0x1fccb4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCCB4u;
        // 0x1fccb8: 0x1e5782b  sltu        $t7, $t7, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fccb4) {
            ctx->pc = 0x1FCCD8u;
            goto label_1fccd8;
        }
    }
    ctx->pc = 0x1FCCBCu;
    // 0x1fccbc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1fccbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fccc0: 0x1ea001b  divu        $zero, $t7, $t2
    ctx->pc = 0x1fccc0u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1fccc4: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FCCC4u;
    {
        const bool branch_taken_0x1fccc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fccc4) {
            ctx->pc = 0x1FCCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCCC4u;
            // 0x1fccc8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCCCCu;
            goto label_1fcccc;
        }
    }
    ctx->pc = 0x1FCCCCu;
label_1fcccc:
    // 0x1fcccc: 0x2812  mflo        $a1
    ctx->pc = 0x1fccccu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1fccd0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1fccd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1fccd4: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1fccd4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_1fccd8:
    // 0x1fccd8: 0x15e0007e  bnez        $t7, . + 4 + (0x7E << 2)
    ctx->pc = 0x1FCCD8u;
    {
        const bool branch_taken_0x1fccd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCCD8u;
        // 0x1fccdc: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fccd8) {
            ctx->pc = 0x1FCED4u;
            goto label_1fced4;
        }
    }
    ctx->pc = 0x1FCCE0u;
    // 0x1fcce0: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1fcce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1fcce4: 0x2cae0100  sltiu       $t6, $a1, 0x100
    ctx->pc = 0x1fcce4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1fcce8: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1fcce8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fccec: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1fccecu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1fccf0:
    // 0x1fccf0: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1fccf0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1fccf4: 0x1857806  srlv        $t7, $a1, $t4
    ctx->pc = 0x1fccf4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 12) & 0x1F));
    // 0x1fccf8: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1fccf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1fccfc: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1fccfcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fcd00: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1fcd00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1fcd04: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1fcd04u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1fcd08: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1fcd08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1fcd0c: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1fcd0cu;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1fcd10: 0x17200036  bnez        $t9, . + 4 + (0x36 << 2)
    ctx->pc = 0x1FCD10u;
    {
        const bool branch_taken_0x1fcd10 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD10u;
        // 0x1fcd14: 0x1798023  subu        $s0, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd10) {
            ctx->pc = 0x1FCDECu;
            goto label_1fcdec;
        }
    }
    ctx->pc = 0x1FCD18u;
    // 0x1fcd18: 0x1254823  subu        $t1, $t1, $a1
    ctx->pc = 0x1fcd18u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1fcd1c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1fcd1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fcd20: 0x55402  srl         $t2, $a1, 16
    ctx->pc = 0x1fcd20u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1fcd24: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1fcd24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fcd28:
    // 0x1fcd28: 0x12a001b  divu        $zero, $t1, $t2
    ctx->pc = 0x1fcd28u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1fcd2c: 0x186402  srl         $t4, $t8, 16
    ctx->pc = 0x1fcd2cu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 24), 16));
    // 0x1fcd30: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FCD30u;
    {
        const bool branch_taken_0x1fcd30 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd30) {
            ctx->pc = 0x1FCD34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCD30u;
            // 0x1fcd34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCD38u;
            goto label_1fcd38;
        }
    }
    ctx->pc = 0x1FCD38u;
label_1fcd38:
    // 0x1fcd38: 0x7010  mfhi        $t6
    ctx->pc = 0x1fcd38u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fcd3c: 0x6812  mflo        $t5
    ctx->pc = 0x1fcd3cu;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1fcd40: 0x4812  mflo        $t1
    ctx->pc = 0x1fcd40u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x1fcd44: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fcd44u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fcd48: 0x1a35818  mult        $t3, $t5, $v1
    ctx->pc = 0x1fcd48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1fcd4c: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1fcd4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1fcd50: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1fcd50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fcd54: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1FCD54u;
    {
        const bool branch_taken_0x1fcd54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd54) {
            ctx->pc = 0x1FCD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCD54u;
            // 0x1fcd58: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCD84u;
            goto label_1fcd84;
        }
    }
    ctx->pc = 0x1FCD5Cu;
    // 0x1fcd5c: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fcd5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1fcd60: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1fcd60u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fcd64: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCD64u;
    {
        const bool branch_taken_0x1fcd64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD64u;
        // 0x1fcd68: 0x25a9ffff  addiu       $t1, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd64) {
            ctx->pc = 0x1FCD80u;
            goto label_1fcd80;
        }
    }
    ctx->pc = 0x1FCD6Cu;
    // 0x1fcd6c: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1fcd6cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fcd70: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FCD70u;
    {
        const bool branch_taken_0x1fcd70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd70) {
            ctx->pc = 0x1FCD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCD70u;
            // 0x1fcd74: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCD84u;
            goto label_1fcd84;
        }
    }
    ctx->pc = 0x1FCD78u;
    // 0x1fcd78: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1fcd78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1fcd7c: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fcd7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1fcd80:
    // 0x1fcd80: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x1fcd80u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
label_1fcd84:
    // 0x1fcd84: 0x330dffff  andi        $t5, $t8, 0xFFFF
    ctx->pc = 0x1fcd84u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
    // 0x1fcd88: 0x1ca001b  divu        $zero, $t6, $t2
    ctx->pc = 0x1fcd88u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1fcd8c: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FCD8Cu;
    {
        const bool branch_taken_0x1fcd8c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd8c) {
            ctx->pc = 0x1FCD90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCD8Cu;
            // 0x1fcd90: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCD94u;
            goto label_1fcd94;
        }
    }
    ctx->pc = 0x1FCD94u;
label_1fcd94:
    // 0x1fcd94: 0x7812  mflo        $t7
    ctx->pc = 0x1fcd94u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1fcd98: 0x7010  mfhi        $t6
    ctx->pc = 0x1fcd98u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fcd9c: 0x5012  mflo        $t2
    ctx->pc = 0x1fcd9cu;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x1fcda0: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fcda0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fcda4: 0x1e35818  mult        $t3, $t7, $v1
    ctx->pc = 0x1fcda4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1fcda8: 0x1cd2025  or          $a0, $t6, $t5
    ctx->pc = 0x1fcda8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fcdac: 0x8b782b  sltu        $t7, $a0, $t3
    ctx->pc = 0x1fcdacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fcdb0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FCDB0u;
    {
        const bool branch_taken_0x1fcdb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCDB0u;
        // 0x1fcdb4: 0x97c00  sll         $t7, $t1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcdb0) {
            ctx->pc = 0x1FCDE0u;
            goto label_1fcde0;
        }
    }
    ctx->pc = 0x1FCDB8u;
    // 0x1fcdb8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fcdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fcdbc: 0x85782b  sltu        $t7, $a0, $a1
    ctx->pc = 0x1fcdbcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fcdc0: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCDC0u;
    {
        const bool branch_taken_0x1fcdc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCDC0u;
        // 0x1fcdc4: 0x254affff  addiu       $t2, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcdc0) {
            ctx->pc = 0x1FCDDCu;
            goto label_1fcddc;
        }
    }
    ctx->pc = 0x1FCDC8u;
    // 0x1fcdc8: 0x8b782b  sltu        $t7, $a0, $t3
    ctx->pc = 0x1fcdc8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fcdcc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FCDCCu;
    {
        const bool branch_taken_0x1fcdcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCDCCu;
        // 0x1fcdd0: 0x97c00  sll         $t7, $t1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcdcc) {
            ctx->pc = 0x1FCDE0u;
            goto label_1fcde0;
        }
    }
    ctx->pc = 0x1FCDD4u;
    // 0x1fcdd4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fcdd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fcdd8: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1fcdd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
label_1fcddc:
    // 0x1fcddc: 0x97c00  sll         $t7, $t1, 16
    ctx->pc = 0x1fcddcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
label_1fcde0:
    // 0x1fcde0: 0x8bc023  subu        $t8, $a0, $t3
    ctx->pc = 0x1fcde0u;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1fcde4: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x1FCDE4u;
    {
        const bool branch_taken_0x1fcde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCDE4u;
        // 0x1fcde8: 0x1ea3825  or          $a3, $t7, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcde4) {
            ctx->pc = 0x1FCC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcc30;
        }
    }
    ctx->pc = 0x1FCDECu;
label_1fcdec:
    // 0x1fcdec: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1fcdecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fcdf0: 0x55402  srl         $t2, $a1, 16
    ctx->pc = 0x1fcdf0u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1fcdf4: 0x2096006  srlv        $t4, $t1, $s0
    ctx->pc = 0x1fcdf4u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fcdf8: 0x18a001b  divu        $zero, $t4, $t2
    ctx->pc = 0x1fcdf8u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1fcdfc: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1fcdfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1fce00: 0x2187006  srlv        $t6, $t8, $s0
    ctx->pc = 0x1fce00u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fce04: 0x3297804  sllv        $t7, $t1, $t9
    ctx->pc = 0x1fce04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fce08: 0x1ee4825  or          $t1, $t7, $t6
    ctx->pc = 0x1fce08u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1fce0c: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x1fce0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fce10: 0x97402  srl         $t6, $t1, 16
    ctx->pc = 0x1fce10u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x1fce14: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1fce14u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fce18: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FCE18u;
    {
        const bool branch_taken_0x1fce18 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fce18) {
            ctx->pc = 0x1FCE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCE18u;
            // 0x1fce1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCE20u;
            goto label_1fce20;
        }
    }
    ctx->pc = 0x1FCE20u;
label_1fce20:
    // 0x1fce20: 0x6810  mfhi        $t5
    ctx->pc = 0x1fce20u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x1fce24: 0x6012  mflo        $t4
    ctx->pc = 0x1fce24u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1fce28: 0x2012  mflo        $a0
    ctx->pc = 0x1fce28u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1fce2c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1fce2cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1fce30: 0x1835818  mult        $t3, $t4, $v1
    ctx->pc = 0x1fce30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1fce34: 0x1ae7025  or          $t6, $t5, $t6
    ctx->pc = 0x1fce34u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1fce38: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1fce38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fce3c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1FCE3Cu;
    {
        const bool branch_taken_0x1fce3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCE3Cu;
        // 0x1fce40: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fce3c) {
            ctx->pc = 0x1FCE68u;
            goto label_1fce68;
        }
    }
    ctx->pc = 0x1FCE44u;
    // 0x1fce44: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fce44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1fce48: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1fce48u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fce4c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCE4Cu;
    {
        const bool branch_taken_0x1fce4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCE4Cu;
        // 0x1fce50: 0x2584ffff  addiu       $a0, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fce4c) {
            ctx->pc = 0x1FCE68u;
            goto label_1fce68;
        }
    }
    ctx->pc = 0x1FCE54u;
    // 0x1fce54: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1fce54u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fce58: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FCE58u;
    {
        const bool branch_taken_0x1fce58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fce58) {
            ctx->pc = 0x1FCE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCE58u;
            // 0x1fce5c: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCE6Cu;
            goto label_1fce6c;
        }
    }
    ctx->pc = 0x1FCE60u;
    // 0x1fce60: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1fce60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1fce64: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fce64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1fce68:
    // 0x1fce68: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x1fce68u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
label_1fce6c:
    // 0x1fce6c: 0x312dffff  andi        $t5, $t1, 0xFFFF
    ctx->pc = 0x1fce6cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1fce70: 0x1c7001b  divu        $zero, $t6, $a3
    ctx->pc = 0x1fce70u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1fce74: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FCE74u;
    {
        const bool branch_taken_0x1fce74 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fce74) {
            ctx->pc = 0x1FCE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCE74u;
            // 0x1fce78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCE7Cu;
            goto label_1fce7c;
        }
    }
    ctx->pc = 0x1FCE7Cu;
label_1fce7c:
    // 0x1fce7c: 0x7812  mflo        $t7
    ctx->pc = 0x1fce7cu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1fce80: 0x7010  mfhi        $t6
    ctx->pc = 0x1fce80u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fce84: 0x3812  mflo        $a3
    ctx->pc = 0x1fce84u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1fce88: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fce88u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fce8c: 0x1e65818  mult        $t3, $t7, $a2
    ctx->pc = 0x1fce8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1fce90: 0x1cd6025  or          $t4, $t6, $t5
    ctx->pc = 0x1fce90u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fce94: 0x18b782b  sltu        $t7, $t4, $t3
    ctx->pc = 0x1fce94u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fce98: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FCE98u;
    {
        const bool branch_taken_0x1fce98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCE98u;
        // 0x1fce9c: 0x47c00  sll         $t7, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fce98) {
            ctx->pc = 0x1FCEC8u;
            goto label_1fcec8;
        }
    }
    ctx->pc = 0x1FCEA0u;
    // 0x1fcea0: 0x1856021  addu        $t4, $t4, $a1
    ctx->pc = 0x1fcea0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x1fcea4: 0x185782b  sltu        $t7, $t4, $a1
    ctx->pc = 0x1fcea4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fcea8: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCEA8u;
    {
        const bool branch_taken_0x1fcea8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCEA8u;
        // 0x1fceac: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcea8) {
            ctx->pc = 0x1FCEC4u;
            goto label_1fcec4;
        }
    }
    ctx->pc = 0x1FCEB0u;
    // 0x1fceb0: 0x18b782b  sltu        $t7, $t4, $t3
    ctx->pc = 0x1fceb0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fceb4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FCEB4u;
    {
        const bool branch_taken_0x1fceb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCEB4u;
        // 0x1fceb8: 0x47c00  sll         $t7, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fceb4) {
            ctx->pc = 0x1FCEC8u;
            goto label_1fcec8;
        }
    }
    ctx->pc = 0x1FCEBCu;
    // 0x1fcebc: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1fcebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1fcec0: 0x1856021  addu        $t4, $t4, $a1
    ctx->pc = 0x1fcec0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
label_1fcec4:
    // 0x1fcec4: 0x47c00  sll         $t7, $a0, 16
    ctx->pc = 0x1fcec4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_1fcec8:
    // 0x1fcec8: 0x18b4823  subu        $t1, $t4, $t3
    ctx->pc = 0x1fcec8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x1fcecc: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x1FCECCu;
    {
        const bool branch_taken_0x1fcecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCECCu;
        // 0x1fced0: 0x1e79025  or          $s2, $t7, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcecc) {
            ctx->pc = 0x1FCD28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcd28;
        }
    }
    ctx->pc = 0x1FCED4u;
label_1fced4:
    // 0x1fced4: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1fced4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fced8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1fced8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1fcedc: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1fcedcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1fcee0: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1fcee0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fcee4: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1fcee4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcee8: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x1FCEE8u;
    {
        const bool branch_taken_0x1fcee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCEE8u;
        // 0x1fceec: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcee8) {
            ctx->pc = 0x1FCCF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fccf0;
        }
    }
    ctx->pc = 0x1FCEF0u;
label_1fcef0:
    // 0x1fcef0: 0x12a782b  sltu        $t7, $t1, $t2
    ctx->pc = 0x1fcef0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fcef4: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FCEF4u;
    {
        const bool branch_taken_0x1fcef4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCEF4u;
        // 0x1fcef8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcef4) {
            ctx->pc = 0x1FCF74u;
            goto label_1fcf74;
        }
    }
    ctx->pc = 0x1FCEFCu;
    // 0x1fcefc: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1fcefcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1fcf00: 0x1ea782b  sltu        $t7, $t7, $t2
    ctx->pc = 0x1fcf00u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fcf04: 0x15e00096  bnez        $t7, . + 4 + (0x96 << 2)
    ctx->pc = 0x1FCF04u;
    {
        const bool branch_taken_0x1fcf04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF04u;
        // 0x1fcf08: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf04) {
            ctx->pc = 0x1FD160u;
            goto label_1fd160;
        }
    }
    ctx->pc = 0x1FCF0Cu;
    // 0x1fcf0c: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1fcf0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1fcf10: 0x2d4e0100  sltiu       $t6, $t2, 0x100
    ctx->pc = 0x1fcf10u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1fcf14: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1fcf14u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcf18: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1fcf18u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1fcf1c:
    // 0x1fcf1c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1fcf1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1fcf20: 0x18a7806  srlv        $t7, $t2, $t4
    ctx->pc = 0x1fcf20u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x1fcf24: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1fcf24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1fcf28: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1fcf28u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fcf2c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1fcf2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1fcf30: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1fcf30u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1fcf34: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1fcf34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1fcf38: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1fcf38u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1fcf3c: 0x1720001a  bnez        $t9, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FCF3Cu;
    {
        const bool branch_taken_0x1fcf3c = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF3Cu;
        // 0x1fcf40: 0x1798023  subu        $s0, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf3c) {
            ctx->pc = 0x1FCFA8u;
            goto label_1fcfa8;
        }
    }
    ctx->pc = 0x1FCF44u;
    // 0x1fcf44: 0x149782b  sltu        $t7, $t2, $t1
    ctx->pc = 0x1fcf44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1fcf48: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FCF48u;
    {
        const bool branch_taken_0x1fcf48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF48u;
        // 0x1fcf4c: 0x3056823  subu        $t5, $t8, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf48) {
            ctx->pc = 0x1FCF60u;
            goto label_1fcf60;
        }
    }
    ctx->pc = 0x1FCF50u;
    // 0x1fcf50: 0x305782b  sltu        $t7, $t8, $a1
    ctx->pc = 0x1fcf50u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fcf54: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FCF54u;
    {
        const bool branch_taken_0x1fcf54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF54u;
        // 0x1fcf58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf54) {
            ctx->pc = 0x1FCF74u;
            goto label_1fcf74;
        }
    }
    ctx->pc = 0x1FCF5Cu;
    // 0x1fcf5c: 0x3056823  subu        $t5, $t8, $a1
    ctx->pc = 0x1fcf5cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
label_1fcf60:
    // 0x1fcf60: 0x12a7023  subu        $t6, $t1, $t2
    ctx->pc = 0x1fcf60u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1fcf64: 0x30d782b  sltu        $t7, $t8, $t5
    ctx->pc = 0x1fcf64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fcf68: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1fcf68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fcf6c: 0x1cf4823  subu        $t1, $t6, $t7
    ctx->pc = 0x1fcf6cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1fcf70: 0x1a0c02d  daddu       $t8, $t5, $zero
    ctx->pc = 0x1fcf70u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1fcf74:
    // 0x1fcf74: 0x1220ff39  beqz        $s1, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x1FCF74u;
    {
        const bool branch_taken_0x1fcf74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF74u;
        // 0x1fcf78: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf74) {
            ctx->pc = 0x1FCC5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcc5c;
        }
    }
    ctx->pc = 0x1FCF7Cu;
    // 0x1fcf7c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fcf7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fcf80: 0x18783c  dsll32      $t7, $t8, 0
    ctx->pc = 0x1fcf80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 24) << (32 + 0));
    // 0x1fcf84: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fcf84u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fcf88: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fcf88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1fcf8c: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1fcf8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1fcf90: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1fcf90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1fcf94: 0x9703c  dsll32      $t6, $t1, 0
    ctx->pc = 0x1fcf94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) << (32 + 0));
label_1fcf98:
    // 0x1fcf98: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1fcf98u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1fcf9c: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1fcf9cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x1fcfa0: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
    ctx->pc = 0x1FCFA0u;
    {
        const bool branch_taken_0x1fcfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCFA0u;
        // 0x1fcfa4: 0x10e4025  or          $t0, $t0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcfa0) {
            ctx->pc = 0x1FCC58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcc58;
        }
    }
    ctx->pc = 0x1FCFA8u;
label_1fcfa8:
    // 0x1fcfa8: 0x32a7004  sllv        $t6, $t2, $t9
    ctx->pc = 0x1fcfa8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fcfac: 0x2057806  srlv        $t7, $a1, $s0
    ctx->pc = 0x1fcfacu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fcfb0: 0x2096006  srlv        $t4, $t1, $s0
    ctx->pc = 0x1fcfb0u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fcfb4: 0x1cf5025  or          $t2, $t6, $t7
    ctx->pc = 0x1fcfb4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1fcfb8: 0x3296804  sllv        $t5, $t1, $t9
    ctx->pc = 0x1fcfb8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fcfbc: 0xa5c02  srl         $t3, $t2, 16
    ctx->pc = 0x1fcfbcu;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x1fcfc0: 0x3146ffff  andi        $a2, $t2, 0xFFFF
    ctx->pc = 0x1fcfc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1fcfc4: 0x18b001b  divu        $zero, $t4, $t3
    ctx->pc = 0x1fcfc4u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1fcfc8: 0x2187806  srlv        $t7, $t8, $s0
    ctx->pc = 0x1fcfc8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fcfcc: 0x1af4825  or          $t1, $t5, $t7
    ctx->pc = 0x1fcfccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1fcfd0: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1fcfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fcfd4: 0x96c02  srl         $t5, $t1, 16
    ctx->pc = 0x1fcfd4u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x1fcfd8: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1fcfd8u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fcfdc: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FCFDCu;
    {
        const bool branch_taken_0x1fcfdc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcfdc) {
            ctx->pc = 0x1FCFE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCFDCu;
            // 0x1fcfe0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCFE4u;
            goto label_1fcfe4;
        }
    }
    ctx->pc = 0x1FCFE4u;
label_1fcfe4:
    // 0x1fcfe4: 0x7010  mfhi        $t6
    ctx->pc = 0x1fcfe4u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fcfe8: 0x6012  mflo        $t4
    ctx->pc = 0x1fcfe8u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1fcfec: 0x3812  mflo        $a3
    ctx->pc = 0x1fcfecu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1fcff0: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fcff0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fcff4: 0x1861818  mult        $v1, $t4, $a2
    ctx->pc = 0x1fcff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1fcff8: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1fcff8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fcffc: 0x1c3782b  sltu        $t7, $t6, $v1
    ctx->pc = 0x1fcffcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fd000: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1FD000u;
    {
        const bool branch_taken_0x1fd000 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd000) {
            ctx->pc = 0x1FD004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD000u;
            // 0x1fd004: 0x1c37023  subu        $t6, $t6, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD030u;
            goto label_1fd030;
        }
    }
    ctx->pc = 0x1FD008u;
    // 0x1fd008: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1fd008u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1fd00c: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1fd00cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fd010: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD010u;
    {
        const bool branch_taken_0x1fd010 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD010u;
        // 0x1fd014: 0x2587ffff  addiu       $a3, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd010) {
            ctx->pc = 0x1FD02Cu;
            goto label_1fd02c;
        }
    }
    ctx->pc = 0x1FD018u;
    // 0x1fd018: 0x1c3782b  sltu        $t7, $t6, $v1
    ctx->pc = 0x1fd018u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fd01c: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD01Cu;
    {
        const bool branch_taken_0x1fd01c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd01c) {
            ctx->pc = 0x1FD020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD01Cu;
            // 0x1fd020: 0x1c37023  subu        $t6, $t6, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD030u;
            goto label_1fd030;
        }
    }
    ctx->pc = 0x1FD024u;
    // 0x1fd024: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1fd024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1fd028: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1fd028u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
label_1fd02c:
    // 0x1fd02c: 0x1c37023  subu        $t6, $t6, $v1
    ctx->pc = 0x1fd02cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
label_1fd030:
    // 0x1fd030: 0x312dffff  andi        $t5, $t1, 0xFFFF
    ctx->pc = 0x1fd030u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1fd034: 0x1cb001b  divu        $zero, $t6, $t3
    ctx->pc = 0x1fd034u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1fd038: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FD038u;
    {
        const bool branch_taken_0x1fd038 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd038) {
            ctx->pc = 0x1FD03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD038u;
            // 0x1fd03c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD040u;
            goto label_1fd040;
        }
    }
    ctx->pc = 0x1FD040u;
label_1fd040:
    // 0x1fd040: 0x7812  mflo        $t7
    ctx->pc = 0x1fd040u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1fd044: 0x7010  mfhi        $t6
    ctx->pc = 0x1fd044u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fd048: 0x6012  mflo        $t4
    ctx->pc = 0x1fd048u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1fd04c: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fd04cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fd050: 0x1e61818  mult        $v1, $t7, $a2
    ctx->pc = 0x1fd050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1fd054: 0x1cd3025  or          $a2, $t6, $t5
    ctx->pc = 0x1fd054u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fd058: 0xc3782b  sltu        $t7, $a2, $v1
    ctx->pc = 0x1fd058u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fd05c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FD05Cu;
    {
        const bool branch_taken_0x1fd05c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD05Cu;
        // 0x1fd060: 0x77c00  sll         $t7, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd05c) {
            ctx->pc = 0x1FD08Cu;
            goto label_1fd08c;
        }
    }
    ctx->pc = 0x1FD064u;
    // 0x1fd064: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x1fd064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x1fd068: 0xca782b  sltu        $t7, $a2, $t2
    ctx->pc = 0x1fd068u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fd06c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FD06Cu;
    {
        const bool branch_taken_0x1fd06c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD06Cu;
        // 0x1fd070: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd06c) {
            ctx->pc = 0x1FD088u;
            goto label_1fd088;
        }
    }
    ctx->pc = 0x1FD074u;
    // 0x1fd074: 0xc3782b  sltu        $t7, $a2, $v1
    ctx->pc = 0x1fd074u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fd078: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD078u;
    {
        const bool branch_taken_0x1fd078 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD078u;
        // 0x1fd07c: 0x77c00  sll         $t7, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd078) {
            ctx->pc = 0x1FD08Cu;
            goto label_1fd08c;
        }
    }
    ctx->pc = 0x1FD080u;
    // 0x1fd080: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1fd080u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1fd084: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x1fd084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
label_1fd088:
    // 0x1fd088: 0x77c00  sll         $t7, $a3, 16
    ctx->pc = 0x1fd088u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_1fd08c:
    // 0x1fd08c: 0x30aeffff  andi        $t6, $a1, 0xFFFF
    ctx->pc = 0x1fd08cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1fd090: 0x1ec3825  or          $a3, $t7, $t4
    ctx->pc = 0x1fd090u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x1fd094: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x1fd094u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1fd098: 0x30efffff  andi        $t7, $a3, 0xFFFF
    ctx->pc = 0x1fd098u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1fd09c: 0x56402  srl         $t4, $a1, 16
    ctx->pc = 0x1fd09cu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1fd0a0: 0x1ee9018  mult        $s2, $t7, $t6
    ctx->pc = 0x1fd0a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1fd0a4: 0x71ec5818  mult1       $t3, $t7, $t4
    ctx->pc = 0x1fd0a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 12); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1fd0a8: 0x76c02  srl         $t5, $a3, 16
    ctx->pc = 0x1fd0a8u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x1fd0ac: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1fd0acu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd0b0: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1fd0b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1fd0b4: 0x127c02  srl         $t7, $s2, 16
    ctx->pc = 0x1fd0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 18), 16));
    // 0x1fd0b8: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x1fd0b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1fd0bc: 0x16e5821  addu        $t3, $t3, $t6
    ctx->pc = 0x1fd0bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1fd0c0: 0x16e702b  sltu        $t6, $t3, $t6
    ctx->pc = 0x1fd0c0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1fd0c4: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FD0C4u;
    {
        const bool branch_taken_0x1fd0c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0C4u;
        // 0x1fd0c8: 0x71ac6018  mult1       $t4, $t5, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd0c4) {
            ctx->pc = 0x1FD0D4u;
            goto label_1fd0d4;
        }
    }
    ctx->pc = 0x1FD0CCu;
    // 0x1fd0cc: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1fd0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1fd0d0: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x1fd0d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_1fd0d4:
    // 0x1fd0d4: 0xb7402  srl         $t6, $t3, 16
    ctx->pc = 0x1fd0d4u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x1fd0d8: 0xb6c00  sll         $t5, $t3, 16
    ctx->pc = 0x1fd0d8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1fd0dc: 0x18e2021  addu        $a0, $t4, $t6
    ctx->pc = 0x1fd0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1fd0e0: 0x324fffff  andi        $t7, $s2, 0xFFFF
    ctx->pc = 0x1fd0e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1fd0e4: 0x124702b  sltu        $t6, $t1, $a0
    ctx->pc = 0x1fd0e4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1fd0e8: 0x15c00005  bnez        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FD0E8u;
    {
        const bool branch_taken_0x1fd0e8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0E8u;
        // 0x1fd0ec: 0x1af5821  addu        $t3, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd0e8) {
            ctx->pc = 0x1FD100u;
            goto label_1fd100;
        }
    }
    ctx->pc = 0x1FD0F0u;
    // 0x1fd0f0: 0x14890009  bne         $a0, $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD0F0u;
    {
        const bool branch_taken_0x1fd0f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 9));
        ctx->pc = 0x1FD0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD0F0u;
        // 0x1fd0f4: 0x30b782b  sltu        $t7, $t8, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd0f0) {
            ctx->pc = 0x1FD118u;
            goto label_1fd118;
        }
    }
    ctx->pc = 0x1FD0F8u;
    // 0x1fd0f8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD0F8u;
    {
        const bool branch_taken_0x1fd0f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fd0f8) {
            ctx->pc = 0x1FD118u;
            goto label_1fd118;
        }
    }
    ctx->pc = 0x1FD100u;
label_1fd100:
    // 0x1fd100: 0x1656823  subu        $t5, $t3, $a1
    ctx->pc = 0x1fd100u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x1fd104: 0x8a7023  subu        $t6, $a0, $t2
    ctx->pc = 0x1fd104u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x1fd108: 0x16d782b  sltu        $t7, $t3, $t5
    ctx->pc = 0x1fd108u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fd10c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1fd10cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1fd110: 0x1cf2023  subu        $a0, $t6, $t7
    ctx->pc = 0x1fd110u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1fd114: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1fd114u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1fd118:
    // 0x1fd118: 0x1220fed0  beqz        $s1, . + 4 + (-0x130 << 2)
    ctx->pc = 0x1FD118u;
    {
        const bool branch_taken_0x1fd118 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD118u;
        // 0x1fd11c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd118) {
            ctx->pc = 0x1FCC5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcc5c;
        }
    }
    ctx->pc = 0x1FD120u;
    // 0x1fd120: 0x30b6823  subu        $t5, $t8, $t3
    ctx->pc = 0x1fd120u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 11)));
    // 0x1fd124: 0xc46023  subu        $t4, $a2, $a0
    ctx->pc = 0x1fd124u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1fd128: 0x30d702b  sltu        $t6, $t8, $t5
    ctx->pc = 0x1fd128u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fd12c: 0x18e4823  subu        $t1, $t4, $t6
    ctx->pc = 0x1fd12cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1fd130: 0x32d6806  srlv        $t5, $t5, $t9
    ctx->pc = 0x1fd130u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fd134: 0x2097804  sllv        $t7, $t1, $s0
    ctx->pc = 0x1fd134u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fd138: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fd138u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fd13c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fd13cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fd140: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1fd140u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1fd144: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1fd144u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1fd148: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fd148u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fd14c: 0x3297006  srlv        $t6, $t1, $t9
    ctx->pc = 0x1fd14cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fd150: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fd150u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1fd154: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fd154u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fd158: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x1FD158u;
    {
        const bool branch_taken_0x1fd158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD158u;
        // 0x1fd15c: 0x10f4025  or          $t0, $t0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd158) {
            ctx->pc = 0x1FCF98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcf98;
        }
    }
    ctx->pc = 0x1FD160u;
label_1fd160:
    // 0x1fd160: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1fd160u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fd164: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1fd164u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1fd168: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1fd168u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1fd16c: 0x1ea782b  sltu        $t7, $t7, $t2
    ctx->pc = 0x1fd16cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fd170: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1fd170u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd174: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x1FD174u;
    {
        const bool branch_taken_0x1fd174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD174u;
        // 0x1fd178: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd174) {
            ctx->pc = 0x1FCF1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcf1c;
        }
    }
    ctx->pc = 0x1FD17Cu;
    // 0x1fd17c: 0x0  nop
    ctx->pc = 0x1fd17cu;
    // NOP
    ctx->pc = 0x1fd180u;
}
