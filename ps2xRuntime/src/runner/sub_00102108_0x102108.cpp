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

// Function: sub_00102108
// Address: 0x102108 - 0x102390
void sub_00102108_0x102108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102108_0x102108");
#endif

    switch (ctx->pc) {
        case 0x10223cu: goto label_10223c;
        case 0x102244u: goto label_102244;
        case 0x102258u: goto label_102258;
        case 0x102260u: goto label_102260;
        case 0x102274u: goto label_102274;
        case 0x10227cu: goto label_10227c;
        case 0x1022a4u: goto label_1022a4;
        case 0x1022d4u: goto label_1022d4;
        case 0x102310u: goto label_102310;
        case 0x10232cu: goto label_10232c;
        case 0x102334u: goto label_102334;
        case 0x10233cu: goto label_10233c;
        case 0x10234cu: goto label_10234c;
        case 0x102360u: goto label_102360;
        case 0x102378u: goto label_102378;
        default: break;
    }

    ctx->pc = 0x102108u;

    // 0x102108: 0x240d0014  addiu       $t5, $zero, 0x14
    ctx->pc = 0x102108u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x10210c: 0x34038235  ori         $v1, $zero, 0x8235
    ctx->pc = 0x10210cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33333);
    // 0x102110: 0xad5018  mult        $t2, $a1, $t5
    ctx->pc = 0x102110u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x102114: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x102114u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x102118: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x102118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x10211c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x10211cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x102120: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x102120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x102124: 0x74883  sra         $t1, $a3, 2
    ctx->pc = 0x102124u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 7), 2));
    // 0x102128: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x102128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x10212c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x10212cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102130: 0xcd6818  mult        $t5, $a2, $t5
    ctx->pc = 0x102130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x102134: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x102134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x102138: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x102138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10213c: 0x39290001  xori        $t1, $t1, 0x1
    ctx->pc = 0x10213cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)1);
    // 0x102140: 0x31290001  andi        $t1, $t1, 0x1
    ctx->pc = 0x102140u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)1);
    // 0x102144: 0x30e20002  andi        $v0, $a3, 0x2
    ctx->pc = 0x102144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2);
    // 0x102148: 0x30e70001  andi        $a3, $a3, 0x1
    ctx->pc = 0x102148u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x10214c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10214cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102150: 0x143001b  divu        $zero, $t2, $v1
    ctx->pc = 0x102150u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x102154: 0x1a46821  addu        $t5, $t5, $a0
    ctx->pc = 0x102154u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x102158: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x102158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x10215c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x10215cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102160: 0x8da60008  lw          $a2, 0x8($t5)
    ctx->pc = 0x102160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x102164: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x102164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102168: 0x8dab000c  lw          $t3, 0xC($t5)
    ctx->pc = 0x102168u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x10216c: 0x8dac0010  lw          $t4, 0x10($t5)
    ctx->pc = 0x10216cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x102170: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x102170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x102174: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x102174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x102178: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x102178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x10217c: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x10217cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102180: 0xafab000c  sw          $t3, 0xC($sp)
    ctx->pc = 0x102180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 11));
    // 0x102184: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x102184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x102188: 0x12f7826  xor         $t7, $t1, $t7
    ctx->pc = 0x102188u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) ^ GPR_U64(ctx, 15));
    // 0x10218c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x10218cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x102190: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x102190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x102194: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x102194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102198: 0xaf300a  movz        $a2, $a1, $t7
    ctx->pc = 0x102198u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
    // 0x10219c: 0xa1a90000  sb          $t1, 0x0($t5)
    ctx->pc = 0x10219cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x1021a0: 0xada60008  sw          $a2, 0x8($t5)
    ctx->pc = 0x1021a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 6));
    // 0x1021a4: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x1021a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1021a8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1021A8u;
    {
        const bool branch_taken_0x1021a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1021a8) {
            ctx->pc = 0x1021ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1021A8u;
            // 0x1021ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1021B0u;
            goto label_1021b0;
        }
    }
    ctx->pc = 0x1021B0u;
label_1021b0:
    // 0x1021b0: 0x340f8235  ori         $t7, $zero, 0x8235
    ctx->pc = 0x1021b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33333);
    // 0x1021b4: 0x5012  mflo        $t2
    ctx->pc = 0x1021b4u;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x1021b8: 0x10a5023  subu        $t2, $t0, $t2
    ctx->pc = 0x1021b8u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1021bc: 0x16a5818  mult        $t3, $t3, $t2
    ctx->pc = 0x1021bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1021c0: 0x718a6018  mult1       $t4, $t4, $t2
    ctx->pc = 0x1021c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x1021c4: 0x168001b  divu        $zero, $t3, $t0
    ctx->pc = 0x1021c4u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x1021c8: 0x5812  mflo        $t3
    ctx->pc = 0x1021c8u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1021cc: 0x188001b  divu        $zero, $t4, $t0
    ctx->pc = 0x1021ccu;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1021d0: 0x256e0064  addiu       $t6, $t3, 0x64
    ctx->pc = 0x1021d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), 100));
    // 0x1021d4: 0x162700b  movn        $t6, $t3, $v0
    ctx->pc = 0x1021d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 11));
    // 0x1021d8: 0xadae000c  sw          $t6, 0xC($t5)
    ctx->pc = 0x1021d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 14));
    // 0x1021dc: 0x2dce0033  sltiu       $t6, $t6, 0x33
    ctx->pc = 0x1021dcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x1021e0: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x1021e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1021e4: 0x39ce0001  xori        $t6, $t6, 0x1
    ctx->pc = 0x1021e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)1);
    // 0x1021e8: 0xa1ae0001  sb          $t6, 0x1($t5)
    ctx->pc = 0x1021e8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x1021ec: 0x6012  mflo        $t4
    ctx->pc = 0x1021ecu;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1021f0: 0x258a0064  addiu       $t2, $t4, 0x64
    ctx->pc = 0x1021f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), 100));
    // 0x1021f4: 0x187500b  movn        $t2, $t4, $a3
    ctx->pc = 0x1021f4u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 12));
    // 0x1021f8: 0x2d4c0033  sltiu       $t4, $t2, 0x33
    ctx->pc = 0x1021f8u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x1021fc: 0xadaa0010  sw          $t2, 0x10($t5)
    ctx->pc = 0x1021fcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 10));
    // 0x102200: 0x398c0001  xori        $t4, $t4, 0x1
    ctx->pc = 0x102200u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)1);
    // 0x102204: 0x15200008  bnez        $t1, . + 4 + (0x8 << 2)
    ctx->pc = 0x102204u;
    {
        const bool branch_taken_0x102204 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x102208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102204u;
        // 0x102208: 0xa1ac0002  sb          $t4, 0x2($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 2), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102204) {
            ctx->pc = 0x102228u;
            goto label_102228;
        }
    }
    ctx->pc = 0x10220Cu;
    // 0x10220c: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x10220cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x102210: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x102210u;
    {
        const bool branch_taken_0x102210 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x102214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102210u;
        // 0x102214: 0x318f00ff  andi        $t7, $t4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102210) {
            ctx->pc = 0x102228u;
            goto label_102228;
        }
    }
    ctx->pc = 0x102218u;
    // 0x102218: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x102218u;
    {
        const bool branch_taken_0x102218 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10221Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102218u;
        // 0x10221c: 0x3c0f0393  lui         $t7, 0x393 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)915 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102218) {
            ctx->pc = 0x102228u;
            goto label_102228;
        }
    }
    ctx->pc = 0x102220u;
    // 0x102220: 0x35ef8700  ori         $t7, $t7, 0x8700
    ctx->pc = 0x102220u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)34560);
    // 0x102224: 0x1e6802b  sltu        $s0, $t7, $a2
    ctx->pc = 0x102224u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_102228:
    // 0x102228: 0x16400053  bnez        $s2, . + 4 + (0x53 << 2)
    ctx->pc = 0x102228u;
    {
        const bool branch_taken_0x102228 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102228u;
        // 0x10222c: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102228) {
            ctx->pc = 0x102378u;
            goto label_102378;
        }
    }
    ctx->pc = 0x102230u;
    // 0x102230: 0x92260001  lbu         $a2, 0x1($s1)
    ctx->pc = 0x102230u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x102234: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102238: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x102238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_10223c:
    // 0x10223c: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x10223Cu;
    SET_GPR_U32(ctx, 31, 0x102244u);
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x10223Cu, 0x102244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102244u;
label_102244:
    // 0x102244: 0x16400046  bnez        $s2, . + 4 + (0x46 << 2)
    ctx->pc = 0x102244u;
    {
        const bool branch_taken_0x102244 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x102248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102244u;
        // 0x102248: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102244) {
            ctx->pc = 0x102360u;
            goto label_102360;
        }
    }
    ctx->pc = 0x10224Cu;
    // 0x10224c: 0x92260002  lbu         $a2, 0x2($s1)
    ctx->pc = 0x10224cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x102250: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102254: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x102254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_102258:
    // 0x102258: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102258u;
    SET_GPR_U32(ctx, 31, 0x102260u);
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102258u, 0x102260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102260u;
label_102260:
    // 0x102260: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x102260u;
    {
        const bool branch_taken_0x102260 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x102264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102260u;
        // 0x102264: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102260) {
            ctx->pc = 0x102280u;
            goto label_102280;
        }
    }
    ctx->pc = 0x102268u;
    // 0x102268: 0x1640003b  bnez        $s2, . + 4 + (0x3B << 2)
    ctx->pc = 0x102268u;
    {
        const bool branch_taken_0x102268 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102268u;
        // 0x10226c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102268) {
            ctx->pc = 0x102358u;
            goto label_102358;
        }
    }
    ctx->pc = 0x102270u;
    // 0x102270: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x102270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_102274:
    // 0x102274: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102274u;
    SET_GPR_U32(ctx, 31, 0x10227Cu);
    ctx->pc = 0x102278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102274u;
    // 0x102278: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102274u, 0x10227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10227Cu;
label_10227c:
    // 0x10227c: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x10227cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_102280:
    // 0x102280: 0x24f7818  mult        $t7, $s2, $t7
    ctx->pc = 0x102280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x102284: 0x1f18021  addu        $s0, $t7, $s1
    ctx->pc = 0x102284u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x102288: 0x920e0003  lbu         $t6, 0x3($s0)
    ctx->pc = 0x102288u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x10228c: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    ctx->pc = 0x10228Cu;
    {
        const bool branch_taken_0x10228c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x102290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10228Cu;
        // 0x102290: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10228c) {
            ctx->pc = 0x1022D0u;
            goto label_1022d0;
        }
    }
    ctx->pc = 0x102294u;
    // 0x102294: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x102294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x102298: 0x1f2280b  movn        $a1, $t7, $s2
    ctx->pc = 0x102298u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 15));
    // 0x10229c: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x10229Cu;
    SET_GPR_U32(ctx, 31, 0x1022A4u);
    ctx->pc = 0x1022A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10229Cu;
    // 0x1022a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x10229Cu, 0x1022A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1022A4u;
label_1022a4:
    // 0x1022a4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1022A4u;
    {
        const bool branch_taken_0x1022a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1022A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1022A4u;
        // 0x1022a8: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1022a4) {
            ctx->pc = 0x1022C4u;
            goto label_1022c4;
        }
    }
    ctx->pc = 0x1022ACu;
    // 0x1022ac: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1022acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1022b0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1022B0u;
    {
        const bool branch_taken_0x1022b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1022B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1022B0u;
        // 0x1022b4: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1022b0) {
            ctx->pc = 0x1022C4u;
            goto label_1022c4;
        }
    }
    ctx->pc = 0x1022B8u;
    // 0x1022b8: 0x920f0002  lbu         $t7, 0x2($s0)
    ctx->pc = 0x1022b8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1022bc: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1022BCu;
    {
        const bool branch_taken_0x1022bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1022C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1022BCu;
        // 0x1022c0: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1022bc) {
            ctx->pc = 0x102310u;
            goto label_102310;
        }
    }
    ctx->pc = 0x1022C4u;
label_1022c4:
    // 0x1022c4: 0x24f7818  mult        $t7, $s2, $t7
    ctx->pc = 0x1022c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1022c8: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1022c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1022cc: 0xa1e00003  sb          $zero, 0x3($t7)
    ctx->pc = 0x1022ccu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 3), (uint8_t)GPR_U32(ctx, 0));
label_1022d0:
    // 0x1022d0: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x1022d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1022d4:
    // 0x1022d4: 0x24f7818  mult        $t7, $s2, $t7
    ctx->pc = 0x1022d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1022d8: 0x1f12021  addu        $a0, $t7, $s1
    ctx->pc = 0x1022d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1022dc: 0x908e0004  lbu         $t6, 0x4($a0)
    ctx->pc = 0x1022dcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1022e0: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1022E0u;
    {
        const bool branch_taken_0x1022e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1022E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1022E0u;
        // 0x1022e4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1022e0) {
            ctx->pc = 0x1022F4u;
            goto label_1022f4;
        }
    }
    ctx->pc = 0x1022E8u;
    // 0x1022e8: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x1022e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1022ec: 0x3a730001  xori        $s3, $s3, 0x1
    ctx->pc = 0x1022ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x1022f0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1022f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1022f4:
    // 0x1022f4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1022f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1022f8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1022f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1022fc: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1022fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x102300: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x102300u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x102304: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x102304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x102308: 0x3e00008  jr          $ra
    ctx->pc = 0x102308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102308u;
        // 0x10230c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102310u;
label_102310:
    // 0x102310: 0x240f0202  addiu       $t7, $zero, 0x202
    ctx->pc = 0x102310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
    // 0x102314: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x102314u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x102318: 0x24050201  addiu       $a1, $zero, 0x201
    ctx->pc = 0x102318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 513));
    // 0x10231c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x10231cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102320: 0x1f2280b  movn        $a1, $t7, $s2
    ctx->pc = 0x102320u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 15));
    // 0x102324: 0xc040472  jal         func_1011C8
    ctx->pc = 0x102324u;
    SET_GPR_U32(ctx, 31, 0x10232Cu);
    ctx->pc = 0x102328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102324u;
    // 0x102328: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011C8u, 0x102324u, 0x10232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10232Cu;
label_10232c:
    // 0x10232c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10232Cu;
    SET_GPR_U32(ctx, 31, 0x102334u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10232Cu, 0x102334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102334u;
label_102334:
    // 0x102334: 0xc041254  jal         func_104950
    ctx->pc = 0x102334u;
    SET_GPR_U32(ctx, 31, 0x10233Cu);
    ctx->pc = 0x102338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102334u;
    // 0x102338: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104950u, 0x102334u, 0x10233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10233Cu;
label_10233c:
    // 0x10233c: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x10233Cu;
    {
        const bool branch_taken_0x10233c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10233c) {
            ctx->pc = 0x102340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10233Cu;
            // 0x102340: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1022D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1022d4;
        }
    }
    ctx->pc = 0x102344u;
    // 0x102344: 0xc058190  jal         func_160640
    ctx->pc = 0x102344u;
    SET_GPR_U32(ctx, 31, 0x10234Cu);
    ctx->pc = 0x102348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102344u;
    // 0x102348: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160640u, 0x102344u, 0x10234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10234Cu;
label_10234c:
    // 0x10234c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x10234Cu;
    {
        const bool branch_taken_0x10234c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10234Cu;
        // 0x102350: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10234c) {
            ctx->pc = 0x1022D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1022d4;
        }
    }
    ctx->pc = 0x102354u;
    // 0x102354: 0x0  nop
    ctx->pc = 0x102354u;
    // NOP
label_102358:
    // 0x102358: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x102358u;
    {
        const bool branch_taken_0x102358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102358u;
        // 0x10235c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102358) {
            ctx->pc = 0x102274u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102274;
        }
    }
    ctx->pc = 0x102360u;
label_102360:
    // 0x102360: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102364: 0x24f7818  mult        $t7, $s2, $t7
    ctx->pc = 0x102364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x102368: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x102368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x10236c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x10236cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x102370: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x102370u;
    {
        const bool branch_taken_0x102370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102370u;
        // 0x102374: 0x91e60002  lbu         $a2, 0x2($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102370) {
            ctx->pc = 0x102258u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102258;
        }
    }
    ctx->pc = 0x102378u;
label_102378:
    // 0x102378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10237c: 0x24f7818  mult        $t7, $s2, $t7
    ctx->pc = 0x10237cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x102380: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x102380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x102384: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x102384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x102388: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x102388u;
    {
        const bool branch_taken_0x102388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102388u;
        // 0x10238c: 0x91e60001  lbu         $a2, 0x1($t7) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102388) {
            ctx->pc = 0x10223Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10223c;
        }
    }
    ctx->pc = 0x102390u;
}
