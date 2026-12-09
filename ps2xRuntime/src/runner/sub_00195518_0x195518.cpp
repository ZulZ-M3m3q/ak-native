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

// Function: sub_00195518
// Address: 0x195518 - 0x1958d8
void sub_00195518_0x195518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195518_0x195518");
#endif

    switch (ctx->pc) {
        case 0x1955b4u: goto label_1955b4;
        case 0x1955c8u: goto label_1955c8;
        case 0x1955e8u: goto label_1955e8;
        case 0x195648u: goto label_195648;
        case 0x1956d8u: goto label_1956d8;
        case 0x195740u: goto label_195740;
        case 0x195744u: goto label_195744;
        case 0x19575cu: goto label_19575c;
        case 0x195784u: goto label_195784;
        case 0x1957b8u: goto label_1957b8;
        case 0x1957e4u: goto label_1957e4;
        case 0x195830u: goto label_195830;
        case 0x19583cu: goto label_19583c;
        case 0x195850u: goto label_195850;
        case 0x19585cu: goto label_19585c;
        case 0x19588cu: goto label_19588c;
        case 0x1958a8u: goto label_1958a8;
        default: break;
    }

    ctx->pc = 0x195518u;

    // 0x195518: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x195518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19551c: 0x240e0030  addiu       $t6, $zero, 0x30
    ctx->pc = 0x19551cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x195520: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x195520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x195524: 0x3c0b002e  lui         $t3, 0x2E
    ctx->pc = 0x195524u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)46 << 16));
    // 0x195528: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x195528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x19552c: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x19552cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
    // 0x195530: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x195530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x195534: 0x25ad3c80  addiu       $t5, $t5, 0x3C80
    ctx->pc = 0x195534u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 15488));
    // 0x195538: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x195538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x19553c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19553cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195540: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x195540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x195544: 0x24150040  addiu       $s5, $zero, 0x40
    ctx->pc = 0x195544u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x195548: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x195548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x19554c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x19554cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x195550: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x195550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
    // 0x195554: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x195554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
    // 0x195558: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x195558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x19555c: 0x94940400  lhu         $s4, 0x400($a0)
    ctx->pc = 0x19555cu;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1024)));
    // 0x195560: 0x8d6f3c40  lw          $t7, 0x3C40($t3)
    ctx->pc = 0x195560u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x195564: 0x28e7018  mult        $t6, $s4, $t6
    ctx->pc = 0x195564u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x195568: 0x8dac0018  lw          $t4, 0x18($t5)
    ctx->pc = 0x195568u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x19556c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x19556cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x195570: 0xad6f3c40  sw          $t7, 0x3C40($t3)
    ctx->pc = 0x195570u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 15424), GPR_U32(ctx, 15));
    // 0x195574: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x195574u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x195578: 0x18e6023  subu        $t4, $t4, $t6
    ctx->pc = 0x195578u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x19557c: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x19557cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x195580: 0xadac0018  sw          $t4, 0x18($t5)
    ctx->pc = 0x195580u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 12));
    // 0x195584: 0x12800077  beqz        $s4, . + 4 + (0x77 << 2)
    ctx->pc = 0x195584u;
    {
        const bool branch_taken_0x195584 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x195588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195584u;
        // 0x195588: 0x8fb60010  lw          $s6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195584) {
            ctx->pc = 0x195764u;
            goto label_195764;
        }
    }
    ctx->pc = 0x19558Cu;
    // 0x19558c: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x19558cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x195590: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x195590u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x195594: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x195594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x195598: 0x35ced010  ori         $t6, $t6, 0xD010
    ctx->pc = 0x195598u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)53264);
    // 0x19559c: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x19559cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1955a0: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x1955a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1955a4: 0x35add020  ori         $t5, $t5, 0xD020
    ctx->pc = 0x1955a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53280);
    // 0x1955a8: 0xafae0024  sw          $t6, 0x24($sp)
    ctx->pc = 0x1955a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 14));
    // 0x1955ac: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x1955acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x1955b0: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1955b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1955b4:
    // 0x1955b4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1955b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1955b8: 0x25ef3c40  addiu       $t7, $t7, 0x3C40
    ctx->pc = 0x1955b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x1955bc: 0x3c0c002e  lui         $t4, 0x2E
    ctx->pc = 0x1955bcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)46 << 16));
    // 0x1955c0: 0x258c3c40  addiu       $t4, $t4, 0x3C40
    ctx->pc = 0x1955c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 15424));
    // 0x1955c4: 0x25ee000c  addiu       $t6, $t7, 0xC
    ctx->pc = 0x1955c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_1955c8:
    // 0x1955c8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1955c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1955cc: 0x11e000af  beqz        $t7, . + 4 + (0xAF << 2)
    ctx->pc = 0x1955CCu;
    {
        const bool branch_taken_0x1955cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1955D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1955CCu;
        // 0x1955d0: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1955cc) {
            ctx->pc = 0x19588Cu;
            goto label_19588c;
        }
    }
    ctx->pc = 0x1955D4u;
    // 0x1955d4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1955d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1955d8: 0x2d6f0004  sltiu       $t7, $t3, 0x4
    ctx->pc = 0x1955d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1955dc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1955DCu;
    {
        const bool branch_taken_0x1955dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1955E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1955DCu;
        // 0x1955e0: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1955dc) {
            ctx->pc = 0x1955C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1955c8;
        }
    }
    ctx->pc = 0x1955E4u;
    // 0x1955e4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1955e4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1955e8:
    // 0x1955e8: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x1955e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x1955ec: 0x2b4702a  slt         $t6, $s5, $s4
    ctx->pc = 0x1955ecu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1955f0: 0x28ea80a  movz        $s5, $s4, $t6
    ctx->pc = 0x1955f0u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 20));
    // 0x1955f4: 0x8fcf3c40  lw          $t7, 0x3C40($fp)
    ctx->pc = 0x1955f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 15424)));
    // 0x1955f8: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x1955f8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1955fc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1955fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x195600: 0xafcf3c40  sw          $t7, 0x3C40($fp)
    ctx->pc = 0x195600u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 15424), GPR_U32(ctx, 15));
    // 0x195604: 0x1aa0002d  blez        $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x195604u;
    {
        const bool branch_taken_0x195604 = (GPR_S64(ctx, 21) <= 0);
        ctx->pc = 0x195608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195604u;
        // 0x195608: 0x240602d  daddu       $t4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195604) {
            ctx->pc = 0x1956BCu;
            goto label_1956bc;
        }
    }
    ctx->pc = 0x19560Cu;
    // 0x19560c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19560cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195610: 0x3c090fff  lui         $t1, 0xFFF
    ctx->pc = 0x195610u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4095 << 16));
    // 0x195614: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x195614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x195618: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x195618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x19561c: 0x52f3c  dsll32      $a1, $a1, 28
    ctx->pc = 0x19561cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 28));
    // 0x195620: 0x3c087000  lui         $t0, 0x7000
    ctx->pc = 0x195620u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28672 << 16));
    // 0x195624: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x195624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x195628: 0x34840002  ori         $a0, $a0, 0x2
    ctx->pc = 0x195628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    // 0x19562c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x19562cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x195630: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x195630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x195634: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x195634u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195638: 0x34a50004  ori         $a1, $a1, 0x4
    ctx->pc = 0x195638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    // 0x19563c: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x19563cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x195640: 0x24070050  addiu       $a3, $zero, 0x50
    ctx->pc = 0x195640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x195644: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x195644u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_195648:
    // 0x195648: 0xce200010  pref        0x00, 0x10($s1)
    ctx->pc = 0x195648u;
    // PREF instruction (ignored)
    // 0x19564c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x19564cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x195650: 0x1e37025  or          $t6, $t7, $v1
    ctx->pc = 0x195650u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x195654: 0x1e96824  and         $t5, $t7, $t1
    ctx->pc = 0x195654u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & GPR_U64(ctx, 9));
    // 0x195658: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x195658u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x19565c: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x19565cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x195660: 0x1e87824  and         $t7, $t7, $t0
    ctx->pc = 0x195660u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 8));
    // 0x195664: 0x11e80002  beq         $t7, $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x195664u;
    {
        const bool branch_taken_0x195664 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 8));
        ctx->pc = 0x195668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195664u;
        // 0x195668: 0x1c47025  or          $t6, $t6, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195664) {
            ctx->pc = 0x195670u;
            goto label_195670;
        }
    }
    ctx->pc = 0x19566Cu;
    // 0x19566c: 0x1a27025  or          $t6, $t5, $v0
    ctx->pc = 0x19566cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 2));
label_195670:
    // 0x195670: 0x714e7389  pcpyld      $t6, $t2, $t6
    ctx->pc = 0x195670u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 10), GPR_VEC(ctx, 14)));
    // 0x195674: 0x7d8e0000  sq          $t6, 0x0($t4)
    ctx->pc = 0x195674u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), GPR_VEC(ctx, 14));
    // 0x195678: 0xfd850010  sd          $a1, 0x10($t4)
    ctx->pc = 0x195678u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 16), GPR_U64(ctx, 5));
    // 0x19567c: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x19567cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x195680: 0xfd860018  sd          $a2, 0x18($t4)
    ctx->pc = 0x195680u;
    WRITE64(ADD32(GPR_U32(ctx, 12), 24), GPR_U64(ctx, 6));
    // 0x195684: 0x922f0007  lbu         $t7, 0x7($s1)
    ctx->pc = 0x195684u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x195688: 0x922e0006  lbu         $t6, 0x6($s1)
    ctx->pc = 0x195688u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x19568c: 0x962d0004  lhu         $t5, 0x4($s1)
    ctx->pc = 0x19568cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x195690: 0xf7e3c  dsll32      $t7, $t7, 24
    ctx->pc = 0x195690u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 24));
    // 0x195694: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x195694u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x195698: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x195698u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x19569c: 0xfd870028  sd          $a3, 0x28($t4)
    ctx->pc = 0x19569cu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 40), GPR_U64(ctx, 7));
    // 0x1956a0: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1956a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1956a4: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x1956a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1956a8: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1956a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1956ac: 0xfd8f0020  sd          $t7, 0x20($t4)
    ctx->pc = 0x1956acu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 32), GPR_U64(ctx, 15));
    // 0x1956b0: 0x1560ffe5  bnez        $t3, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1956B0u;
    {
        const bool branch_taken_0x1956b0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1956B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1956B0u;
        // 0x1956b4: 0x258c0030  addiu       $t4, $t4, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1956b0) {
            ctx->pc = 0x195648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195648;
        }
    }
    ctx->pc = 0x1956B8u;
    // 0x1956b8: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x1956b8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1956bc:
    // 0x1956bc: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1956bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1956c0: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x1956c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1956c4: 0x25f33c40  addiu       $s3, $t7, 0x3C40
    ctx->pc = 0x1956c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
    // 0x1956c8: 0x2b08018  mult        $s0, $s5, $s0
    ctx->pc = 0x1956c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1956cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1956ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1956d0: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x1956D0u;
    SET_GPR_U32(ctx, 31, 0x1956D8u);
    ctx->pc = 0x1956D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1956D0u;
    // 0x1956d4: 0x295a023  subu        $s4, $s4, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1956D0u, 0x1956D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1956D8u;
label_1956d8:
    // 0x1956d8: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x1956d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1956dc: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1956dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1956e0: 0x107102  srl         $t6, $s0, 4
    ctx->pc = 0x1956e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x1956e4: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1956e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1956e8: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1956e8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1956ec: 0x2cf7824  and         $t7, $s6, $t7
    ctx->pc = 0x1956ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 22) & GPR_U64(ctx, 15));
    // 0x1956f0: 0x2d0b021  addu        $s6, $s6, $s0
    ctx->pc = 0x1956f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1956f4: 0x8fad0024  lw          $t5, 0x24($sp)
    ctx->pc = 0x1956f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1956f8: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1956f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1956fc: 0x35ced080  ori         $t6, $t6, 0xD080
    ctx->pc = 0x1956fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)53376);
    // 0x195700: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x195700u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x195704: 0x324d3fff  andi        $t5, $s2, 0x3FFF
    ctx->pc = 0x195704u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
    // 0x195708: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x195708u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x19570c: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x19570cu;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 13)); // MMIO: 0x1000d080
    // 0x195710: 0x35efe010  ori         $t7, $t7, 0xE010
    ctx->pc = 0x195710u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)57360);
    // 0x195714: 0xae720008  sw          $s2, 0x8($s3)
    ctx->pc = 0x195714u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 18));
    // 0x195718: 0x240d0100  addiu       $t5, $zero, 0x100
    ctx->pc = 0x195718u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x19571c: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x19571cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x195720: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x195720u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 13)); // MMIO: 0x1000e010
    // 0x195724: 0x35ced000  ori         $t6, $t6, 0xD000
    ctx->pc = 0x195724u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)53248);
    // 0x195728: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x195728u;
    runtime->Store32(rdram, ctx, 0x1000D000u, GPR_U32(ctx, 13)); // MMIO: 0x1000d000
    // 0x19572c: 0x8fab0000  lw          $t3, 0x0($sp)
    ctx->pc = 0x19572cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195730: 0x15720047  bne         $t3, $s2, . + 4 + (0x47 << 2)
    ctx->pc = 0x195730u;
    {
        const bool branch_taken_0x195730 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 18));
        ctx->pc = 0x195734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195730u;
        // 0x195734: 0x3c0d7000  lui         $t5, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195730) {
            ctx->pc = 0x195850u;
            goto label_195850;
        }
    }
    ctx->pc = 0x195738u;
    // 0x195738: 0xae6b0004  sw          $t3, 0x4($s3)
    ctx->pc = 0x195738u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 11));
    // 0x19573c: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x19573cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_195740:
    // 0x195740: 0x8eef3c40  lw          $t7, 0x3C40($s7)
    ctx->pc = 0x195740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 15424)));
label_195744:
    // 0x195744: 0x26e43c40  addiu       $a0, $s7, 0x3C40
    ctx->pc = 0x195744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 15424));
    // 0x195748: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x195748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x19574c: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x19574Cu;
    {
        const bool branch_taken_0x19574c = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x195750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19574Cu;
        // 0x195750: 0xaeef3c40  sw          $t7, 0x3C40($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19574c) {
            ctx->pc = 0x19575Cu;
            goto label_19575c;
        }
    }
    ctx->pc = 0x195754u;
    // 0x195754: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x195754u;
    SET_GPR_U32(ctx, 31, 0x19575Cu);
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x195754u, 0x19575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19575Cu;
label_19575c:
    // 0x19575c: 0x1680ff95  bnez        $s4, . + 4 + (-0x6B << 2)
    ctx->pc = 0x19575Cu;
    {
        const bool branch_taken_0x19575c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x195760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19575Cu;
        // 0x195760: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19575c) {
            ctx->pc = 0x1955B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1955b4;
        }
    }
    ctx->pc = 0x195764u;
label_195764:
    // 0x195764: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x195764u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x195768: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x195768u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x19576c: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x19576cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x195770: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x195770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x195774: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x195774u;
    {
        const bool branch_taken_0x195774 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x195778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195774u;
        // 0x195778: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195774) {
            ctx->pc = 0x195784u;
            goto label_195784;
        }
    }
    ctx->pc = 0x19577Cu;
    // 0x19577c: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x19577Cu;
    SET_GPR_U32(ctx, 31, 0x195784u);
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19577Cu, 0x195784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195784u;
label_195784:
    // 0x195784: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x195784u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x195788: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x195788u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x19578c: 0x25ef3c80  addiu       $t7, $t7, 0x3C80
    ctx->pc = 0x19578cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
    // 0x195790: 0x8dec003c  lw          $t4, 0x3C($t7)
    ctx->pc = 0x195790u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x2E3CBCu));
    // 0x195794: 0x25ea003c  addiu       $t2, $t7, 0x3C
    ctx->pc = 0x195794u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x195798: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x195798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19579c: 0x1ed7024  and         $t6, $t7, $t5
    ctx->pc = 0x19579cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1957a0: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1957a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1957a4: 0x15cd0025  bne         $t6, $t5, . + 4 + (0x25 << 2)
    ctx->pc = 0x1957A4u;
    {
        const bool branch_taken_0x1957a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1957A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1957A4u;
        // 0x1957a8: 0x18f5825  or          $t3, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1957a4) {
            ctx->pc = 0x19583Cu;
            goto label_19583c;
        }
    }
    ctx->pc = 0x1957ACu;
    // 0x1957ac: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x1957acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1957b0: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1957b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1957b4: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1957b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1957b8:
    // 0x1957b8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1957b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1957bc: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1957bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1957c0: 0x1ee6025  or          $t4, $t7, $t6
    ctx->pc = 0x1957c0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1957c4: 0xfd6c0000  sd          $t4, 0x0($t3)
    ctx->pc = 0x1957c4u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 12));
    // 0x1957c8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1957c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1957cc: 0x8d4d0004  lw          $t5, 0x4($t2)
    ctx->pc = 0x1957ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1957d0: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1957d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1957d4: 0x15ee0016  bne         $t7, $t6, . + 4 + (0x16 << 2)
    ctx->pc = 0x1957D4u;
    {
        const bool branch_taken_0x1957d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1957D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1957D4u;
        // 0x1957d8: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1957d4) {
            ctx->pc = 0x195830u;
            goto label_195830;
        }
    }
    ctx->pc = 0x1957DCu;
    // 0x1957dc: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1957dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1957e0: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1957e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1957e4:
    // 0x1957e4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1957e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1957e8: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1957e8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1957ec: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1957ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1957f0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1957f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1957f4: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1957f4u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1957f8: 0x7ece0000  sq          $t6, 0x0($s6)
    ctx->pc = 0x1957f8u;
    WRITE128(ADD32(GPR_U32(ctx, 22), 0), GPR_VEC(ctx, 14));
    // 0x1957fc: 0xad560000  sw          $s6, 0x0($t2)
    ctx->pc = 0x1957fcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 22));
    // 0x195800: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x195800u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x195804: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x195804u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x195808: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x195808u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19580c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x19580cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x195810: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x195810u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x195814: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x195814u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x195818: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x195818u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19581c: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x19581cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x195820: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x195820u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x195824: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x195824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x195828: 0x3e00008  jr          $ra
    ctx->pc = 0x195828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195828u;
        // 0x19582c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195830u;
label_195830:
    // 0x195830: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195830u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x195834: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x195834u;
    {
        const bool branch_taken_0x195834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195834u;
        // 0x195838: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195834) {
            ctx->pc = 0x1957E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1957e4;
        }
    }
    ctx->pc = 0x19583Cu;
label_19583c:
    // 0x19583c: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x19583cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x195840: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x195840u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195844: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x195844u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x195848: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x195848u;
    {
        const bool branch_taken_0x195848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195848u;
        // 0x19584c: 0x1cf7824  and         $t7, $t6, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195848) {
            ctx->pc = 0x1957B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1957b8;
        }
    }
    ctx->pc = 0x195850u;
label_195850:
    // 0x195850: 0x260602d  daddu       $t4, $s3, $zero
    ctx->pc = 0x195850u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195854: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x195854u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195858: 0x2664000c  addiu       $a0, $s3, 0xC
    ctx->pc = 0x195858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_19585c:
    // 0x19585c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19585cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x195860: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x195860u;
    {
        const bool branch_taken_0x195860 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x195864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195860u;
        // 0x195864: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195860) {
            ctx->pc = 0x195870u;
            goto label_195870;
        }
    }
    ctx->pc = 0x195868u;
    // 0x195868: 0x51abffb5  beql        $t5, $t3, . + 4 + (-0x4B << 2)
    ctx->pc = 0x195868u;
    {
        const bool branch_taken_0x195868 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 11));
        if (branch_taken_0x195868) {
            ctx->pc = 0x19586Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195868u;
            // 0x19586c: 0xad80000c  sw          $zero, 0xC($t4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195740;
        }
    }
    ctx->pc = 0x195870u;
label_195870:
    // 0x195870: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x195870u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x195874: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x195874u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x195878: 0x2dcf0004  sltiu       $t7, $t6, 0x4
    ctx->pc = 0x195878u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x19587c: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19587Cu;
    {
        const bool branch_taken_0x19587c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x195880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19587Cu;
        // 0x195880: 0x25ad0c00  addiu       $t5, $t5, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19587c) {
            ctx->pc = 0x19585Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19585c;
        }
    }
    ctx->pc = 0x195884u;
    // 0x195884: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x195884u;
    {
        const bool branch_taken_0x195884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195884u;
        // 0x195888: 0x8eef3c40  lw          $t7, 0x3C40($s7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 15424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195884) {
            ctx->pc = 0x195744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_195744;
        }
    }
    ctx->pc = 0x19588Cu;
label_19588c:
    // 0x19588c: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x19588cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x195890: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x195890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195894: 0x16d6818  mult        $t5, $t3, $t5
    ctx->pc = 0x195894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x195898: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x195898u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
    // 0x19589c: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19589cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1958a0: 0x1000ff51  b           . + 4 + (-0xAF << 2)
    ctx->pc = 0x1958A0u;
    {
        const bool branch_taken_0x1958a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1958A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1958A0u;
        // 0x1958a4: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1958a0) {
            ctx->pc = 0x1955E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1955e8;
        }
    }
    ctx->pc = 0x1958A8u;
label_1958a8:
    // 0x1958a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1958a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1958ac: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1958acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1958b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1958b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1958b4: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x1958b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1958b8: 0xfde00000  sd          $zero, 0x0($t7)
    ctx->pc = 0x1958b8u;
    WRITE64(ADD32(GPR_U32(ctx, 15), 0), GPR_U64(ctx, 0));
    // 0x1958bc: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1958bcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1958c0: 0xade00010  sw          $zero, 0x10($t7)
    ctx->pc = 0x1958c0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
    // 0x1958c4: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x1958c4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x1958c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1958c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1958cc: 0x8066c6a  j           func_19B1A8
    ctx->pc = 0x1958CCu;
    ctx->pc = 0x1958D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1958CCu;
    // 0x1958d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B1A8u;
    sub_0019B1A8_0x19b1a8(rdram, ctx, runtime); return;
    ctx->pc = 0x1958D4u;
    // 0x1958d4: 0x0  nop
    ctx->pc = 0x1958d4u;
    // NOP
    ctx->pc = 0x1958d8u;
}
