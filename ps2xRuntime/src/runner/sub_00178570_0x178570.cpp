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

// Function: sub_00178570
// Address: 0x178570 - 0x1788b0
void sub_00178570_0x178570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00178570_0x178570");
#endif

    switch (ctx->pc) {
        case 0x1785b4u: goto label_1785b4;
        case 0x178604u: goto label_178604;
        case 0x178624u: goto label_178624;
        case 0x1786c4u: goto label_1786c4;
        case 0x17875cu: goto label_17875c;
        case 0x1787f8u: goto label_1787f8;
        default: break;
    }

    ctx->pc = 0x178570u;

    // 0x178570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x178570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x178574: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x178574u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x178578: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x178578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x17857c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x17857cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x178580: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x178580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x178584: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x178584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x178588: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x178588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x17858c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x17858cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x178590: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x178590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x178594: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x178594u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178598: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x178598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x17859c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x17859cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1785a0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1785a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1785a4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1785a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1785a8: 0x8cae00d0  lw          $t6, 0xD0($a1)
    ctx->pc = 0x1785a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
    // 0x1785ac: 0x1cfb025  or          $s6, $t6, $t7
    ctx->pc = 0x1785acu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1785b0: 0x240d0880  addiu       $t5, $zero, 0x880
    ctx->pc = 0x1785b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2176));
label_1785b4:
    // 0x1785b4: 0x8eac00e0  lw          $t4, 0xE0($s5)
    ctx->pc = 0x1785b4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
    // 0x1785b8: 0x28d6818  mult        $t5, $s4, $t5
    ctx->pc = 0x1785b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1785bc: 0x240e0300  addiu       $t6, $zero, 0x300
    ctx->pc = 0x1785bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x1785c0: 0x28e7018  mult        $t6, $s4, $t6
    ctx->pc = 0x1785c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1785c4: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x1785c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1785c8: 0x145880  sll         $t3, $s4, 2
    ctx->pc = 0x1785c8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1785cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1785ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1785d0: 0x2cd6821  addu        $t5, $s6, $t5
    ctx->pc = 0x1785d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 13)));
    // 0x1785d4: 0xfdaf0028  sd          $t7, 0x28($t5)
    ctx->pc = 0x1785d4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 15));
    // 0x1785d8: 0x18e6021  addu        $t4, $t4, $t6
    ctx->pc = 0x1785d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1785dc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1785dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1785e0: 0x25a60060  addiu       $a2, $t5, 0x60
    ctx->pc = 0x1785e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), 96));
    // 0x1785e4: 0x8eaf0108  lw          $t7, 0x108($s5)
    ctx->pc = 0x1785e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 264)));
    // 0x1785e8: 0xe743c  dsll32      $t6, $t6, 16
    ctx->pc = 0x1785e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 16));
    // 0x1785ec: 0x25820100  addiu       $v0, $t4, 0x100
    ctx->pc = 0x1785ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 256));
    // 0x1785f0: 0x25830200  addiu       $v1, $t4, 0x200
    ctx->pc = 0x1785f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), 512));
    // 0x1785f4: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1785f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1785f8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1785f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1785fc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1785fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x178600: 0xfdaf0020  sd          $t7, 0x20($t5)
    ctx->pc = 0x178600u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 15));
label_178604:
    // 0x178604: 0x2418ffff  addiu       $t8, $zero, -0x1
    ctx->pc = 0x178604u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x178608: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x178608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17860c: 0x180902d  daddu       $s2, $t4, $zero
    ctx->pc = 0x17860cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178610: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x178610u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178614: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x178614u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x178618: 0x24190054  addiu       $t9, $zero, 0x54
    ctx->pc = 0x178618u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x17861c: 0x18c7fc  dsll32      $t8, $t8, 31
    ctx->pc = 0x17861cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << (32 + 31));
    // 0x178620: 0x52ff8  dsll        $a1, $a1, 31
    ctx->pc = 0x178620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 31);
label_178624:
    // 0x178624: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x178624u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x178628: 0xfcd90008  sd          $t9, 0x8($a2)
    ctx->pc = 0x178628u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 25));
    // 0x17862c: 0x1e34821  addu        $t1, $t7, $v1
    ctx->pc = 0x17862cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x178630: 0x1f24021  addu        $t0, $t7, $s2
    ctx->pc = 0x178630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x178634: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x178634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x178638: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x178638u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x17863c: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x17863cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x178640: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x178640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x178644: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x178644u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x178648: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x178648u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x17864c: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x17864cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x178650: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x178650u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x178654: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x178654u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x178658: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x178658u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x17865c: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x17865cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x178660: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x178660u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x178664: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x178664u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x178668: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x178668u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x17866c: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x17866cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x178670: 0x1f87825  or          $t7, $t7, $t8
    ctx->pc = 0x178670u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 24));
    // 0x178674: 0x1c57025  or          $t6, $t6, $a1
    ctx->pc = 0x178674u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x178678: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x178678u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x17867c: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x17867cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x178680: 0xf0682a  slt         $t5, $a3, $s0
    ctx->pc = 0x178680u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x178684: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x178684u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x178688: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x178688u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x17868c: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x17868Cu;
    {
        const bool branch_taken_0x17868c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x178690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17868Cu;
        // 0x178690: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17868c) {
            ctx->pc = 0x178624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178624;
        }
    }
    ctx->pc = 0x178694u;
    // 0x178694: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x178694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x178698: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x178698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x17869c: 0x240602d  daddu       $t4, $s2, $zero
    ctx->pc = 0x17869cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1786a0: 0xe5782a  slt         $t7, $a3, $a1
    ctx->pc = 0x1786a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1786a4: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x1786A4u;
    {
        const bool branch_taken_0x1786a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1786A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1786A4u;
        // 0x1786a8: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1786a4) {
            ctx->pc = 0x178738u;
            goto label_178738;
        }
    }
    ctx->pc = 0x1786ACu;
    // 0x1786ac: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x1786acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1786b0: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x1786b0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1786b4: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x1786b4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1786b8: 0x24120054  addiu       $s2, $zero, 0x54
    ctx->pc = 0x1786b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1786bc: 0x19cffc  dsll32      $t9, $t9, 31
    ctx->pc = 0x1786bcu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << (32 + 31));
    // 0x1786c0: 0x18c7f8  dsll        $t8, $t8, 31
    ctx->pc = 0x1786c0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << 31);
label_1786c4:
    // 0x1786c4: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x1786c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1786c8: 0xfcd20008  sd          $s2, 0x8($a2)
    ctx->pc = 0x1786c8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 18));
    // 0x1786cc: 0x1e34821  addu        $t1, $t7, $v1
    ctx->pc = 0x1786ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x1786d0: 0x1f34021  addu        $t0, $t7, $s3
    ctx->pc = 0x1786d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1786d4: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1786d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1786d8: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x1786d8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x1786dc: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x1786dcu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x1786e0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1786e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1786e4: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1786e4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1786e8: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1786e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1786ec: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x1786ecu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1786f0: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x1786f0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x1786f4: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x1786f4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1786f8: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x1786f8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x1786fc: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x1786fcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x178700: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x178700u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x178704: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x178704u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x178708: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x178708u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x17870c: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x17870cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x178710: 0x1f97825  or          $t7, $t7, $t9
    ctx->pc = 0x178710u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 25));
    // 0x178714: 0x1d87025  or          $t6, $t6, $t8
    ctx->pc = 0x178714u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 24));
    // 0x178718: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x178718u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x17871c: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x17871cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x178720: 0xe5682a  slt         $t5, $a3, $a1
    ctx->pc = 0x178720u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x178724: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x178724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x178728: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x178728u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x17872c: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x17872Cu;
    {
        const bool branch_taken_0x17872c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x178730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17872Cu;
        // 0x178730: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17872c) {
            ctx->pc = 0x1786C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1786c4;
        }
    }
    ctx->pc = 0x178734u;
    // 0x178734: 0x260602d  daddu       $t4, $s3, $zero
    ctx->pc = 0x178734u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_178738:
    // 0x178738: 0x204782a  slt         $t7, $s0, $a0
    ctx->pc = 0x178738u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x17873c: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x17873Cu;
    {
        const bool branch_taken_0x17873c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x178740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17873Cu;
        // 0x178740: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17873c) {
            ctx->pc = 0x1787D0u;
            goto label_1787d0;
        }
    }
    ctx->pc = 0x178744u;
    // 0x178744: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x178744u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x178748: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x178748u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17874c: 0x180902d  daddu       $s2, $t4, $zero
    ctx->pc = 0x17874cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x178750: 0x24100054  addiu       $s0, $zero, 0x54
    ctx->pc = 0x178750u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x178754: 0x19cffc  dsll32      $t9, $t9, 31
    ctx->pc = 0x178754u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << (32 + 31));
    // 0x178758: 0x18c7f8  dsll        $t8, $t8, 31
    ctx->pc = 0x178758u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << 31);
label_17875c:
    // 0x17875c: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x17875cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x178760: 0xfcd00008  sd          $s0, 0x8($a2)
    ctx->pc = 0x178760u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 16));
    // 0x178764: 0x1e34821  addu        $t1, $t7, $v1
    ctx->pc = 0x178764u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x178768: 0x1f24021  addu        $t0, $t7, $s2
    ctx->pc = 0x178768u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x17876c: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x17876cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x178770: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x178770u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x178774: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x178774u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x178778: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x178778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x17877c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x17877cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x178780: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x178780u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x178784: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x178784u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x178788: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x178788u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x17878c: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x17878cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x178790: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x178790u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x178794: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x178794u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x178798: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x178798u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x17879c: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x17879cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1787a0: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x1787a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x1787a4: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x1787a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x1787a8: 0x1f97825  or          $t7, $t7, $t9
    ctx->pc = 0x1787a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 25));
    // 0x1787ac: 0x1d87025  or          $t6, $t6, $t8
    ctx->pc = 0x1787acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 24));
    // 0x1787b0: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1787b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1787b4: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x1787b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x1787b8: 0xe4682a  slt         $t5, $a3, $a0
    ctx->pc = 0x1787b8u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1787bc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1787bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1787c0: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x1787c0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x1787c4: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1787C4u;
    {
        const bool branch_taken_0x1787c4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1787C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1787C4u;
        // 0x1787c8: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1787c4) {
            ctx->pc = 0x17875Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17875c;
        }
    }
    ctx->pc = 0x1787CCu;
    // 0x1787cc: 0x240602d  daddu       $t4, $s2, $zero
    ctx->pc = 0x1787ccu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1787d0:
    // 0x1787d0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1787d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1787d4: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x1787d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1787d8: 0xe5782a  slt         $t7, $a3, $a1
    ctx->pc = 0x1787d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1787dc: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x1787DCu;
    {
        const bool branch_taken_0x1787dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1787E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1787DCu;
        // 0x1787e0: 0x180902d  daddu       $s2, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1787dc) {
            ctx->pc = 0x17886Cu;
            goto label_17886c;
        }
    }
    ctx->pc = 0x1787E4u;
    // 0x1787e4: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x1787e4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1787e8: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x1787e8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1787ec: 0x24100054  addiu       $s0, $zero, 0x54
    ctx->pc = 0x1787ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1787f0: 0x19cffc  dsll32      $t9, $t9, 31
    ctx->pc = 0x1787f0u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << (32 + 31));
    // 0x1787f4: 0x18c7f8  dsll        $t8, $t8, 31
    ctx->pc = 0x1787f4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << 31);
label_1787f8:
    // 0x1787f8: 0x77840  sll         $t7, $a3, 1
    ctx->pc = 0x1787f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1787fc: 0xfcd00008  sd          $s0, 0x8($a2)
    ctx->pc = 0x1787fcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 16));
    // 0x178800: 0x1e34821  addu        $t1, $t7, $v1
    ctx->pc = 0x178800u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x178804: 0x1f24021  addu        $t0, $t7, $s2
    ctx->pc = 0x178804u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x178808: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x178808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x17880c: 0x910a0001  lbu         $t2, 0x1($t0)
    ctx->pc = 0x17880cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x178810: 0x91eb0001  lbu         $t3, 0x1($t7)
    ctx->pc = 0x178810u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x178814: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x178814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x178818: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x178818u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x17881c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x17881cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x178820: 0x912c0001  lbu         $t4, 0x1($t1)
    ctx->pc = 0x178820u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x178824: 0xb5a3c  dsll32      $t3, $t3, 8
    ctx->pc = 0x178824u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 8));
    // 0x178828: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x178828u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x17882c: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x17882cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x178830: 0x910f0000  lbu         $t7, 0x0($t0)
    ctx->pc = 0x178830u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x178834: 0xc643c  dsll32      $t4, $t4, 16
    ctx->pc = 0x178834u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 16));
    // 0x178838: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x178838u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x17883c: 0x1ab6825  or          $t5, $t5, $t3
    ctx->pc = 0x17883cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 11));
    // 0x178840: 0x14c5025  or          $t2, $t2, $t4
    ctx->pc = 0x178840u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 12));
    // 0x178844: 0x1f97825  or          $t7, $t7, $t9
    ctx->pc = 0x178844u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 25));
    // 0x178848: 0x1d87025  or          $t6, $t6, $t8
    ctx->pc = 0x178848u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 24));
    // 0x17884c: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x17884cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x178850: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x178850u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
    // 0x178854: 0xe5682a  slt         $t5, $a3, $a1
    ctx->pc = 0x178854u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x178858: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x178858u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x17885c: 0xfccf0000  sd          $t7, 0x0($a2)
    ctx->pc = 0x17885cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 15));
    // 0x178860: 0x15a0ffe5  bnez        $t5, . + 4 + (-0x1B << 2)
    ctx->pc = 0x178860u;
    {
        const bool branch_taken_0x178860 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x178864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178860u;
        // 0x178864: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178860) {
            ctx->pc = 0x1787F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1787f8;
        }
    }
    ctx->pc = 0x178868u;
    // 0x178868: 0x240602d  daddu       $t4, $s2, $zero
    ctx->pc = 0x178868u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_17886c:
    // 0x17886c: 0x28af0080  slti        $t7, $a1, 0x80
    ctx->pc = 0x17886cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x178870: 0x15e0ff64  bnez        $t7, . + 4 + (-0x9C << 2)
    ctx->pc = 0x178870u;
    {
        const bool branch_taken_0x178870 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x178874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178870u;
        // 0x178874: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178870) {
            ctx->pc = 0x178604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_178604;
        }
    }
    ctx->pc = 0x178878u;
    // 0x178878: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x178878u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x17887c: 0x2a8f0003  slti        $t7, $s4, 0x3
    ctx->pc = 0x17887cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x178880: 0x15e0ff4c  bnez        $t7, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x178880u;
    {
        const bool branch_taken_0x178880 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x178884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178880u;
        // 0x178884: 0x240d0880  addiu       $t5, $zero, 0x880 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178880) {
            ctx->pc = 0x1785B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1785b4;
        }
    }
    ctx->pc = 0x178888u;
    // 0x178888: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x178888u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17888c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17888cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x178890: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x178890u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x178894: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x178894u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x178898: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x178898u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17889c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x17889cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1788a0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1788a0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1788a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1788A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1788A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1788A4u;
        // 0x1788a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1788A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1788ACu;
    // 0x1788ac: 0x0  nop
    ctx->pc = 0x1788acu;
    // NOP
    ctx->pc = 0x1788b0u;
}
