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

// Function: sub_00157FB0
// Address: 0x157fb0 - 0x158b54
void sub_00157FB0_0x157fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157FB0_0x157fb0");
#endif

    switch (ctx->pc) {
        case 0x157fd8u: goto label_157fd8;
        case 0x157ff0u: goto label_157ff0;
        case 0x158014u: goto label_158014;
        case 0x158018u: goto label_158018;
        case 0x158034u: goto label_158034;
        case 0x158090u: goto label_158090;
        case 0x1580a4u: goto label_1580a4;
        case 0x1580b8u: goto label_1580b8;
        case 0x1580dcu: goto label_1580dc;
        case 0x1580ecu: goto label_1580ec;
        case 0x158194u: goto label_158194;
        case 0x15819cu: goto label_15819c;
        case 0x1581b8u: goto label_1581b8;
        case 0x1581dcu: goto label_1581dc;
        case 0x1581ecu: goto label_1581ec;
        case 0x158218u: goto label_158218;
        case 0x158230u: goto label_158230;
        case 0x158274u: goto label_158274;
        case 0x158284u: goto label_158284;
        case 0x1582b4u: goto label_1582b4;
        case 0x1582c0u: goto label_1582c0;
        case 0x1582ccu: goto label_1582cc;
        case 0x1582e4u: goto label_1582e4;
        case 0x158334u: goto label_158334;
        case 0x158338u: goto label_158338;
        case 0x158354u: goto label_158354;
        case 0x1583c4u: goto label_1583c4;
        case 0x1583f0u: goto label_1583f0;
        case 0x158408u: goto label_158408;
        case 0x158444u: goto label_158444;
        case 0x1584f8u: goto label_1584f8;
        case 0x158508u: goto label_158508;
        case 0x15855cu: goto label_15855c;
        case 0x1585d4u: goto label_1585d4;
        case 0x158610u: goto label_158610;
        case 0x158678u: goto label_158678;
        case 0x158694u: goto label_158694;
        case 0x1586a4u: goto label_1586a4;
        case 0x1586d8u: goto label_1586d8;
        case 0x158738u: goto label_158738;
        case 0x1587d4u: goto label_1587d4;
        case 0x1587f8u: goto label_1587f8;
        case 0x158834u: goto label_158834;
        case 0x158850u: goto label_158850;
        case 0x1588b0u: goto label_1588b0;
        case 0x1588bcu: goto label_1588bc;
        case 0x158934u: goto label_158934;
        case 0x158950u: goto label_158950;
        case 0x158964u: goto label_158964;
        case 0x1589ecu: goto label_1589ec;
        case 0x158a08u: goto label_158a08;
        case 0x158a18u: goto label_158a18;
        case 0x158a4cu: goto label_158a4c;
        case 0x158a54u: goto label_158a54;
        case 0x158a94u: goto label_158a94;
        case 0x158ab8u: goto label_158ab8;
        case 0x158b10u: goto label_158b10;
        default: break;
    }

    ctx->pc = 0x157fb0u;

    // 0x157fb0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x157fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x157fb4: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x157fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x157fb8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x157fb8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157fbc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x157fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x157fc0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x157fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x157fc4: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x157fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x157fc8: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x157fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x157fcc: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x157fccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x157fd0: 0xafc90014  sw          $t1, 0x14($fp)
    ctx->pc = 0x157fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 9));
    // 0x157fd4: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x157fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
label_157fd8:
    // 0x157fd8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x157fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x157fdc: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x157fdcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x157fe0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x157FE0u;
    {
        const bool branch_taken_0x157fe0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157fe0) {
            ctx->pc = 0x157FF0u;
            goto label_157ff0;
        }
    }
    ctx->pc = 0x157FE8u;
    // 0x157fe8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x157FE8u;
    {
        const bool branch_taken_0x157fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157fe8) {
            ctx->pc = 0x158014u;
            goto label_158014;
        }
    }
    ctx->pc = 0x157FF0u;
label_157ff0:
    // 0x157ff0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x157ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x157ff4: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x157ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x157ff8: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x157ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x157ffc: 0x25ef0070  addiu       $t7, $t7, 0x70
    ctx->pc = 0x157ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x158000: 0xa5e00000  sh          $zero, 0x0($t7)
    ctx->pc = 0x158000u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x158004: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x158004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x158008: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x158008u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15800c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x15800Cu;
    {
        const bool branch_taken_0x15800c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15800Cu;
        // 0x158010: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15800c) {
            ctx->pc = 0x157FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157fd8;
        }
    }
    ctx->pc = 0x158014u;
label_158014:
    // 0x158014: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x158014u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
label_158018:
    // 0x158018: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x15801c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15801cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x158020: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x158020u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x158024: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x158024u;
    {
        const bool branch_taken_0x158024 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x158024) {
            ctx->pc = 0x158034u;
            goto label_158034;
        }
    }
    ctx->pc = 0x15802Cu;
    // 0x15802c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x15802Cu;
    {
        const bool branch_taken_0x15802c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15802c) {
            ctx->pc = 0x158090u;
            goto label_158090;
        }
    }
    ctx->pc = 0x158034u;
label_158034:
    // 0x158034: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x158038: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x158038u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x15803c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15803cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x158040: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158044: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158044u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158048: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x158048u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x15804c: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x15804cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x158050: 0x25ed0070  addiu       $t5, $t7, 0x70
    ctx->pc = 0x158050u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x158054: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x158058: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x158058u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x15805c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15805cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x158060: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158060u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158064: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158064u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158068: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x158068u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x15806c: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x15806cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x158070: 0x25ef0070  addiu       $t7, $t7, 0x70
    ctx->pc = 0x158070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x158074: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158074u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158078: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x158078u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15807c: 0xa5af0000  sh          $t7, 0x0($t5)
    ctx->pc = 0x15807cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x158080: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x158084: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x158084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x158088: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x158088u;
    {
        const bool branch_taken_0x158088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158088u;
        // 0x15808c: 0xafcf001c  sw          $t7, 0x1C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158088) {
            ctx->pc = 0x158018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158018;
        }
    }
    ctx->pc = 0x158090u;
label_158090:
    // 0x158090: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x158090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x158094: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x158094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158098: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x158098u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
    // 0x15809c: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x15809cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1580a0: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1580a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1580a4:
    // 0x1580a4: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1580a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1580a8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1580A8u;
    {
        const bool branch_taken_0x1580a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1580a8) {
            ctx->pc = 0x1580B8u;
            goto label_1580b8;
        }
    }
    ctx->pc = 0x1580B0u;
    // 0x1580b0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1580B0u;
    {
        const bool branch_taken_0x1580b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1580b0) {
            ctx->pc = 0x1580ECu;
            goto label_1580ec;
        }
    }
    ctx->pc = 0x1580B8u;
label_1580b8:
    // 0x1580b8: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1580b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1580bc: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1580bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1580c0: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1580c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1580c4: 0x25ef0070  addiu       $t7, $t7, 0x70
    ctx->pc = 0x1580c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x1580c8: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x1580c8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1580cc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1580CCu;
    {
        const bool branch_taken_0x1580cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1580cc) {
            ctx->pc = 0x1580DCu;
            goto label_1580dc;
        }
    }
    ctx->pc = 0x1580D4u;
    // 0x1580d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1580D4u;
    {
        const bool branch_taken_0x1580d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1580d4) {
            ctx->pc = 0x1580ECu;
            goto label_1580ec;
        }
    }
    ctx->pc = 0x1580DCu;
label_1580dc:
    // 0x1580dc: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1580dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1580e0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1580e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1580e4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1580E4u;
    {
        const bool branch_taken_0x1580e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1580E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1580E4u;
        // 0x1580e8: 0xafcf0024  sw          $t7, 0x24($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1580e4) {
            ctx->pc = 0x1580A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1580a4;
        }
    }
    ctx->pc = 0x1580ECu;
label_1580ec:
    // 0x1580ec: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1580ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1580f0: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1580f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1580f4: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1580f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1580f8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1580F8u;
    {
        const bool branch_taken_0x1580f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1580f8) {
            ctx->pc = 0x158108u;
            goto label_158108;
        }
    }
    ctx->pc = 0x158100u;
    // 0x158100: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x158100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x158104: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x158104u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_158108:
    // 0x158108: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x158108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x15810c: 0x15e00021  bnez        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x15810Cu;
    {
        const bool branch_taken_0x15810c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15810c) {
            ctx->pc = 0x158194u;
            goto label_158194;
        }
    }
    ctx->pc = 0x158114u;
    // 0x158114: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x158114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x158118: 0xa3cf0050  sb          $t7, 0x50($fp)
    ctx->pc = 0x158118u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 80), (uint8_t)GPR_U32(ctx, 15));
    // 0x15811c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15811cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158120: 0xa3cf0051  sb          $t7, 0x51($fp)
    ctx->pc = 0x158120u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 81), (uint8_t)GPR_U32(ctx, 15));
    // 0x158124: 0xa7c00052  sh          $zero, 0x52($fp)
    ctx->pc = 0x158124u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x158128: 0x8fcc000c  lw          $t4, 0xC($fp)
    ctx->pc = 0x158128u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15812c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x15812cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x158130: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x158130u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158134: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x158134u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158138: 0x27cf0050  addiu       $t7, $fp, 0x50
    ctx->pc = 0x158138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x15813c: 0x89e80003  lwl         $t0, 0x3($t7)
    ctx->pc = 0x15813cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x158140: 0x99e80000  lwr         $t0, 0x0($t7)
    ctx->pc = 0x158140u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x158144: 0xa9a80003  swl         $t0, 0x3($t5)
    ctx->pc = 0x158144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x158148: 0xb9a80000  swr         $t0, 0x0($t5)
    ctx->pc = 0x158148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x15814c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x15814cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x158150: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x158150u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x158154: 0x8fcc000c  lw          $t4, 0xC($fp)
    ctx->pc = 0x158154u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x158158: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x158158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x15815c: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x15815cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158160: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x158160u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158164: 0x27cf0050  addiu       $t7, $fp, 0x50
    ctx->pc = 0x158164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x158168: 0x89e80003  lwl         $t0, 0x3($t7)
    ctx->pc = 0x158168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x15816c: 0x99e80000  lwr         $t0, 0x0($t7)
    ctx->pc = 0x15816cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x158170: 0xa9a80003  swl         $t0, 0x3($t5)
    ctx->pc = 0x158170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x158174: 0xb9a80000  swr         $t0, 0x0($t5)
    ctx->pc = 0x158174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x158178: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x158178u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x15817c: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x15817cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x158180: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x158180u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x158184: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x158184u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158188: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x158188u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x15818c: 0x1000023c  b           . + 4 + (0x23C << 2)
    ctx->pc = 0x15818Cu;
    {
        const bool branch_taken_0x15818c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15818Cu;
        // 0x158190: 0xafc000b0  sw          $zero, 0xB0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15818c) {
            ctx->pc = 0x158A80u;
            goto label_158a80;
        }
    }
    ctx->pc = 0x158194u;
label_158194:
    // 0x158194: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x158194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158198: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x158198u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_15819c:
    // 0x15819c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15819cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1581a0: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x1581a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1581a4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1581a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1581a8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1581A8u;
    {
        const bool branch_taken_0x1581a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1581a8) {
            ctx->pc = 0x1581B8u;
            goto label_1581b8;
        }
    }
    ctx->pc = 0x1581B0u;
    // 0x1581b0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1581B0u;
    {
        const bool branch_taken_0x1581b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1581b0) {
            ctx->pc = 0x1581ECu;
            goto label_1581ec;
        }
    }
    ctx->pc = 0x1581B8u;
label_1581b8:
    // 0x1581b8: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1581b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1581bc: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1581bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1581c0: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1581c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1581c4: 0x25ef0070  addiu       $t7, $t7, 0x70
    ctx->pc = 0x1581c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x1581c8: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x1581c8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1581cc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1581CCu;
    {
        const bool branch_taken_0x1581cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1581cc) {
            ctx->pc = 0x1581DCu;
            goto label_1581dc;
        }
    }
    ctx->pc = 0x1581D4u;
    // 0x1581d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1581D4u;
    {
        const bool branch_taken_0x1581d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1581d4) {
            ctx->pc = 0x1581ECu;
            goto label_1581ec;
        }
    }
    ctx->pc = 0x1581DCu;
label_1581dc:
    // 0x1581dc: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1581dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1581e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1581e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1581e4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1581E4u;
    {
        const bool branch_taken_0x1581e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1581E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1581E4u;
        // 0x1581e8: 0xafcf0020  sw          $t7, 0x20($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1581e4) {
            ctx->pc = 0x15819Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15819c;
        }
    }
    ctx->pc = 0x1581ECu;
label_1581ec:
    // 0x1581ec: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x1581ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x1581f0: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1581f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1581f4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1581f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1581f8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1581F8u;
    {
        const bool branch_taken_0x1581f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1581f8) {
            ctx->pc = 0x158208u;
            goto label_158208;
        }
    }
    ctx->pc = 0x158200u;
    // 0x158200: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x158200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x158204: 0xafcf0028  sw          $t7, 0x28($fp)
    ctx->pc = 0x158204u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 15));
label_158208:
    // 0x158208: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x158208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15820c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x15820cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x158210: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x158210u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158214: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x158214u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_158218:
    // 0x158218: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x158218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15821c: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x15821cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x158220: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x158220u;
    {
        const bool branch_taken_0x158220 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x158220) {
            ctx->pc = 0x158230u;
            goto label_158230;
        }
    }
    ctx->pc = 0x158228u;
    // 0x158228: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x158228u;
    {
        const bool branch_taken_0x158228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158228) {
            ctx->pc = 0x158284u;
            goto label_158284;
        }
    }
    ctx->pc = 0x158230u;
label_158230:
    // 0x158230: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x158230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x158234: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x158234u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158238: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x158238u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x15823c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x15823cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x158240: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x158240u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158244: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x158244u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x158248: 0x25ef0070  addiu       $t7, $t7, 0x70
    ctx->pc = 0x158248u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x15824c: 0x95ee0000  lhu         $t6, 0x0($t7)
    ctx->pc = 0x15824cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158250: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x158250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x158254: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x158254u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x158258: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x158258u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x15825c: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x15825cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x158260: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x158260u;
    {
        const bool branch_taken_0x158260 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x158260) {
            ctx->pc = 0x158274u;
            goto label_158274;
        }
    }
    ctx->pc = 0x158268u;
    // 0x158268: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x158268u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15826c: 0x10000204  b           . + 4 + (0x204 << 2)
    ctx->pc = 0x15826Cu;
    {
        const bool branch_taken_0x15826c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15826Cu;
        // 0x158270: 0xafcc00b0  sw          $t4, 0xB0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 176), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15826c) {
            ctx->pc = 0x158A80u;
            goto label_158a80;
        }
    }
    ctx->pc = 0x158274u;
label_158274:
    // 0x158274: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x158274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x158278: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x158278u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15827c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x15827Cu;
    {
        const bool branch_taken_0x15827c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15827Cu;
        // 0x158280: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15827c) {
            ctx->pc = 0x158218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158218;
        }
    }
    ctx->pc = 0x158284u;
label_158284:
    // 0x158284: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x158284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x158288: 0x19e0000d  blez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x158288u;
    {
        const bool branch_taken_0x158288 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x158288) {
            ctx->pc = 0x1582C0u;
            goto label_1582c0;
        }
    }
    ctx->pc = 0x158290u;
    // 0x158290: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x158290u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x158294: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x158294u;
    {
        const bool branch_taken_0x158294 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x158294) {
            ctx->pc = 0x1582B4u;
            goto label_1582b4;
        }
    }
    ctx->pc = 0x15829Cu;
    // 0x15829c: 0x8fce0024  lw          $t6, 0x24($fp)
    ctx->pc = 0x15829cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1582a0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1582a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1582a4: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1582A4u;
    {
        const bool branch_taken_0x1582a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1582a4) {
            ctx->pc = 0x1582B4u;
            goto label_1582b4;
        }
    }
    ctx->pc = 0x1582ACu;
    // 0x1582ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1582ACu;
    {
        const bool branch_taken_0x1582ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1582ac) {
            ctx->pc = 0x1582C0u;
            goto label_1582c0;
        }
    }
    ctx->pc = 0x1582B4u;
label_1582b4:
    // 0x1582b4: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1582b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1582b8: 0x100001f1  b           . + 4 + (0x1F1 << 2)
    ctx->pc = 0x1582B8u;
    {
        const bool branch_taken_0x1582b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1582BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1582B8u;
        // 0x1582bc: 0xafcd00b0  sw          $t5, 0xB0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 176), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1582b8) {
            ctx->pc = 0x158A80u;
            goto label_158a80;
        }
    }
    ctx->pc = 0x1582C0u;
label_1582c0:
    // 0x1582c0: 0xa7c00092  sh          $zero, 0x92($fp)
    ctx->pc = 0x1582c0u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 146), (uint16_t)GPR_U32(ctx, 0));
    // 0x1582c4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1582c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1582c8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1582c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1582cc:
    // 0x1582cc: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1582ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1582d0: 0x2def000f  sltiu       $t7, $t7, 0xF
    ctx->pc = 0x1582d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1582d4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1582D4u;
    {
        const bool branch_taken_0x1582d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1582d4) {
            ctx->pc = 0x1582E4u;
            goto label_1582e4;
        }
    }
    ctx->pc = 0x1582DCu;
    // 0x1582dc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1582DCu;
    {
        const bool branch_taken_0x1582dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1582dc) {
            ctx->pc = 0x158334u;
            goto label_158334;
        }
    }
    ctx->pc = 0x1582E4u;
label_1582e4:
    // 0x1582e4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1582e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1582e8: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1582e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1582ec: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1582ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1582f0: 0x25ed0092  addiu       $t5, $t7, 0x92
    ctx->pc = 0x1582f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 146));
    // 0x1582f4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1582f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1582f8: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1582f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1582fc: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1582fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x158300: 0x25ee0090  addiu       $t6, $t7, 0x90
    ctx->pc = 0x158300u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 144));
    // 0x158304: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x158304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x158308: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x158308u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x15830c: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x15830cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x158310: 0x25ef0070  addiu       $t7, $t7, 0x70
    ctx->pc = 0x158310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x158314: 0x95ce0000  lhu         $t6, 0x0($t6)
    ctx->pc = 0x158314u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x158318: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158318u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15831c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15831cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158320: 0xa5af0000  sh          $t7, 0x0($t5)
    ctx->pc = 0x158320u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x158324: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x158324u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x158328: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x158328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15832c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x15832Cu;
    {
        const bool branch_taken_0x15832c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15832Cu;
        // 0x158330: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15832c) {
            ctx->pc = 0x1582CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1582cc;
        }
    }
    ctx->pc = 0x158334u;
label_158334:
    // 0x158334: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x158334u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
label_158338:
    // 0x158338: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x15833c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15833cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x158340: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x158340u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x158344: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x158344u;
    {
        const bool branch_taken_0x158344 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x158344) {
            ctx->pc = 0x158354u;
            goto label_158354;
        }
    }
    ctx->pc = 0x15834Cu;
    // 0x15834c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x15834Cu;
    {
        const bool branch_taken_0x15834c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15834c) {
            ctx->pc = 0x1583C4u;
            goto label_1583c4;
        }
    }
    ctx->pc = 0x158354u;
label_158354:
    // 0x158354: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x158358: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x158358u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x15835c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15835cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x158360: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158360u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158364: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158364u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158368: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x158368u;
    {
        const bool branch_taken_0x158368 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x158368) {
            ctx->pc = 0x1583B4u;
            goto label_1583b4;
        }
    }
    ctx->pc = 0x158370u;
    // 0x158370: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x158374: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x158374u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158378: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x158378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15837c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15837cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158380: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158380u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158384: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x158384u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158388: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x158388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x15838c: 0x25ee0090  addiu       $t6, $t7, 0x90
    ctx->pc = 0x15838cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 144));
    // 0x158390: 0x95cd0000  lhu         $t5, 0x0($t6)
    ctx->pc = 0x158390u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x158394: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x158394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x158398: 0xa5cf0000  sh          $t7, 0x0($t6)
    ctx->pc = 0x158398u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x15839c: 0x31afffff  andi        $t7, $t5, 0xFFFF
    ctx->pc = 0x15839cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x1583a0: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x1583a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1583a4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1583a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1583a8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1583a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1583ac: 0x97cf001c  lhu         $t7, 0x1C($fp)
    ctx->pc = 0x1583acu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1583b0: 0xa5cf0000  sh          $t7, 0x0($t6)
    ctx->pc = 0x1583b0u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 15));
label_1583b4:
    // 0x1583b4: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1583b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1583b8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1583b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1583bc: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1583BCu;
    {
        const bool branch_taken_0x1583bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1583C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1583BCu;
        // 0x1583c0: 0xafcf001c  sw          $t7, 0x1C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1583bc) {
            ctx->pc = 0x158338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158338;
        }
    }
    ctx->pc = 0x1583C4u;
label_1583c4:
    // 0x1583c4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1583c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1583c8: 0xafce00b4  sw          $t6, 0xB4($fp)
    ctx->pc = 0x1583c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 180), GPR_U32(ctx, 14));
    // 0x1583cc: 0x8fcf00b4  lw          $t7, 0xB4($fp)
    ctx->pc = 0x1583ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 180)));
    // 0x1583d0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1583D0u;
    {
        const bool branch_taken_0x1583d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1583d0) {
            ctx->pc = 0x1583F0u;
            goto label_1583f0;
        }
    }
    ctx->pc = 0x1583D8u;
    // 0x1583d8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1583d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1583dc: 0x8fc800b4  lw          $t0, 0xB4($fp)
    ctx->pc = 0x1583dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 180)));
    // 0x1583e0: 0x110f0009  beq         $t0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1583E0u;
    {
        const bool branch_taken_0x1583e0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 15));
        if (branch_taken_0x1583e0) {
            ctx->pc = 0x158408u;
            goto label_158408;
        }
    }
    ctx->pc = 0x1583E8u;
    // 0x1583e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1583E8u;
    {
        const bool branch_taken_0x1583e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1583e8) {
            ctx->pc = 0x158444u;
            goto label_158444;
        }
    }
    ctx->pc = 0x1583F0u;
label_1583f0:
    // 0x1583f0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1583f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1583f4: 0xafcf0068  sw          $t7, 0x68($fp)
    ctx->pc = 0x1583f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 104), GPR_U32(ctx, 15));
    // 0x1583f8: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x1583f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x1583fc: 0x240f0013  addiu       $t7, $zero, 0x13
    ctx->pc = 0x1583fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x158400: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x158400u;
    {
        const bool branch_taken_0x158400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158400u;
        // 0x158404: 0xafcf006c  sw          $t7, 0x6C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158400) {
            ctx->pc = 0x158464u;
            goto label_158464;
        }
    }
    ctx->pc = 0x158408u;
label_158408:
    // 0x158408: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x158408u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15840c: 0x25ef40d0  addiu       $t7, $t7, 0x40D0
    ctx->pc = 0x15840cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16592));
    // 0x158410: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x158410u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x158414: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x158414u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x158418: 0x25effdfe  addiu       $t7, $t7, -0x202
    ctx->pc = 0x158418u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294966782));
    // 0x15841c: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15841cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x158420: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x158420u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x158424: 0x25ef4110  addiu       $t7, $t7, 0x4110
    ctx->pc = 0x158424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16656));
    // 0x158428: 0xafcf0068  sw          $t7, 0x68($fp)
    ctx->pc = 0x158428u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 104), GPR_U32(ctx, 15));
    // 0x15842c: 0x8fcf0068  lw          $t7, 0x68($fp)
    ctx->pc = 0x15842cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x158430: 0x25effdfe  addiu       $t7, $t7, -0x202
    ctx->pc = 0x158430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294966782));
    // 0x158434: 0xafcf0068  sw          $t7, 0x68($fp)
    ctx->pc = 0x158434u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 104), GPR_U32(ctx, 15));
    // 0x158438: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x158438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x15843c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x15843Cu;
    {
        const bool branch_taken_0x15843c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15843Cu;
        // 0x158440: 0xafcf006c  sw          $t7, 0x6C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15843c) {
            ctx->pc = 0x158464u;
            goto label_158464;
        }
    }
    ctx->pc = 0x158444u;
label_158444:
    // 0x158444: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x158444u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x158448: 0x25ef4150  addiu       $t7, $t7, 0x4150
    ctx->pc = 0x158448u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16720));
    // 0x15844c: 0xafcf0064  sw          $t7, 0x64($fp)
    ctx->pc = 0x15844cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 100), GPR_U32(ctx, 15));
    // 0x158450: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x158450u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x158454: 0x25ef4190  addiu       $t7, $t7, 0x4190
    ctx->pc = 0x158454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16784));
    // 0x158458: 0xafcf0068  sw          $t7, 0x68($fp)
    ctx->pc = 0x158458u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 104), GPR_U32(ctx, 15));
    // 0x15845c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15845cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158460: 0xafcf006c  sw          $t7, 0x6C($fp)
    ctx->pc = 0x158460u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 108), GPR_U32(ctx, 15));
label_158464:
    // 0x158464: 0xafc0003c  sw          $zero, 0x3C($fp)
    ctx->pc = 0x158464u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 0));
    // 0x158468: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x158468u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
    // 0x15846c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15846cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x158470: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x158470u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x158474: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x158474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x158478: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x158478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15847c: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15847cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x158480: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x158480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x158484: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x158484u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x158488: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x158488u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x15848c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15848cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158490: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x158490u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
    // 0x158494: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x158494u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158498: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x158498u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15849c: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x15849cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x1584a0: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x1584a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x1584a4: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1584a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x1584a8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1584a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1584ac: 0xafcf004c  sw          $t7, 0x4C($fp)
    ctx->pc = 0x1584acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 76), GPR_U32(ctx, 15));
    // 0x1584b0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1584b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1584b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1584b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1584b8: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1584B8u;
    {
        const bool branch_taken_0x1584b8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1584b8) {
            ctx->pc = 0x1584D0u;
            goto label_1584d0;
        }
    }
    ctx->pc = 0x1584C0u;
    // 0x1584c0: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1584c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x1584c4: 0x2def0354  sltiu       $t7, $t7, 0x354
    ctx->pc = 0x1584c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)852) ? 1 : 0);
    // 0x1584c8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1584C8u;
    {
        const bool branch_taken_0x1584c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1584c8) {
            ctx->pc = 0x1584F8u;
            goto label_1584f8;
        }
    }
    ctx->pc = 0x1584D0u;
label_1584d0:
    // 0x1584d0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1584d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1584d4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1584d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1584d8: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1584D8u;
    {
        const bool branch_taken_0x1584d8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1584d8) {
            ctx->pc = 0x158504u;
            goto label_158504;
        }
    }
    ctx->pc = 0x1584E0u;
    // 0x1584e0: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x1584e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x1584e4: 0x2def0250  sltiu       $t7, $t7, 0x250
    ctx->pc = 0x1584e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)592) ? 1 : 0);
    // 0x1584e8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1584E8u;
    {
        const bool branch_taken_0x1584e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1584e8) {
            ctx->pc = 0x1584F8u;
            goto label_1584f8;
        }
    }
    ctx->pc = 0x1584F0u;
    // 0x1584f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1584F0u;
    {
        const bool branch_taken_0x1584f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1584f0) {
            ctx->pc = 0x158504u;
            goto label_158504;
        }
    }
    ctx->pc = 0x1584F8u;
label_1584f8:
    // 0x1584f8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1584f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1584fc: 0x10000160  b           . + 4 + (0x160 << 2)
    ctx->pc = 0x1584FCu;
    {
        const bool branch_taken_0x1584fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1584FCu;
        // 0x158500: 0xafc900b0  sw          $t1, 0xB0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 176), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1584fc) {
            ctx->pc = 0x158A80u;
            goto label_158a80;
        }
    }
    ctx->pc = 0x158504u;
label_158504:
    // 0x158504: 0x0  nop
    ctx->pc = 0x158504u;
    // NOP
label_158508:
    // 0x158508: 0x93ce0018  lbu         $t6, 0x18($fp)
    ctx->pc = 0x158508u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x15850c: 0x93cf0030  lbu         $t7, 0x30($fp)
    ctx->pc = 0x15850cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x158510: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x158510u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158514: 0xa3cf0051  sb          $t7, 0x51($fp)
    ctx->pc = 0x158514u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 81), (uint8_t)GPR_U32(ctx, 15));
    // 0x158518: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158518u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x15851c: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x15851cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158520: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x158520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x158524: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158524u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158528: 0x95ee0000  lhu         $t6, 0x0($t7)
    ctx->pc = 0x158528u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15852c: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x15852cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x158530: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x158530u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x158534: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x158534u;
    {
        const bool branch_taken_0x158534 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x158534) {
            ctx->pc = 0x15855Cu;
            goto label_15855c;
        }
    }
    ctx->pc = 0x15853Cu;
    // 0x15853c: 0xa3c00050  sb          $zero, 0x50($fp)
    ctx->pc = 0x15853cu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x158540: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x158544: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x158544u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158548: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x158548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15854c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15854cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158550: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158550u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158554: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x158554u;
    {
        const bool branch_taken_0x158554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158554u;
        // 0x158558: 0xa7cf0052  sh          $t7, 0x52($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 82), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158554) {
            ctx->pc = 0x1585E0u;
            goto label_1585e0;
        }
    }
    ctx->pc = 0x15855Cu;
label_15855c:
    // 0x15855c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x15855cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x158560: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x158560u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158564: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x158564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x158568: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15856c: 0x95ee0000  lhu         $t6, 0x0($t7)
    ctx->pc = 0x15856cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158570: 0x8fcf006c  lw          $t7, 0x6C($fp)
    ctx->pc = 0x158570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 108)));
    // 0x158574: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x158574u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x158578: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x158578u;
    {
        const bool branch_taken_0x158578 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x158578) {
            ctx->pc = 0x1585D4u;
            goto label_1585d4;
        }
    }
    ctx->pc = 0x158580u;
    // 0x158580: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158580u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x158584: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x158584u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158588: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x158588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15858c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15858cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158590: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158590u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158594: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x158594u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158598: 0x8fcf0068  lw          $t7, 0x68($fp)
    ctx->pc = 0x158598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
    // 0x15859c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15859cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1585a0: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x1585a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1585a4: 0xa3cf0050  sb          $t7, 0x50($fp)
    ctx->pc = 0x1585a4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 80), (uint8_t)GPR_U32(ctx, 15));
    // 0x1585a8: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1585a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1585ac: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x1585acu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1585b0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1585b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1585b4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1585b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1585b8: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x1585b8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1585bc: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x1585bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1585c0: 0x8fcf0064  lw          $t7, 0x64($fp)
    ctx->pc = 0x1585c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 100)));
    // 0x1585c4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1585c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1585c8: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x1585c8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1585cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1585CCu;
    {
        const bool branch_taken_0x1585cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1585D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1585CCu;
        // 0x1585d0: 0xa7cf0052  sh          $t7, 0x52($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 82), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1585cc) {
            ctx->pc = 0x1585E0u;
            goto label_1585e0;
        }
    }
    ctx->pc = 0x1585D4u;
label_1585d4:
    // 0x1585d4: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x1585d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1585d8: 0xa3cf0050  sb          $t7, 0x50($fp)
    ctx->pc = 0x1585d8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 80), (uint8_t)GPR_U32(ctx, 15));
    // 0x1585dc: 0xa7c00052  sh          $zero, 0x52($fp)
    ctx->pc = 0x1585dcu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 82), (uint16_t)GPR_U32(ctx, 0));
label_1585e0:
    // 0x1585e0: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1585e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1585e4: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1585e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1585e8: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1585e8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1585ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1585ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1585f0: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x1585f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x1585f4: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1585f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1585f8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1585f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1585fc: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x1585fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x158600: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x158600u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x158604: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x158604u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
    // 0x158608: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x158608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x15860c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x15860cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_158610:
    // 0x158610: 0x8fce0044  lw          $t6, 0x44($fp)
    ctx->pc = 0x158610u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x158614: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x158614u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x158618: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x158618u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15861c: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x15861cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
    // 0x158620: 0x8fce003c  lw          $t6, 0x3C($fp)
    ctx->pc = 0x158620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x158624: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x158624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x158628: 0x1ee7006  srlv        $t6, $t6, $t7
    ctx->pc = 0x158628u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15862c: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x15862cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x158630: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158630u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158634: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x158634u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x158638: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x158638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x15863c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15863cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158640: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x158640u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158644: 0x27cf0050  addiu       $t7, $fp, 0x50
    ctx->pc = 0x158644u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x158648: 0x89ea0003  lwl         $t2, 0x3($t7)
    ctx->pc = 0x158648u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x15864c: 0x99ea0000  lwr         $t2, 0x0($t7)
    ctx->pc = 0x15864cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x158650: 0xa9ca0003  swl         $t2, 0x3($t6)
    ctx->pc = 0x158650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x158654: 0xb9ca0000  swr         $t2, 0x0($t6)
    ctx->pc = 0x158654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x158658: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x158658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x15865c: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x15865Cu;
    {
        const bool branch_taken_0x15865c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15865c) {
            ctx->pc = 0x158610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158610;
        }
    }
    ctx->pc = 0x158664u;
    // 0x158664: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x158664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x158668: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x158668u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15866c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15866cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158670: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x158670u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x158674: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x158674u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_158678:
    // 0x158678: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x158678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x15867c: 0x8fce0040  lw          $t6, 0x40($fp)
    ctx->pc = 0x15867cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x158680: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x158680u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x158684: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x158684u;
    {
        const bool branch_taken_0x158684 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x158684) {
            ctx->pc = 0x158694u;
            goto label_158694;
        }
    }
    ctx->pc = 0x15868Cu;
    // 0x15868c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15868Cu;
    {
        const bool branch_taken_0x15868c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15868c) {
            ctx->pc = 0x1586A4u;
            goto label_1586a4;
        }
    }
    ctx->pc = 0x158694u;
label_158694:
    // 0x158694: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x158694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x158698: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x158698u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x15869c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x15869Cu;
    {
        const bool branch_taken_0x15869c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1586A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15869Cu;
        // 0x1586a0: 0xafcf0040  sw          $t7, 0x40($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15869c) {
            ctx->pc = 0x158678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158678;
        }
    }
    ctx->pc = 0x1586A4u;
label_1586a4:
    // 0x1586a4: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1586a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1586a8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1586A8u;
    {
        const bool branch_taken_0x1586a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1586a8) {
            ctx->pc = 0x1586D8u;
            goto label_1586d8;
        }
    }
    ctx->pc = 0x1586B0u;
    // 0x1586b0: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1586b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1586b4: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1586b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1586b8: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x1586b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1586bc: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1586bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1586c0: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x1586c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x1586c4: 0x8fce003c  lw          $t6, 0x3C($fp)
    ctx->pc = 0x1586c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1586c8: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1586c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1586cc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1586ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1586d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1586D0u;
    {
        const bool branch_taken_0x1586d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1586D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1586D0u;
        // 0x1586d4: 0xafcf003c  sw          $t7, 0x3C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1586d0) {
            ctx->pc = 0x1586DCu;
            goto label_1586dc;
        }
    }
    ctx->pc = 0x1586D8u;
label_1586d8:
    // 0x1586d8: 0xafc0003c  sw          $zero, 0x3C($fp)
    ctx->pc = 0x1586d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 0));
label_1586dc:
    // 0x1586dc: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1586dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1586e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1586e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1586e4: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1586e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1586e8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1586e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1586ec: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1586ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1586f0: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1586f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1586f4: 0x25ee0070  addiu       $t6, $t7, 0x70
    ctx->pc = 0x1586f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x1586f8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1586f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1586fc: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1586fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158700: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x158700u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x158704: 0x25ef0070  addiu       $t7, $t7, 0x70
    ctx->pc = 0x158704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x158708: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158708u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15870c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15870cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x158710: 0xa5cf0000  sh          $t7, 0x0($t6)
    ctx->pc = 0x158710u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x158714: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x158714u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x158718: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x158718u;
    {
        const bool branch_taken_0x158718 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x158718) {
            ctx->pc = 0x158760u;
            goto label_158760;
        }
    }
    ctx->pc = 0x158720u;
    // 0x158720: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x158720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x158724: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x158724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x158728: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x158728u;
    {
        const bool branch_taken_0x158728 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x158728) {
            ctx->pc = 0x158738u;
            goto label_158738;
        }
    }
    ctx->pc = 0x158730u;
    // 0x158730: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x158730u;
    {
        const bool branch_taken_0x158730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158730) {
            ctx->pc = 0x158934u;
            goto label_158934;
        }
    }
    ctx->pc = 0x158738u;
label_158738:
    // 0x158738: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x158738u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x15873c: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x15873cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158740: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x158740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x158744: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158748: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158748u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15874c: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x15874cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158750: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x158750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x158754: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158758: 0x95ef0000  lhu         $t7, 0x0($t7)
    ctx->pc = 0x158758u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15875c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x15875cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_158760:
    // 0x158760: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x158760u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x158764: 0x8fce0028  lw          $t6, 0x28($fp)
    ctx->pc = 0x158764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x158768: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x158768u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x15876c: 0x11e0ff66  beqz        $t7, . + 4 + (-0x9A << 2)
    ctx->pc = 0x15876Cu;
    {
        const bool branch_taken_0x15876c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15876c) {
            ctx->pc = 0x158508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158508;
        }
    }
    ctx->pc = 0x158774u;
    // 0x158774: 0x8fce003c  lw          $t6, 0x3C($fp)
    ctx->pc = 0x158774u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x158778: 0x8fcf004c  lw          $t7, 0x4C($fp)
    ctx->pc = 0x158778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x15877c: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x15877cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x158780: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x158780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x158784: 0x11cfff60  beq         $t6, $t7, . + 4 + (-0xA0 << 2)
    ctx->pc = 0x158784u;
    {
        const bool branch_taken_0x158784 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x158784) {
            ctx->pc = 0x158508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158508;
        }
    }
    ctx->pc = 0x15878Cu;
    // 0x15878c: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x15878cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x158790: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x158790u;
    {
        const bool branch_taken_0x158790 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x158790) {
            ctx->pc = 0x1587A0u;
            goto label_1587a0;
        }
    }
    ctx->pc = 0x158798u;
    // 0x158798: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x158798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x15879c: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x15879cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
label_1587a0:
    // 0x1587a0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1587a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1587a4: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1587a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1587a8: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x1587a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1587ac: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1587acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1587b0: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x1587b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x1587b4: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1587b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1587b8: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1587b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1587bc: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1587bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1587c0: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x1587c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x1587c4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1587c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1587c8: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x1587c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1587cc: 0x1ee7804  sllv        $t7, $t6, $t7
    ctx->pc = 0x1587ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x1587d0: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1587d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
label_1587d4:
    // 0x1587d4: 0x8fce002c  lw          $t6, 0x2C($fp)
    ctx->pc = 0x1587d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1587d8: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1587d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1587dc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1587dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1587e0: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1587e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1587e4: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1587e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1587e8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1587E8u;
    {
        const bool branch_taken_0x1587e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1587e8) {
            ctx->pc = 0x1587F8u;
            goto label_1587f8;
        }
    }
    ctx->pc = 0x1587F0u;
    // 0x1587f0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1587F0u;
    {
        const bool branch_taken_0x1587f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1587f0) {
            ctx->pc = 0x158850u;
            goto label_158850;
        }
    }
    ctx->pc = 0x1587F8u;
label_1587f8:
    // 0x1587f8: 0x8fce002c  lw          $t6, 0x2C($fp)
    ctx->pc = 0x1587f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1587fc: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1587fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x158800: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158804: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x158804u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158808: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x158808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x15880c: 0x25ef0070  addiu       $t7, $t7, 0x70
    ctx->pc = 0x15880cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 112));
    // 0x158810: 0x95ee0000  lhu         $t6, 0x0($t7)
    ctx->pc = 0x158810u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158814: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x158814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x158818: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x158818u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15881c: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x15881cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x158820: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x158820u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x158824: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x158824u;
    {
        const bool branch_taken_0x158824 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x158824) {
            ctx->pc = 0x158834u;
            goto label_158834;
        }
    }
    ctx->pc = 0x15882Cu;
    // 0x15882c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x15882Cu;
    {
        const bool branch_taken_0x15882c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15882c) {
            ctx->pc = 0x158850u;
            goto label_158850;
        }
    }
    ctx->pc = 0x158834u;
label_158834:
    // 0x158834: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x158834u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x158838: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x158838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x15883c: 0xafcf002c  sw          $t7, 0x2C($fp)
    ctx->pc = 0x15883cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 15));
    // 0x158840: 0x8fcf0034  lw          $t7, 0x34($fp)
    ctx->pc = 0x158840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x158844: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x158844u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x158848: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x158848u;
    {
        const bool branch_taken_0x158848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158848u;
        // 0x15884c: 0xafcf0034  sw          $t7, 0x34($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158848) {
            ctx->pc = 0x1587D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1587d4;
        }
    }
    ctx->pc = 0x158850u;
label_158850:
    // 0x158850: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x158850u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158854: 0x8fcf002c  lw          $t7, 0x2C($fp)
    ctx->pc = 0x158854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x158858: 0x1ee7004  sllv        $t6, $t6, $t7
    ctx->pc = 0x158858u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x15885c: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x15885cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x158860: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x158860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x158864: 0xafcf0038  sw          $t7, 0x38($fp)
    ctx->pc = 0x158864u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 15));
    // 0x158868: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x158868u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15886c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15886cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158870: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x158870u;
    {
        const bool branch_taken_0x158870 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x158870) {
            ctx->pc = 0x158888u;
            goto label_158888;
        }
    }
    ctx->pc = 0x158878u;
    // 0x158878: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x158878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15887c: 0x2def0354  sltiu       $t7, $t7, 0x354
    ctx->pc = 0x15887cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)852) ? 1 : 0);
    // 0x158880: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x158880u;
    {
        const bool branch_taken_0x158880 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x158880) {
            ctx->pc = 0x1588B0u;
            goto label_1588b0;
        }
    }
    ctx->pc = 0x158888u;
label_158888:
    // 0x158888: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x158888u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15888c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x15888cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x158890: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x158890u;
    {
        const bool branch_taken_0x158890 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x158890) {
            ctx->pc = 0x1588BCu;
            goto label_1588bc;
        }
    }
    ctx->pc = 0x158898u;
    // 0x158898: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x158898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x15889c: 0x2def0250  sltiu       $t7, $t7, 0x250
    ctx->pc = 0x15889cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)592) ? 1 : 0);
    // 0x1588a0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1588A0u;
    {
        const bool branch_taken_0x1588a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1588a0) {
            ctx->pc = 0x1588B0u;
            goto label_1588b0;
        }
    }
    ctx->pc = 0x1588A8u;
    // 0x1588a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1588A8u;
    {
        const bool branch_taken_0x1588a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1588a8) {
            ctx->pc = 0x1588BCu;
            goto label_1588bc;
        }
    }
    ctx->pc = 0x1588B0u;
label_1588b0:
    // 0x1588b0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1588b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1588b4: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x1588B4u;
    {
        const bool branch_taken_0x1588b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1588B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1588B4u;
        // 0x1588b8: 0xafce00b0  sw          $t6, 0xB0($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 176), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1588b4) {
            ctx->pc = 0x158A80u;
            goto label_158a80;
        }
    }
    ctx->pc = 0x1588BCu;
label_1588bc:
    // 0x1588bc: 0x8fce003c  lw          $t6, 0x3C($fp)
    ctx->pc = 0x1588bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1588c0: 0x8fcf004c  lw          $t7, 0x4C($fp)
    ctx->pc = 0x1588c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x1588c4: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1588c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1588c8: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1588c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
    // 0x1588cc: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x1588ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1588d0: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x1588d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x1588d4: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1588d4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1588d8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1588d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1588dc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1588dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1588e0: 0x93cf002c  lbu         $t7, 0x2C($fp)
    ctx->pc = 0x1588e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 44)));
    // 0x1588e4: 0xa1cf0000  sb          $t7, 0x0($t6)
    ctx->pc = 0x1588e4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1588e8: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x1588e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1588ec: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x1588ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x1588f0: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1588f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1588f4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1588f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1588f8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1588f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1588fc: 0x93cf0028  lbu         $t7, 0x28($fp)
    ctx->pc = 0x1588fcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x158900: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x158900u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x158904: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x158904u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x158908: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x158908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x15890c: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x15890cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x158910: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x158910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x158914: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x158914u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158918: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x158918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15891c: 0x8fce0060  lw          $t6, 0x60($fp)
    ctx->pc = 0x15891cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x158920: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x158920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158924: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x158924u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158928: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x158928u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x15892c: 0x1000fef6  b           . + 4 + (-0x10A << 2)
    ctx->pc = 0x15892Cu;
    {
        const bool branch_taken_0x15892c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15892Cu;
        // 0x158930: 0xa5af0002  sh          $t7, 0x2($t5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 13), 2), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15892c) {
            ctx->pc = 0x158508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158508;
        }
    }
    ctx->pc = 0x158934u;
label_158934:
    // 0x158934: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x158934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x158938: 0xa3cf0050  sb          $t7, 0x50($fp)
    ctx->pc = 0x158938u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 80), (uint8_t)GPR_U32(ctx, 15));
    // 0x15893c: 0x93ce0018  lbu         $t6, 0x18($fp)
    ctx->pc = 0x15893cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x158940: 0x93cf0030  lbu         $t7, 0x30($fp)
    ctx->pc = 0x158940u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x158944: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x158944u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158948: 0xa3cf0051  sb          $t7, 0x51($fp)
    ctx->pc = 0x158948u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 81), (uint8_t)GPR_U32(ctx, 15));
    // 0x15894c: 0xa7c00052  sh          $zero, 0x52($fp)
    ctx->pc = 0x15894cu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 82), (uint16_t)GPR_U32(ctx, 0));
label_158950:
    // 0x158950: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x158950u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x158954: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x158954u;
    {
        const bool branch_taken_0x158954 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x158954) {
            ctx->pc = 0x158964u;
            goto label_158964;
        }
    }
    ctx->pc = 0x15895Cu;
    // 0x15895c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x15895Cu;
    {
        const bool branch_taken_0x15895c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15895c) {
            ctx->pc = 0x158A54u;
            goto label_158a54;
        }
    }
    ctx->pc = 0x158964u;
label_158964:
    // 0x158964: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x158964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x158968: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x158968u;
    {
        const bool branch_taken_0x158968 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x158968) {
            ctx->pc = 0x1589A8u;
            goto label_1589a8;
        }
    }
    ctx->pc = 0x158970u;
    // 0x158970: 0x8fce003c  lw          $t6, 0x3C($fp)
    ctx->pc = 0x158970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x158974: 0x8fcf004c  lw          $t7, 0x4C($fp)
    ctx->pc = 0x158974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 76)));
    // 0x158978: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x158978u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x15897c: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x15897cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
    // 0x158980: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x158980u;
    {
        const bool branch_taken_0x158980 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x158980) {
            ctx->pc = 0x1589A8u;
            goto label_1589a8;
        }
    }
    ctx->pc = 0x158988u;
    // 0x158988: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x158988u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x15898c: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x15898cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x158990: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x158990u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x158994: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x158994u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x158998: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x158998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15899c: 0xafcf0060  sw          $t7, 0x60($fp)
    ctx->pc = 0x15899cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 96), GPR_U32(ctx, 15));
    // 0x1589a0: 0x93cf0018  lbu         $t7, 0x18($fp)
    ctx->pc = 0x1589a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1589a4: 0xa3cf0051  sb          $t7, 0x51($fp)
    ctx->pc = 0x1589a4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 81), (uint8_t)GPR_U32(ctx, 15));
label_1589a8:
    // 0x1589a8: 0x8fce003c  lw          $t6, 0x3C($fp)
    ctx->pc = 0x1589a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1589ac: 0x8fcf0030  lw          $t7, 0x30($fp)
    ctx->pc = 0x1589acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 48)));
    // 0x1589b0: 0x1ee7806  srlv        $t7, $t6, $t7
    ctx->pc = 0x1589b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x1589b4: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x1589b4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1589b8: 0x8fcf0060  lw          $t7, 0x60($fp)
    ctx->pc = 0x1589b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 96)));
    // 0x1589bc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1589bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1589c0: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x1589c0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1589c4: 0x27cf0050  addiu       $t7, $fp, 0x50
    ctx->pc = 0x1589c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x1589c8: 0x89e80003  lwl         $t0, 0x3($t7)
    ctx->pc = 0x1589c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
    // 0x1589cc: 0x99e80000  lwr         $t0, 0x0($t7)
    ctx->pc = 0x1589ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
    // 0x1589d0: 0xa9c80003  swl         $t0, 0x3($t6)
    ctx->pc = 0x1589d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1589d4: 0xb9c80000  swr         $t0, 0x0($t6)
    ctx->pc = 0x1589d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1589d8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1589d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1589dc: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1589dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1589e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1589e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1589e4: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x1589e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x1589e8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1589e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1589ec:
    // 0x1589ec: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x1589ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x1589f0: 0x8fce0040  lw          $t6, 0x40($fp)
    ctx->pc = 0x1589f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1589f4: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1589f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1589f8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1589F8u;
    {
        const bool branch_taken_0x1589f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1589f8) {
            ctx->pc = 0x158A08u;
            goto label_158a08;
        }
    }
    ctx->pc = 0x158A00u;
    // 0x158a00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x158A00u;
    {
        const bool branch_taken_0x158a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158a00) {
            ctx->pc = 0x158A18u;
            goto label_158a18;
        }
    }
    ctx->pc = 0x158A08u;
label_158a08:
    // 0x158a08: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x158a08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x158a0c: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x158a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x158a10: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x158A10u;
    {
        const bool branch_taken_0x158a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A10u;
        // 0x158a14: 0xafcf0040  sw          $t7, 0x40($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158a10) {
            ctx->pc = 0x1589ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1589ec;
        }
    }
    ctx->pc = 0x158A18u;
label_158a18:
    // 0x158a18: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x158a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x158a1c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x158A1Cu;
    {
        const bool branch_taken_0x158a1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x158a1c) {
            ctx->pc = 0x158A4Cu;
            goto label_158a4c;
        }
    }
    ctx->pc = 0x158A24u;
    // 0x158a24: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x158a24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x158a28: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x158a28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x158a2c: 0x8fcf003c  lw          $t7, 0x3C($fp)
    ctx->pc = 0x158a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x158a30: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x158a30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x158a34: 0xafcf003c  sw          $t7, 0x3C($fp)
    ctx->pc = 0x158a34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
    // 0x158a38: 0x8fce003c  lw          $t6, 0x3C($fp)
    ctx->pc = 0x158a38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
    // 0x158a3c: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x158a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x158a40: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158a40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158a44: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x158A44u;
    {
        const bool branch_taken_0x158a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A44u;
        // 0x158a48: 0xafcf003c  sw          $t7, 0x3C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158a44) {
            ctx->pc = 0x158950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158950;
        }
    }
    ctx->pc = 0x158A4Cu;
label_158a4c:
    // 0x158a4c: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x158A4Cu;
    {
        const bool branch_taken_0x158a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A4Cu;
        // 0x158a50: 0xafc0003c  sw          $zero, 0x3C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158a4c) {
            ctx->pc = 0x158950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158950;
        }
    }
    ctx->pc = 0x158A54u;
label_158a54:
    // 0x158a54: 0x8fcc000c  lw          $t4, 0xC($fp)
    ctx->pc = 0x158a54u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x158a58: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x158a58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x158a5c: 0x8fcf0038  lw          $t7, 0x38($fp)
    ctx->pc = 0x158a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x158a60: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x158a60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x158a64: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x158a64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x158a68: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x158a68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x158a6c: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x158a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x158a70: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x158a70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x158a74: 0x8fcf0028  lw          $t7, 0x28($fp)
    ctx->pc = 0x158a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 40)));
    // 0x158a78: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x158a78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x158a7c: 0xafc000b0  sw          $zero, 0xB0($fp)
    ctx->pc = 0x158a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 176), GPR_U32(ctx, 0));
label_158a80:
    // 0x158a80: 0x8fc200b0  lw          $v0, 0xB0($fp)
    ctx->pc = 0x158a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
    // 0x158a84: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x158a84u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158a88: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x158a88u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x158a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x158A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158A8Cu;
        // 0x158a90: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158A94u;
label_158a94:
    // 0x158a94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158a94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x158a98: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x158a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x158a9c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x158a9cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158aa0: 0x278f9230  addiu       $t7, $gp, -0x6DD0
    ctx->pc = 0x158aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939184));
    // 0x158aa4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x158aa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158aa8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x158aa8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158aac: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x158aacu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x158AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158AB0u;
        // 0x158ab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158AB8u;
label_158ab8:
    // 0x158ab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158abc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x158abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x158ac0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x158ac0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158ac4: 0xffc00000  sd          $zero, 0x0($fp)
    ctx->pc = 0x158ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 0));
    // 0x158ac8: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x158ac8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x158acc: 0x65ef0001  daddiu      $t7, $t7, 0x1
    ctx->pc = 0x158accu;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)1);
    // 0x158ad0: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x158ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x158ad4: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x158ad4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x158ad8: 0x65ef0008  daddiu      $t7, $t7, 0x8
    ctx->pc = 0x158ad8u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)8);
    // 0x158adc: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x158adcu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x158ae0: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x158ae0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x158ae4: 0x65ef0010  daddiu      $t7, $t7, 0x10
    ctx->pc = 0x158ae4u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)16);
    // 0x158ae8: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x158ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x158aec: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x158aecu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x158af0: 0x65ef0080  daddiu      $t7, $t7, 0x80
    ctx->pc = 0x158af0u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)128);
    // 0x158af4: 0xffcf0000  sd          $t7, 0x0($fp)
    ctx->pc = 0x158af4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 15));
    // 0x158af8: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x158af8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x158afc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x158afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b00: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x158b00u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b04: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x158b04u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158b08: 0x3e00008  jr          $ra
    ctx->pc = 0x158B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B08u;
        // 0x158b0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158B10u;
label_158b10:
    // 0x158b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158b14: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x158b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x158b18: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x158b18u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b1c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x158b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x158b20: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x158b20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x158b24: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x158b24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x158b28: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x158b28u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158b2c: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x158b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x158b30: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x158b30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x158b34: 0x25ef4260  addiu       $t7, $t7, 0x4260
    ctx->pc = 0x158b34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16992));
    // 0x158b38: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x158b38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x158b3c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x158b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x158b40: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x158b40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b44: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x158b44u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b48: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x158b48u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x158B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B4Cu;
        // 0x158b50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158B54u;
}
