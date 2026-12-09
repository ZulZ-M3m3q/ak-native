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

// Function: sub_0019C080
// Address: 0x19c080 - 0x19c3c0
void sub_0019C080_0x19c080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C080_0x19c080");
#endif

    switch (ctx->pc) {
        case 0x19c080u: goto label_19c080;
        case 0x19c084u: goto label_19c084;
        case 0x19c088u: goto label_19c088;
        case 0x19c08cu: goto label_19c08c;
        case 0x19c090u: goto label_19c090;
        case 0x19c094u: goto label_19c094;
        case 0x19c098u: goto label_19c098;
        case 0x19c09cu: goto label_19c09c;
        case 0x19c0a0u: goto label_19c0a0;
        case 0x19c0a4u: goto label_19c0a4;
        case 0x19c0a8u: goto label_19c0a8;
        case 0x19c0acu: goto label_19c0ac;
        case 0x19c0b0u: goto label_19c0b0;
        case 0x19c0b4u: goto label_19c0b4;
        case 0x19c0b8u: goto label_19c0b8;
        case 0x19c0bcu: goto label_19c0bc;
        case 0x19c0c0u: goto label_19c0c0;
        case 0x19c0c4u: goto label_19c0c4;
        case 0x19c0c8u: goto label_19c0c8;
        case 0x19c0ccu: goto label_19c0cc;
        case 0x19c0d0u: goto label_19c0d0;
        case 0x19c0d4u: goto label_19c0d4;
        case 0x19c0d8u: goto label_19c0d8;
        case 0x19c0dcu: goto label_19c0dc;
        case 0x19c0e0u: goto label_19c0e0;
        case 0x19c0e4u: goto label_19c0e4;
        case 0x19c0e8u: goto label_19c0e8;
        case 0x19c0ecu: goto label_19c0ec;
        case 0x19c0f0u: goto label_19c0f0;
        case 0x19c0f4u: goto label_19c0f4;
        case 0x19c0f8u: goto label_19c0f8;
        case 0x19c0fcu: goto label_19c0fc;
        case 0x19c100u: goto label_19c100;
        case 0x19c104u: goto label_19c104;
        case 0x19c108u: goto label_19c108;
        case 0x19c10cu: goto label_19c10c;
        case 0x19c110u: goto label_19c110;
        case 0x19c114u: goto label_19c114;
        case 0x19c118u: goto label_19c118;
        case 0x19c11cu: goto label_19c11c;
        case 0x19c120u: goto label_19c120;
        case 0x19c124u: goto label_19c124;
        case 0x19c128u: goto label_19c128;
        case 0x19c12cu: goto label_19c12c;
        case 0x19c130u: goto label_19c130;
        case 0x19c134u: goto label_19c134;
        case 0x19c138u: goto label_19c138;
        case 0x19c13cu: goto label_19c13c;
        case 0x19c140u: goto label_19c140;
        case 0x19c144u: goto label_19c144;
        case 0x19c148u: goto label_19c148;
        case 0x19c14cu: goto label_19c14c;
        case 0x19c150u: goto label_19c150;
        case 0x19c154u: goto label_19c154;
        case 0x19c158u: goto label_19c158;
        case 0x19c15cu: goto label_19c15c;
        case 0x19c160u: goto label_19c160;
        case 0x19c164u: goto label_19c164;
        case 0x19c168u: goto label_19c168;
        case 0x19c16cu: goto label_19c16c;
        case 0x19c170u: goto label_19c170;
        case 0x19c174u: goto label_19c174;
        case 0x19c178u: goto label_19c178;
        case 0x19c17cu: goto label_19c17c;
        case 0x19c180u: goto label_19c180;
        case 0x19c184u: goto label_19c184;
        case 0x19c188u: goto label_19c188;
        case 0x19c18cu: goto label_19c18c;
        case 0x19c190u: goto label_19c190;
        case 0x19c194u: goto label_19c194;
        case 0x19c198u: goto label_19c198;
        case 0x19c19cu: goto label_19c19c;
        case 0x19c1a0u: goto label_19c1a0;
        case 0x19c1a4u: goto label_19c1a4;
        case 0x19c1a8u: goto label_19c1a8;
        case 0x19c1acu: goto label_19c1ac;
        case 0x19c1b0u: goto label_19c1b0;
        case 0x19c1b4u: goto label_19c1b4;
        case 0x19c1b8u: goto label_19c1b8;
        case 0x19c1bcu: goto label_19c1bc;
        case 0x19c1c0u: goto label_19c1c0;
        case 0x19c1c4u: goto label_19c1c4;
        case 0x19c1c8u: goto label_19c1c8;
        case 0x19c1ccu: goto label_19c1cc;
        case 0x19c1d0u: goto label_19c1d0;
        case 0x19c1d4u: goto label_19c1d4;
        case 0x19c1d8u: goto label_19c1d8;
        case 0x19c1dcu: goto label_19c1dc;
        case 0x19c1e0u: goto label_19c1e0;
        case 0x19c1e4u: goto label_19c1e4;
        case 0x19c1e8u: goto label_19c1e8;
        case 0x19c1ecu: goto label_19c1ec;
        case 0x19c1f0u: goto label_19c1f0;
        case 0x19c1f4u: goto label_19c1f4;
        case 0x19c1f8u: goto label_19c1f8;
        case 0x19c1fcu: goto label_19c1fc;
        case 0x19c200u: goto label_19c200;
        case 0x19c204u: goto label_19c204;
        case 0x19c208u: goto label_19c208;
        case 0x19c20cu: goto label_19c20c;
        case 0x19c210u: goto label_19c210;
        case 0x19c214u: goto label_19c214;
        case 0x19c218u: goto label_19c218;
        case 0x19c21cu: goto label_19c21c;
        case 0x19c220u: goto label_19c220;
        case 0x19c224u: goto label_19c224;
        case 0x19c228u: goto label_19c228;
        case 0x19c22cu: goto label_19c22c;
        case 0x19c230u: goto label_19c230;
        case 0x19c234u: goto label_19c234;
        case 0x19c238u: goto label_19c238;
        case 0x19c23cu: goto label_19c23c;
        case 0x19c240u: goto label_19c240;
        case 0x19c244u: goto label_19c244;
        case 0x19c248u: goto label_19c248;
        case 0x19c24cu: goto label_19c24c;
        case 0x19c250u: goto label_19c250;
        case 0x19c254u: goto label_19c254;
        case 0x19c258u: goto label_19c258;
        case 0x19c25cu: goto label_19c25c;
        case 0x19c260u: goto label_19c260;
        case 0x19c264u: goto label_19c264;
        case 0x19c268u: goto label_19c268;
        case 0x19c26cu: goto label_19c26c;
        case 0x19c270u: goto label_19c270;
        case 0x19c274u: goto label_19c274;
        case 0x19c278u: goto label_19c278;
        case 0x19c27cu: goto label_19c27c;
        case 0x19c280u: goto label_19c280;
        case 0x19c284u: goto label_19c284;
        case 0x19c288u: goto label_19c288;
        case 0x19c28cu: goto label_19c28c;
        case 0x19c290u: goto label_19c290;
        case 0x19c294u: goto label_19c294;
        case 0x19c298u: goto label_19c298;
        case 0x19c29cu: goto label_19c29c;
        case 0x19c2a0u: goto label_19c2a0;
        case 0x19c2a4u: goto label_19c2a4;
        case 0x19c2a8u: goto label_19c2a8;
        case 0x19c2acu: goto label_19c2ac;
        case 0x19c2b0u: goto label_19c2b0;
        case 0x19c2b4u: goto label_19c2b4;
        case 0x19c2b8u: goto label_19c2b8;
        case 0x19c2bcu: goto label_19c2bc;
        case 0x19c2c0u: goto label_19c2c0;
        case 0x19c2c4u: goto label_19c2c4;
        case 0x19c2c8u: goto label_19c2c8;
        case 0x19c2ccu: goto label_19c2cc;
        case 0x19c2d0u: goto label_19c2d0;
        case 0x19c2d4u: goto label_19c2d4;
        case 0x19c2d8u: goto label_19c2d8;
        case 0x19c2dcu: goto label_19c2dc;
        case 0x19c2e0u: goto label_19c2e0;
        case 0x19c2e4u: goto label_19c2e4;
        case 0x19c2e8u: goto label_19c2e8;
        case 0x19c2ecu: goto label_19c2ec;
        case 0x19c2f0u: goto label_19c2f0;
        case 0x19c2f4u: goto label_19c2f4;
        case 0x19c2f8u: goto label_19c2f8;
        case 0x19c2fcu: goto label_19c2fc;
        case 0x19c300u: goto label_19c300;
        case 0x19c304u: goto label_19c304;
        case 0x19c308u: goto label_19c308;
        case 0x19c30cu: goto label_19c30c;
        case 0x19c310u: goto label_19c310;
        case 0x19c314u: goto label_19c314;
        case 0x19c318u: goto label_19c318;
        case 0x19c31cu: goto label_19c31c;
        case 0x19c320u: goto label_19c320;
        case 0x19c324u: goto label_19c324;
        case 0x19c328u: goto label_19c328;
        case 0x19c32cu: goto label_19c32c;
        case 0x19c330u: goto label_19c330;
        case 0x19c334u: goto label_19c334;
        case 0x19c338u: goto label_19c338;
        case 0x19c33cu: goto label_19c33c;
        case 0x19c340u: goto label_19c340;
        case 0x19c344u: goto label_19c344;
        case 0x19c348u: goto label_19c348;
        case 0x19c34cu: goto label_19c34c;
        case 0x19c350u: goto label_19c350;
        case 0x19c354u: goto label_19c354;
        case 0x19c358u: goto label_19c358;
        case 0x19c35cu: goto label_19c35c;
        case 0x19c360u: goto label_19c360;
        case 0x19c364u: goto label_19c364;
        case 0x19c368u: goto label_19c368;
        case 0x19c36cu: goto label_19c36c;
        case 0x19c370u: goto label_19c370;
        case 0x19c374u: goto label_19c374;
        case 0x19c378u: goto label_19c378;
        case 0x19c37cu: goto label_19c37c;
        case 0x19c380u: goto label_19c380;
        case 0x19c384u: goto label_19c384;
        case 0x19c388u: goto label_19c388;
        case 0x19c38cu: goto label_19c38c;
        case 0x19c390u: goto label_19c390;
        case 0x19c394u: goto label_19c394;
        case 0x19c398u: goto label_19c398;
        case 0x19c39cu: goto label_19c39c;
        case 0x19c3a0u: goto label_19c3a0;
        case 0x19c3a4u: goto label_19c3a4;
        case 0x19c3a8u: goto label_19c3a8;
        case 0x19c3acu: goto label_19c3ac;
        case 0x19c3b0u: goto label_19c3b0;
        case 0x19c3b4u: goto label_19c3b4;
        case 0x19c3b8u: goto label_19c3b8;
        case 0x19c3bcu: goto label_19c3bc;
        default: break;
    }

    ctx->pc = 0x19c080u;

label_19c080:
    // 0x19c080: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19c080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_19c084:
    // 0x19c084: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19c084u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19c088:
    // 0x19c088: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x19c088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_19c08c:
    // 0x19c08c: 0x25ed3c80  addiu       $t5, $t7, 0x3C80
    ctx->pc = 0x19c08cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
label_19c090:
    // 0x19c090: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x19c090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_19c094:
    // 0x19c094: 0x24ce0030  addiu       $t6, $a2, 0x30
    ctx->pc = 0x19c094u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
label_19c098:
    // 0x19c098: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x19c098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_19c09c:
    // 0x19c09c: 0x340f8000  ori         $t7, $zero, 0x8000
    ctx->pc = 0x19c09cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_19c0a0:
    // 0x19c0a0: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x19c0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_19c0a4:
    // 0x19c0a4: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x19c0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_19c0a8:
    // 0x19c0a8: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x19c0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
label_19c0ac:
    // 0x19c0ac: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x19c0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_19c0b0:
    // 0x19c0b0: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x19c0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
label_19c0b4:
    // 0x19c0b4: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x19c0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
label_19c0b8:
    // 0x19c0b8: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x19c0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_19c0bc:
    // 0x19c0bc: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19c0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_19c0c0:
    // 0x19c0c0: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x19c0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_19c0c4:
    // 0x19c0c4: 0x8dab0014  lw          $t3, 0x14($t5)
    ctx->pc = 0x19c0c4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_19c0c8:
    // 0x19c0c8: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x19c0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
label_19c0cc:
    // 0x19c0cc: 0xd8d50000  lqc2        $vf21, 0x0($a2)
    ctx->pc = 0x19c0ccu;
    ctx->vu0_vf[21] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
label_19c0d0:
    // 0x19c0d0: 0xd9c10000  lqc2        $vf1, 0x0($t6)
    ctx->pc = 0x19c0d0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 14), 0)));
label_19c0d4:
    // 0x19c0d4: 0x48a73800  qmtc2.ni    $a3, $vf7
    ctx->pc = 0x19c0d4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
label_19c0d8:
    // 0x19c0d8: 0x48cfa800  ctc2.ni     $t7, $vi21
    ctx->pc = 0x19c0d8u;
    { uint32_t tmp = GPR_U32(ctx, 15); std::memcpy(&ctx->vu0_i, &tmp, sizeof(tmp)); }
label_19c0dc:
    // 0x19c0dc: 0x4bc1ad68  vadd.xyz    $vf21, $vf21, $vf1
    ctx->pc = 0x19c0dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[21], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[21] = PS2_VBLEND(ctx->vu0_vf[21], res, _mm_castsi128_ps(mask)); }
label_19c0e0:
    // 0x19c0e0: 0x4b07393c  vitof0.x    $vf7, $vf7
    ctx->pc = 0x19c0e0u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[7]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
label_19c0e4:
    // 0x19c0e4: 0x24d50060  addiu       $s5, $a2, 0x60
    ctx->pc = 0x19c0e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
label_19c0e8:
    // 0x19c0e8: 0x24f3fffe  addiu       $s3, $a3, -0x2
    ctx->pc = 0x19c0e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
label_19c0ec:
    // 0x19c0ec: 0x1260006b  beqz        $s3, . + 4 + (0x6B << 2)
label_19c0f0:
    if (ctx->pc == 0x19C0F0u) {
        ctx->pc = 0x19C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0ECu;
        // 0x19c0f0: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C0F4u;
        goto label_19c0f4;
    }
    ctx->pc = 0x19C0ECu;
    {
        const bool branch_taken_0x19c0ec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C0ECu;
        // 0x19c0f0: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c0ec) {
            ctx->pc = 0x19C29Cu;
            goto label_19c29c;
        }
    }
    ctx->pc = 0x19C0F4u;
label_19c0f4:
    // 0x19c0f4: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x19c0f4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
label_19c0f8:
    // 0x19c0f8: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x19c0f8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_19c0fc:
    // 0x19c0fc: 0xafac0024  sw          $t4, 0x24($sp)
    ctx->pc = 0x19c0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 12));
label_19c100:
    // 0x19c100: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x19c100u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_19c104:
    // 0x19c104: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x19c104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
label_19c108:
    // 0x19c108: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x19c108u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
label_19c10c:
    // 0x19c10c: 0x35ced020  ori         $t6, $t6, 0xD020
    ctx->pc = 0x19c10cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)53280);
label_19c110:
    // 0x19c110: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x19c110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
label_19c114:
    // 0x19c114: 0x358cd080  ori         $t4, $t4, 0xD080
    ctx->pc = 0x19c114u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)53376);
label_19c118:
    // 0x19c118: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x19c118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_19c11c:
    // 0x19c11c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19c11cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19c120:
    // 0x19c120: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x19c120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
label_19c124:
    // 0x19c124: 0x1e0b82d  daddu       $s7, $t7, $zero
    ctx->pc = 0x19c124u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_19c128:
    // 0x19c128: 0x1e0b02d  daddu       $s6, $t7, $zero
    ctx->pc = 0x19c128u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_19c12c:
    // 0x19c12c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19c12cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19c130:
    // 0x19c130: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x19c130u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c134:
    // 0x19c134: 0x25ef3c40  addiu       $t7, $t7, 0x3C40
    ctx->pc = 0x19c134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
label_19c138:
    // 0x19c138: 0x3c0c002e  lui         $t4, 0x2E
    ctx->pc = 0x19c138u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)46 << 16));
label_19c13c:
    // 0x19c13c: 0x258c3c40  addiu       $t4, $t4, 0x3C40
    ctx->pc = 0x19c13cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 15424));
label_19c140:
    // 0x19c140: 0x25ee000c  addiu       $t6, $t7, 0xC
    ctx->pc = 0x19c140u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_19c144:
    // 0x19c144: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x19c144u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_19c148:
    // 0x19c148: 0x11e00096  beqz        $t7, . + 4 + (0x96 << 2)
label_19c14c:
    if (ctx->pc == 0x19C14Cu) {
        ctx->pc = 0x19C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C148u;
        // 0x19c14c: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C150u;
        goto label_19c150;
    }
    ctx->pc = 0x19C148u;
    {
        const bool branch_taken_0x19c148 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C148u;
        // 0x19c14c: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c148) {
            ctx->pc = 0x19C3A4u;
            goto label_19c3a4;
        }
    }
    ctx->pc = 0x19C150u;
label_19c150:
    // 0x19c150: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x19c150u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_19c154:
    // 0x19c154: 0x2d6f0004  sltiu       $t7, $t3, 0x4
    ctx->pc = 0x19c154u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_19c158:
    // 0x19c158: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_19c15c:
    if (ctx->pc == 0x19C15Cu) {
        ctx->pc = 0x19C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C158u;
        // 0x19c15c: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C160u;
        goto label_19c160;
    }
    ctx->pc = 0x19C158u;
    {
        const bool branch_taken_0x19c158 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C158u;
        // 0x19c15c: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c158) {
            ctx->pc = 0x19C144u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c144;
        }
    }
    ctx->pc = 0x19C160u;
label_19c160:
    // 0x19c160: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x19c160u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c164:
    // 0x19c164: 0x8eed3c40  lw          $t5, 0x3C40($s7)
    ctx->pc = 0x19c164u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 15424)));
label_19c168:
    // 0x19c168: 0x2e6f002f  sltiu       $t7, $s3, 0x2F
    ctx->pc = 0x19c168u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)47) ? 1 : 0);
label_19c16c:
    // 0x19c16c: 0x2410002e  addiu       $s0, $zero, 0x2E
    ctx->pc = 0x19c16cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_19c170:
    // 0x19c170: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x19c170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_19c174:
    // 0x19c174: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x19c174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_19c178:
    // 0x19c178: 0x26f800b  movn        $s0, $s3, $t7
    ctx->pc = 0x19c178u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
label_19c17c:
    // 0x19c17c: 0x107840  sll         $t7, $s0, 1
    ctx->pc = 0x19c17cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_19c180:
    // 0x19c180: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x19c180u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_19c184:
    // 0x19c184: 0xaeed3c40  sw          $t5, 0x3C40($s7)
    ctx->pc = 0x19c184u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 15424), GPR_U32(ctx, 13));
label_19c188:
    // 0x19c188: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x19c188u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_19c18c:
    // 0x19c18c: 0x25ef0006  addiu       $t7, $t7, 0x6
    ctx->pc = 0x19c18cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6));
label_19c190:
    // 0x19c190: 0x3c0e6c00  lui         $t6, 0x6C00
    ctx->pc = 0x19c190u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)27648 << 16));
label_19c194:
    // 0x19c194: 0x8fac0000  lw          $t4, 0x0($sp)
    ctx->pc = 0x19c194u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19c198:
    // 0x19c198: 0x35ce8001  ori         $t6, $t6, 0x8001
    ctx->pc = 0x19c198u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32769);
label_19c19c:
    // 0x19c19c: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x19c19cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
label_19c1a0:
    // 0x19c1a0: 0x3c0d6001  lui         $t5, 0x6001
    ctx->pc = 0x19c1a0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)24577 << 16));
label_19c1a4:
    // 0x19c1a4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x19c1a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_19c1a8:
    // 0x19c1a8: 0xad9e0000  sw          $fp, 0x0($t4)
    ctx->pc = 0x19c1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 30));
label_19c1ac:
    // 0x19c1ac: 0x26070002  addiu       $a3, $s0, 0x2
    ctx->pc = 0x19c1acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
label_19c1b0:
    // 0x19c1b0: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x19c1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
label_19c1b4:
    // 0x19c1b4: 0x35ad8000  ori         $t5, $t5, 0x8000
    ctx->pc = 0x19c1b4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32768);
label_19c1b8:
    // 0x19c1b8: 0xad870008  sw          $a3, 0x8($t4)
    ctx->pc = 0x19c1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 7));
label_19c1bc:
    // 0x19c1bc: 0xad8d0004  sw          $t5, 0x4($t4)
    ctx->pc = 0x19c1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 13));
label_19c1c0:
    // 0x19c1c0: 0x26a6ffa0  addiu       $a2, $s5, -0x60
    ctx->pc = 0x19c1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967200));
label_19c1c4:
    // 0x19c1c4: 0x25850010  addiu       $a1, $t4, 0x10
    ctx->pc = 0x19c1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
label_19c1c8:
    // 0x19c1c8: 0x2709823  subu        $s3, $s3, $s0
    ctx->pc = 0x19c1c8u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_19c1cc:
    // 0x19c1cc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19c1ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19c1d0:
    // 0x19c1d0: 0x26f43c40  addiu       $s4, $s7, 0x3C40
    ctx->pc = 0x19c1d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 23), 15424));
label_19c1d4:
    // 0x19c1d4: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x19c1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_19c1d8:
    // 0x19c1d8: 0x40f809  jalr        $v0
label_19c1dc:
    if (ctx->pc == 0x19C1DCu) {
        ctx->pc = 0x19C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1D8u;
        // 0x19c1dc: 0x3c1e1400  lui         $fp, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)5120 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C1E0u;
        goto label_19c1e0;
    }
    ctx->pc = 0x19C1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C1E0u);
        ctx->pc = 0x19C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1D8u;
        // 0x19c1dc: 0x3c1e1400  lui         $fp, 0x1400 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)5120 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C1D8u, 0x19C1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C1E0u;
label_19c1e0:
    // 0x19c1e0: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x19c1e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_19c1e4:
    // 0x19c1e4: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x19c1e4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19c1e8:
    // 0x19c1e8: 0x20f8018  mult        $s0, $s0, $t7
    ctx->pc = 0x19c1e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_19c1ec:
    // 0x19c1ec: 0x528823  subu        $s1, $v0, $s2
    ctx->pc = 0x19c1ecu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_19c1f0:
    // 0x19c1f0: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
label_19c1f4:
    if (ctx->pc == 0x19C1F4u) {
        ctx->pc = 0x19C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1F0u;
        // 0x19c1f4: 0x2b0a821  addu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C1F8u;
        goto label_19c1f8;
    }
    ctx->pc = 0x19C1F0u;
    {
        const bool branch_taken_0x19c1f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C1F0u;
        // 0x19c1f4: 0x2b0a821  addu        $s5, $s5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c1f0) {
            ctx->pc = 0x19C264u;
            goto label_19c264;
        }
    }
    ctx->pc = 0x19C1F8u;
label_19c1f8:
    // 0x19c1f8: 0x3c0b002e  lui         $t3, 0x2E
    ctx->pc = 0x19c1f8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)46 << 16));
label_19c1fc:
    // 0x19c1fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19c1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19c200:
    // 0x19c200: 0x256b3c80  addiu       $t3, $t3, 0x3C80
    ctx->pc = 0x19c200u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 15488));
label_19c204:
    // 0x19c204: 0x8d700014  lw          $s0, 0x14($t3)
    ctx->pc = 0x19c204u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
label_19c208:
    // 0x19c208: 0x2117821  addu        $t7, $s0, $s1
    ctx->pc = 0x19c208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_19c20c:
    // 0x19c20c: 0xc06ca38  jal         func_1B28E0
label_19c210:
    if (ctx->pc == 0x19C210u) {
        ctx->pc = 0x19C210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C20Cu;
        // 0x19c210: 0xad6f0014  sw          $t7, 0x14($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C214u;
        goto label_19c214;
    }
    ctx->pc = 0x19C20Cu;
    SET_GPR_U32(ctx, 31, 0x19C214u);
    ctx->pc = 0x19C210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C20Cu;
    // 0x19c210: 0xad6f0014  sw          $t7, 0x14($t3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19C20Cu, 0x19C214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C214u;
label_19c214:
    // 0x19c214: 0x8fac0020  lw          $t4, 0x20($sp)
    ctx->pc = 0x19c214u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_19c218:
    // 0x19c218: 0x117102  srl         $t6, $s1, 4
    ctx->pc = 0x19c218u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
label_19c21c:
    // 0x19c21c: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x19c21cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_19c220:
    // 0x19c220: 0x324d3fff  andi        $t5, $s2, 0x3FFF
    ctx->pc = 0x19c220u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
label_19c224:
    // 0x19c224: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x19c224u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
label_19c228:
    // 0x19c228: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x19c228u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_19c22c:
    // 0x19c22c: 0x20f8024  and         $s0, $s0, $t7
    ctx->pc = 0x19c22cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
label_19c230:
    // 0x19c230: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x19c230u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_19c234:
    // 0x19c234: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x19c234u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_19c238:
    // 0x19c238: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19c238u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_19c23c:
    // 0x19c23c: 0xadd00000  sw          $s0, 0x0($t6)
    ctx->pc = 0x19c23cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 16));
label_19c240:
    // 0x19c240: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x19c240u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
label_19c244:
    // 0x19c244: 0x8fab0028  lw          $t3, 0x28($sp)
    ctx->pc = 0x19c244u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_19c248:
    // 0x19c248: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x19c248u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_19c24c:
    // 0x19c24c: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x19c24cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
label_19c250:
    // 0x19c250: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x19c250u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
label_19c254:
    // 0x19c254: 0xae920008  sw          $s2, 0x8($s4)
    ctx->pc = 0x19c254u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 18));
label_19c258:
    // 0x19c258: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x19c258u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12)); // MMIO: 0x1000e010
label_19c25c:
    // 0x19c25c: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x19c25cu;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12)); // MMIO: 0x1000d000
label_19c260:
    // 0x19c260: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x19c260u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19c264:
    // 0x19c264: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x19c264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_19c268:
    // 0x19c268: 0x164f004a  bne         $s2, $t7, . + 4 + (0x4A << 2)
label_19c26c:
    if (ctx->pc == 0x19C26Cu) {
        ctx->pc = 0x19C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C268u;
        // 0x19c26c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C270u;
        goto label_19c270;
    }
    ctx->pc = 0x19C268u;
    {
        const bool branch_taken_0x19c268 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x19C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C268u;
        // 0x19c26c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c268) {
            ctx->pc = 0x19C394u;
            goto label_19c394;
        }
    }
    ctx->pc = 0x19C270u;
label_19c270:
    // 0x19c270: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x19c270u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
label_19c274:
    // 0x19c274: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x19c274u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_19c278:
    // 0x19c278: 0x8ecf3c40  lw          $t7, 0x3C40($s6)
    ctx->pc = 0x19c278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 15424)));
label_19c27c:
    // 0x19c27c: 0x26c43c40  addiu       $a0, $s6, 0x3C40
    ctx->pc = 0x19c27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 15424));
label_19c280:
    // 0x19c280: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19c280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_19c284:
    // 0x19c284: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
label_19c288:
    if (ctx->pc == 0x19C288u) {
        ctx->pc = 0x19C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C284u;
        // 0x19c288: 0xaecf3c40  sw          $t7, 0x3C40($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C28Cu;
        goto label_19c28c;
    }
    ctx->pc = 0x19C284u;
    {
        const bool branch_taken_0x19c284 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x19C288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C284u;
        // 0x19c288: 0xaecf3c40  sw          $t7, 0x3C40($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c284) {
            ctx->pc = 0x19C294u;
            goto label_19c294;
        }
    }
    ctx->pc = 0x19C28Cu;
label_19c28c:
    // 0x19c28c: 0xc06ca38  jal         func_1B28E0
label_19c290:
    if (ctx->pc == 0x19C290u) {
        ctx->pc = 0x19C294u;
        goto label_19c294;
    }
    ctx->pc = 0x19C28Cu;
    SET_GPR_U32(ctx, 31, 0x19C294u);
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19C28Cu, 0x19C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C294u;
label_19c294:
    // 0x19c294: 0x1660ffa6  bnez        $s3, . + 4 + (-0x5A << 2)
label_19c298:
    if (ctx->pc == 0x19C298u) {
        ctx->pc = 0x19C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C294u;
        // 0x19c298: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C29Cu;
        goto label_19c29c;
    }
    ctx->pc = 0x19C294u;
    {
        const bool branch_taken_0x19c294 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x19C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C294u;
        // 0x19c298: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c294) {
            ctx->pc = 0x19C130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c130;
        }
    }
    ctx->pc = 0x19C29Cu;
label_19c29c:
    // 0x19c29c: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x19c29cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
label_19c2a0:
    // 0x19c2a0: 0x25ad3c80  addiu       $t5, $t5, 0x3C80
    ctx->pc = 0x19c2a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 15488));
label_19c2a4:
    // 0x19c2a4: 0x8dae0014  lw          $t6, 0x14($t5)
    ctx->pc = 0x19c2a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_19c2a8:
    // 0x19c2a8: 0xadde0000  sw          $fp, 0x0($t6)
    ctx->pc = 0x19c2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 30));
label_19c2ac:
    // 0x19c2ac: 0x25cc0010  addiu       $t4, $t6, 0x10
    ctx->pc = 0x19c2acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
label_19c2b0:
    // 0x19c2b0: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x19c2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_19c2b4:
    // 0x19c2b4: 0x8fab0010  lw          $t3, 0x10($sp)
    ctx->pc = 0x19c2b4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19c2b8:
    // 0x19c2b8: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x19c2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
label_19c2bc:
    // 0x19c2bc: 0x18b7823  subu        $t7, $t4, $t3
    ctx->pc = 0x19c2bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
label_19c2c0:
    // 0x19c2c0: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x19c2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
label_19c2c4:
    // 0x19c2c4: 0xf8103  sra         $s0, $t7, 4
    ctx->pc = 0x19c2c4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 15), 4));
label_19c2c8:
    // 0x19c2c8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x19c2c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_19c2cc:
    // 0x19c2cc: 0x1f0782b  sltu        $t7, $t7, $s0
    ctx->pc = 0x19c2ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_19c2d0:
    // 0x19c2d0: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_19c2d4:
    if (ctx->pc == 0x19C2D4u) {
        ctx->pc = 0x19C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2D0u;
        // 0x19c2d4: 0xadac0014  sw          $t4, 0x14($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C2D8u;
        goto label_19c2d8;
    }
    ctx->pc = 0x19C2D0u;
    {
        const bool branch_taken_0x19c2d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2D0u;
        // 0x19c2d4: 0xadac0014  sw          $t4, 0x14($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c2d0) {
            ctx->pc = 0x19C304u;
            goto label_19c304;
        }
    }
    ctx->pc = 0x19C2D8u;
label_19c2d8:
    // 0x19c2d8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19c2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_19c2dc:
    // 0x19c2dc: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19c2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_19c2e0:
    // 0x19c2e0: 0x24a5c058  addiu       $a1, $a1, -0x3FA8
    ctx->pc = 0x19c2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951000));
label_19c2e4:
    // 0x19c2e4: 0x240600bb  addiu       $a2, $zero, 0xBB
    ctx->pc = 0x19c2e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
label_19c2e8:
    // 0x19c2e8: 0xc0833b4  jal         func_20CED0
label_19c2ec:
    if (ctx->pc == 0x19C2ECu) {
        ctx->pc = 0x19C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2E8u;
        // 0x19c2ec: 0x2484c048  addiu       $a0, $a0, -0x3FB8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950984));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C2F0u;
        goto label_19c2f0;
    }
    ctx->pc = 0x19C2E8u;
    SET_GPR_U32(ctx, 31, 0x19C2F0u);
    ctx->pc = 0x19C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C2E8u;
    // 0x19c2ec: 0x2484c048  addiu       $a0, $a0, -0x3FB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19C2E8u, 0x19C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C2F0u;
label_19c2f0:
    // 0x19c2f0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19c2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_19c2f4:
    // 0x19c2f4: 0xc0833b4  jal         func_20CED0
label_19c2f8:
    if (ctx->pc == 0x19C2F8u) {
        ctx->pc = 0x19C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C2F4u;
        // 0x19c2f8: 0x2484c080  addiu       $a0, $a0, -0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951040));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C2FCu;
        goto label_19c2fc;
    }
    ctx->pc = 0x19C2F4u;
    SET_GPR_U32(ctx, 31, 0x19C2FCu);
    ctx->pc = 0x19C2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C2F4u;
    // 0x19c2f8: 0x2484c080  addiu       $a0, $a0, -0x3F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19C2F4u, 0x19C2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C2FCu;
label_19c2fc:
    // 0x19c2fc: 0x0  nop
    ctx->pc = 0x19c2fcu;
    // NOP
label_19c300:
    // 0x19c300: 0xd  break       0
    ctx->pc = 0x19c300u;
    runtime->handleBreak(rdram, ctx);
label_19c304:
    // 0x19c304: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x19c304u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_19c308:
    // 0x19c308: 0x8fac0010  lw          $t4, 0x10($sp)
    ctx->pc = 0x19c308u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19c30c:
    // 0x19c30c: 0x20e7025  or          $t6, $s0, $t6
    ctx->pc = 0x19c30cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) | GPR_U64(ctx, 14));
label_19c310:
    // 0x19c310: 0x3c0f7000  lui         $t7, 0x7000
    ctx->pc = 0x19c310u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)28672 << 16));
label_19c314:
    // 0x19c314: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x19c314u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_19c318:
    // 0x19c318: 0x18f6824  and         $t5, $t4, $t7
    ctx->pc = 0x19c318u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
label_19c31c:
    // 0x19c31c: 0x15af0018  bne         $t5, $t7, . + 4 + (0x18 << 2)
label_19c320:
    if (ctx->pc == 0x19C320u) {
        ctx->pc = 0x19C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C31Cu;
        // 0x19c320: 0xe703e  dsrl32      $t6, $t6, 0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C324u;
        goto label_19c324;
    }
    ctx->pc = 0x19C31Cu;
    {
        const bool branch_taken_0x19c31c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x19C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C31Cu;
        // 0x19c320: 0xe703e  dsrl32      $t6, $t6, 0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c31c) {
            ctx->pc = 0x19C380u;
            goto label_19c380;
        }
    }
    ctx->pc = 0x19C324u;
label_19c324:
    // 0x19c324: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x19c324u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_19c328:
    // 0x19c328: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x19c328u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_19c32c:
    // 0x19c32c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19c32cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_19c330:
    // 0x19c330: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x19c330u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_19c334:
    // 0x19c334: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x19c334u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_19c338:
    // 0x19c338: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x19c338u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c33c:
    // 0x19c33c: 0x71ed6b89  pcpyld      $t5, $t7, $t5
    ctx->pc = 0x19c33cu;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 13)));
label_19c340:
    // 0x19c340: 0x7dcd0000  sq          $t5, 0x0($t6)
    ctx->pc = 0x19c340u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 13));
label_19c344:
    // 0x19c344: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x19c344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
label_19c348:
    // 0x19c348: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x19c348u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_19c34c:
    // 0x19c34c: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x19c34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
label_19c350:
    // 0x19c350: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x19c350u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_19c354:
    // 0x19c354: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x19c354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_19c358:
    // 0x19c358: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x19c358u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19c35c:
    // 0x19c35c: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x19c35cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_19c360:
    // 0x19c360: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x19c360u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_19c364:
    // 0x19c364: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x19c364u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_19c368:
    // 0x19c368: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x19c368u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_19c36c:
    // 0x19c36c: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x19c36cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_19c370:
    // 0x19c370: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x19c370u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_19c374:
    // 0x19c374: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x19c374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_19c378:
    // 0x19c378: 0x3e00008  jr          $ra
label_19c37c:
    if (ctx->pc == 0x19C37Cu) {
        ctx->pc = 0x19C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C378u;
        // 0x19c37c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C380u;
        goto label_19c380;
    }
    ctx->pc = 0x19C378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C378u;
        // 0x19c37c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C380u;
label_19c380:
    // 0x19c380: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x19c380u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
label_19c384:
    // 0x19c384: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x19c384u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19c388:
    // 0x19c388: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x19c388u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_19c38c:
    // 0x19c38c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_19c390:
    if (ctx->pc == 0x19C390u) {
        ctx->pc = 0x19C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C38Cu;
        // 0x19c390: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C394u;
        goto label_19c394;
    }
    ctx->pc = 0x19C38Cu;
    {
        const bool branch_taken_0x19c38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C38Cu;
        // 0x19c390: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c38c) {
            ctx->pc = 0x19C32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c32c;
        }
    }
    ctx->pc = 0x19C394u;
label_19c394:
    // 0x19c394: 0xc0928ba  jal         func_24A2E8
label_19c398:
    if (ctx->pc == 0x19C398u) {
        ctx->pc = 0x19C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C394u;
        // 0x19c398: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C39Cu;
        goto label_19c39c;
    }
    ctx->pc = 0x19C394u;
    SET_GPR_U32(ctx, 31, 0x19C39Cu);
    ctx->pc = 0x19C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C394u;
    // 0x19c398: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A2E8u, 0x19C394u, 0x19C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C39Cu;
label_19c39c:
    // 0x19c39c: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
label_19c3a0:
    if (ctx->pc == 0x19C3A0u) {
        ctx->pc = 0x19C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C39Cu;
        // 0x19c3a0: 0x8ecf3c40  lw          $t7, 0x3C40($s6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 15424)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C3A4u;
        goto label_19c3a4;
    }
    ctx->pc = 0x19C39Cu;
    {
        const bool branch_taken_0x19c39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C39Cu;
        // 0x19c3a0: 0x8ecf3c40  lw          $t7, 0x3C40($s6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 15424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c39c) {
            ctx->pc = 0x19C27Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c27c;
        }
    }
    ctx->pc = 0x19C3A4u;
label_19c3a4:
    // 0x19c3a4: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x19c3a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
label_19c3a8:
    // 0x19c3a8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19c3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19c3ac:
    // 0x19c3ac: 0x16d6818  mult        $t5, $t3, $t5
    ctx->pc = 0x19c3acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_19c3b0:
    // 0x19c3b0: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x19c3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
label_19c3b4:
    // 0x19c3b4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19c3b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_19c3b8:
    // 0x19c3b8: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
label_19c3bc:
    if (ctx->pc == 0x19C3BCu) {
        ctx->pc = 0x19C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3B8u;
        // 0x19c3bc: 0x1ae7021  addu        $t6, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C3C0u;
        goto label_fallthrough_0x19c3b8;
    }
    ctx->pc = 0x19C3B8u;
    {
        const bool branch_taken_0x19c3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C3B8u;
        // 0x19c3bc: 0x1ae7021  addu        $t6, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c3b8) {
            ctx->pc = 0x19C164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19c164;
        }
    }
label_fallthrough_0x19c3b8:
    ctx->pc = 0x19C3C0u;
}
