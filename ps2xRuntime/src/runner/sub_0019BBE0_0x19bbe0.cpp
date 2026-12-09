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

// Function: sub_0019BBE0
// Address: 0x19bbe0 - 0x19bec0
void sub_0019BBE0_0x19bbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BBE0_0x19bbe0");
#endif

    switch (ctx->pc) {
        case 0x19bbe0u: goto label_19bbe0;
        case 0x19bbe4u: goto label_19bbe4;
        case 0x19bbe8u: goto label_19bbe8;
        case 0x19bbecu: goto label_19bbec;
        case 0x19bbf0u: goto label_19bbf0;
        case 0x19bbf4u: goto label_19bbf4;
        case 0x19bbf8u: goto label_19bbf8;
        case 0x19bbfcu: goto label_19bbfc;
        case 0x19bc00u: goto label_19bc00;
        case 0x19bc04u: goto label_19bc04;
        case 0x19bc08u: goto label_19bc08;
        case 0x19bc0cu: goto label_19bc0c;
        case 0x19bc10u: goto label_19bc10;
        case 0x19bc14u: goto label_19bc14;
        case 0x19bc18u: goto label_19bc18;
        case 0x19bc1cu: goto label_19bc1c;
        case 0x19bc20u: goto label_19bc20;
        case 0x19bc24u: goto label_19bc24;
        case 0x19bc28u: goto label_19bc28;
        case 0x19bc2cu: goto label_19bc2c;
        case 0x19bc30u: goto label_19bc30;
        case 0x19bc34u: goto label_19bc34;
        case 0x19bc38u: goto label_19bc38;
        case 0x19bc3cu: goto label_19bc3c;
        case 0x19bc40u: goto label_19bc40;
        case 0x19bc44u: goto label_19bc44;
        case 0x19bc48u: goto label_19bc48;
        case 0x19bc4cu: goto label_19bc4c;
        case 0x19bc50u: goto label_19bc50;
        case 0x19bc54u: goto label_19bc54;
        case 0x19bc58u: goto label_19bc58;
        case 0x19bc5cu: goto label_19bc5c;
        case 0x19bc60u: goto label_19bc60;
        case 0x19bc64u: goto label_19bc64;
        case 0x19bc68u: goto label_19bc68;
        case 0x19bc6cu: goto label_19bc6c;
        case 0x19bc70u: goto label_19bc70;
        case 0x19bc74u: goto label_19bc74;
        case 0x19bc78u: goto label_19bc78;
        case 0x19bc7cu: goto label_19bc7c;
        case 0x19bc80u: goto label_19bc80;
        case 0x19bc84u: goto label_19bc84;
        case 0x19bc88u: goto label_19bc88;
        case 0x19bc8cu: goto label_19bc8c;
        case 0x19bc90u: goto label_19bc90;
        case 0x19bc94u: goto label_19bc94;
        case 0x19bc98u: goto label_19bc98;
        case 0x19bc9cu: goto label_19bc9c;
        case 0x19bca0u: goto label_19bca0;
        case 0x19bca4u: goto label_19bca4;
        case 0x19bca8u: goto label_19bca8;
        case 0x19bcacu: goto label_19bcac;
        case 0x19bcb0u: goto label_19bcb0;
        case 0x19bcb4u: goto label_19bcb4;
        case 0x19bcb8u: goto label_19bcb8;
        case 0x19bcbcu: goto label_19bcbc;
        case 0x19bcc0u: goto label_19bcc0;
        case 0x19bcc4u: goto label_19bcc4;
        case 0x19bcc8u: goto label_19bcc8;
        case 0x19bcccu: goto label_19bccc;
        case 0x19bcd0u: goto label_19bcd0;
        case 0x19bcd4u: goto label_19bcd4;
        case 0x19bcd8u: goto label_19bcd8;
        case 0x19bcdcu: goto label_19bcdc;
        case 0x19bce0u: goto label_19bce0;
        case 0x19bce4u: goto label_19bce4;
        case 0x19bce8u: goto label_19bce8;
        case 0x19bcecu: goto label_19bcec;
        case 0x19bcf0u: goto label_19bcf0;
        case 0x19bcf4u: goto label_19bcf4;
        case 0x19bcf8u: goto label_19bcf8;
        case 0x19bcfcu: goto label_19bcfc;
        case 0x19bd00u: goto label_19bd00;
        case 0x19bd04u: goto label_19bd04;
        case 0x19bd08u: goto label_19bd08;
        case 0x19bd0cu: goto label_19bd0c;
        case 0x19bd10u: goto label_19bd10;
        case 0x19bd14u: goto label_19bd14;
        case 0x19bd18u: goto label_19bd18;
        case 0x19bd1cu: goto label_19bd1c;
        case 0x19bd20u: goto label_19bd20;
        case 0x19bd24u: goto label_19bd24;
        case 0x19bd28u: goto label_19bd28;
        case 0x19bd2cu: goto label_19bd2c;
        case 0x19bd30u: goto label_19bd30;
        case 0x19bd34u: goto label_19bd34;
        case 0x19bd38u: goto label_19bd38;
        case 0x19bd3cu: goto label_19bd3c;
        case 0x19bd40u: goto label_19bd40;
        case 0x19bd44u: goto label_19bd44;
        case 0x19bd48u: goto label_19bd48;
        case 0x19bd4cu: goto label_19bd4c;
        case 0x19bd50u: goto label_19bd50;
        case 0x19bd54u: goto label_19bd54;
        case 0x19bd58u: goto label_19bd58;
        case 0x19bd5cu: goto label_19bd5c;
        case 0x19bd60u: goto label_19bd60;
        case 0x19bd64u: goto label_19bd64;
        case 0x19bd68u: goto label_19bd68;
        case 0x19bd6cu: goto label_19bd6c;
        case 0x19bd70u: goto label_19bd70;
        case 0x19bd74u: goto label_19bd74;
        case 0x19bd78u: goto label_19bd78;
        case 0x19bd7cu: goto label_19bd7c;
        case 0x19bd80u: goto label_19bd80;
        case 0x19bd84u: goto label_19bd84;
        case 0x19bd88u: goto label_19bd88;
        case 0x19bd8cu: goto label_19bd8c;
        case 0x19bd90u: goto label_19bd90;
        case 0x19bd94u: goto label_19bd94;
        case 0x19bd98u: goto label_19bd98;
        case 0x19bd9cu: goto label_19bd9c;
        case 0x19bda0u: goto label_19bda0;
        case 0x19bda4u: goto label_19bda4;
        case 0x19bda8u: goto label_19bda8;
        case 0x19bdacu: goto label_19bdac;
        case 0x19bdb0u: goto label_19bdb0;
        case 0x19bdb4u: goto label_19bdb4;
        case 0x19bdb8u: goto label_19bdb8;
        case 0x19bdbcu: goto label_19bdbc;
        case 0x19bdc0u: goto label_19bdc0;
        case 0x19bdc4u: goto label_19bdc4;
        case 0x19bdc8u: goto label_19bdc8;
        case 0x19bdccu: goto label_19bdcc;
        case 0x19bdd0u: goto label_19bdd0;
        case 0x19bdd4u: goto label_19bdd4;
        case 0x19bdd8u: goto label_19bdd8;
        case 0x19bddcu: goto label_19bddc;
        case 0x19bde0u: goto label_19bde0;
        case 0x19bde4u: goto label_19bde4;
        case 0x19bde8u: goto label_19bde8;
        case 0x19bdecu: goto label_19bdec;
        case 0x19bdf0u: goto label_19bdf0;
        case 0x19bdf4u: goto label_19bdf4;
        case 0x19bdf8u: goto label_19bdf8;
        case 0x19bdfcu: goto label_19bdfc;
        case 0x19be00u: goto label_19be00;
        case 0x19be04u: goto label_19be04;
        case 0x19be08u: goto label_19be08;
        case 0x19be0cu: goto label_19be0c;
        case 0x19be10u: goto label_19be10;
        case 0x19be14u: goto label_19be14;
        case 0x19be18u: goto label_19be18;
        case 0x19be1cu: goto label_19be1c;
        case 0x19be20u: goto label_19be20;
        case 0x19be24u: goto label_19be24;
        case 0x19be28u: goto label_19be28;
        case 0x19be2cu: goto label_19be2c;
        case 0x19be30u: goto label_19be30;
        case 0x19be34u: goto label_19be34;
        case 0x19be38u: goto label_19be38;
        case 0x19be3cu: goto label_19be3c;
        case 0x19be40u: goto label_19be40;
        case 0x19be44u: goto label_19be44;
        case 0x19be48u: goto label_19be48;
        case 0x19be4cu: goto label_19be4c;
        case 0x19be50u: goto label_19be50;
        case 0x19be54u: goto label_19be54;
        case 0x19be58u: goto label_19be58;
        case 0x19be5cu: goto label_19be5c;
        case 0x19be60u: goto label_19be60;
        case 0x19be64u: goto label_19be64;
        case 0x19be68u: goto label_19be68;
        case 0x19be6cu: goto label_19be6c;
        case 0x19be70u: goto label_19be70;
        case 0x19be74u: goto label_19be74;
        case 0x19be78u: goto label_19be78;
        case 0x19be7cu: goto label_19be7c;
        case 0x19be80u: goto label_19be80;
        case 0x19be84u: goto label_19be84;
        case 0x19be88u: goto label_19be88;
        case 0x19be8cu: goto label_19be8c;
        case 0x19be90u: goto label_19be90;
        case 0x19be94u: goto label_19be94;
        case 0x19be98u: goto label_19be98;
        case 0x19be9cu: goto label_19be9c;
        case 0x19bea0u: goto label_19bea0;
        case 0x19bea4u: goto label_19bea4;
        case 0x19bea8u: goto label_19bea8;
        case 0x19beacu: goto label_19beac;
        case 0x19beb0u: goto label_19beb0;
        case 0x19beb4u: goto label_19beb4;
        case 0x19beb8u: goto label_19beb8;
        case 0x19bebcu: goto label_19bebc;
        default: break;
    }

    ctx->pc = 0x19bbe0u;

label_19bbe0:
    // 0x19bbe0: 0x8c8c0008  lw          $t4, 0x8($a0)
    ctx->pc = 0x19bbe0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_19bbe4:
    // 0x19bbe4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x19bbe4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19bbe8:
    // 0x19bbe8: 0xdd8f0038  ld          $t7, 0x38($t4)
    ctx->pc = 0x19bbe8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 12), 56)));
label_19bbec:
    // 0x19bbec: 0xf77ba  dsrl        $t6, $t7, 30
    ctx->pc = 0x19bbecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) >> 30);
label_19bbf0:
    // 0x19bbf0: 0xf7eba  dsrl        $t7, $t7, 26
    ctx->pc = 0x19bbf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 26);
label_19bbf4:
    // 0x19bbf4: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x19bbf4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
label_19bbf8:
    // 0x19bbf8: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x19bbf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
label_19bbfc:
    // 0x19bbfc: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x19bbfcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_19bc00:
    // 0x19bc00: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19bc00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_19bc04:
    // 0x19bc04: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x19bc04u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
label_19bc08:
    // 0x19bc08: 0x1cd7004  sllv        $t6, $t5, $t6
    ctx->pc = 0x19bc08u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 14) & 0x1F));
label_19bc0c:
    // 0x19bc0c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x19bc0cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
label_19bc10:
    // 0x19bc10: 0x1ed6804  sllv        $t5, $t5, $t7
    ctx->pc = 0x19bc10u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), GPR_U32(ctx, 15) & 0x1F));
label_19bc14:
    // 0x19bc14: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x19bc14u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
label_19bc18:
    // 0x19bc18: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x19bc18u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
label_19bc1c:
    // 0x19bc1c: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x19bc1cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_19bc20:
    // 0x19bc20: 0x4b02113c  vitof0.x    $vf2, $vf2
    ctx->pc = 0x19bc20u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[2]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_19bc24:
    // 0x19bc24: 0x4b03193c  vitof0.x    $vf3, $vf3
    ctx->pc = 0x19bc24u;
    { __m128i src = _mm_castps_si128(ctx->vu0_vf[3]); __m128 res = _mm_cvtepi32_ps(src); res = _mm_mul_ps(res, _mm_set1_ps(1.0f)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_19bc28:
    // 0x19bc28: 0x4a410840  vaddx.z     $vf1, $vf1, $vf1x
    ctx->pc = 0x19bc28u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19bc2c:
    // 0x19bc2c: 0x4a210841  vaddy.w     $vf1, $vf1, $vf1y
    ctx->pc = 0x19bc2cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19bc30:
    // 0x19bc30: 0x4a420854  vminix.z    $vf1, $vf1, $vf2x
    ctx->pc = 0x19bc30u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19bc34:
    // 0x19bc34: 0x4a230854  vminix.w    $vf1, $vf1, $vf3x
    ctx->pc = 0x19bc34u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19bc38:
    // 0x19bc38: 0x4b80086b  vmax.xy     $vf1, $vf1, $vf0
    ctx->pc = 0x19bc38u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[1], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19bc3c:
    // 0x19bc3c: 0x4a600847  vsubw.zw    $vf1, $vf1, $vf0w
    ctx->pc = 0x19bc3cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19bc40:
    // 0x19bc40: 0x4be1097c  vftoi0.xyzw $vf1, $vf1
    ctx->pc = 0x19bc40u;
    { __m128 src = ctx->vu0_vf[1]; src = _mm_mul_ps(src, _mm_set1_ps(1.0f)); __m128i res_i = _mm_cvttps_epi32(src); __m128 res = _mm_castsi128_ps(res_i); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_19bc44:
    // 0x19bc44: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x19bc44u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_19bc48:
    // 0x19bc48: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x19bc48u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
label_19bc4c:
    // 0x19bc4c: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x19bc4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
label_19bc50:
    // 0x19bc50: 0x32138  dsll        $a0, $v1, 4
    ctx->pc = 0x19bc50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << 4);
label_19bc54:
    // 0x19bc54: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x19bc54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
label_19bc58:
    // 0x19bc58: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x19bc58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
label_19bc5c:
    // 0x19bc5c: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x19bc5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
label_19bc60:
    // 0x19bc60: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x19bc60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_19bc64:
    // 0x19bc64: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x19bc64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
label_19bc68:
    // 0x19bc68: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x19bc68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
label_19bc6c:
    // 0x19bc6c: 0x31bb8  dsll        $v1, $v1, 14
    ctx->pc = 0x19bc6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 14);
label_19bc70:
    // 0x19bc70: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x19bc70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_19bc74:
    // 0x19bc74: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x19bc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
label_19bc78:
    // 0x19bc78: 0x304303ff  andi        $v1, $v0, 0x3FF
    ctx->pc = 0x19bc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
label_19bc7c:
    // 0x19bc7c: 0x318bc  dsll32      $v1, $v1, 2
    ctx->pc = 0x19bc7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 2));
label_19bc80:
    // 0x19bc80: 0x646825  or          $t5, $v1, $a0
    ctx->pc = 0x19bc80u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_19bc84:
    // 0x19bc84: 0x3e00008  jr          $ra
label_19bc88:
    if (ctx->pc == 0x19BC88u) {
        ctx->pc = 0x19BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC84u;
        // 0x19bc88: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BC8Cu;
        goto label_19bc8c;
    }
    ctx->pc = 0x19BC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC84u;
        // 0x19bc88: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BC8Cu;
label_19bc8c:
    // 0x19bc8c: 0x0  nop
    ctx->pc = 0x19bc8cu;
    // NOP
label_19bc90:
    // 0x19bc90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19bc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_19bc94:
    // 0x19bc94: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19bc94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19bc98:
    // 0x19bc98: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x19bc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_19bc9c:
    // 0x19bc9c: 0x25ef3c40  addiu       $t7, $t7, 0x3C40
    ctx->pc = 0x19bc9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
label_19bca0:
    // 0x19bca0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x19bca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_19bca4:
    // 0x19bca4: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x19bca4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_19bca8:
    // 0x19bca8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x19bca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_19bcac:
    // 0x19bcac: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x19bcacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_19bcb0:
    // 0x19bcb0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x19bcb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_19bcb4:
    // 0x19bcb4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19bcb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19bcb8:
    // 0x19bcb8: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x19bcb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_19bcbc:
    // 0x19bcbc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x19bcbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_19bcc0:
    // 0x19bcc0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x19bcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_19bcc4:
    // 0x19bcc4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x19bcc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19bcc8:
    // 0x19bcc8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19bcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_19bccc:
    // 0x19bccc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x19bcccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_19bcd0:
    // 0x19bcd0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x19bcd0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19bcd4:
    // 0x19bcd4: 0x25ed000c  addiu       $t5, $t7, 0xC
    ctx->pc = 0x19bcd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_19bcd8:
    // 0x19bcd8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x19bcd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19bcdc:
    // 0x19bcdc: 0x11e00071  beqz        $t7, . + 4 + (0x71 << 2)
label_19bce0:
    if (ctx->pc == 0x19BCE0u) {
        ctx->pc = 0x19BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BCDCu;
        // 0x19bce0: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BCE4u;
        goto label_19bce4;
    }
    ctx->pc = 0x19BCDCu;
    {
        const bool branch_taken_0x19bcdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BCDCu;
        // 0x19bce0: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bcdc) {
            ctx->pc = 0x19BEA4u;
            goto label_19bea4;
        }
    }
    ctx->pc = 0x19BCE4u;
label_19bce4:
    // 0x19bce4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x19bce4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_19bce8:
    // 0x19bce8: 0x2d8f0004  sltiu       $t7, $t4, 0x4
    ctx->pc = 0x19bce8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_19bcec:
    // 0x19bcec: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_19bcf0:
    if (ctx->pc == 0x19BCF0u) {
        ctx->pc = 0x19BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BCECu;
        // 0x19bcf0: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BCF4u;
        goto label_19bcf4;
    }
    ctx->pc = 0x19BCECu;
    {
        const bool branch_taken_0x19bcec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BCECu;
        // 0x19bcf0: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bcec) {
            ctx->pc = 0x19BCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19bcd8;
        }
    }
    ctx->pc = 0x19BCF4u;
label_19bcf4:
    // 0x19bcf4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x19bcf4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19bcf8:
    // 0x19bcf8: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x19bcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_19bcfc:
    // 0x19bcfc: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x19bcfcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_19bd00:
    // 0x19bd00: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x19bd00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
label_19bd04:
    // 0x19bd04: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x19bd04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19bd08:
    // 0x19bd08: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x19bd08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_19bd0c:
    // 0x19bd0c: 0xc0660b2  jal         func_1982C8
label_19bd10:
    if (ctx->pc == 0x19BD10u) {
        ctx->pc = 0x19BD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD0Cu;
        // 0x19bd10: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BD14u;
        goto label_19bd14;
    }
    ctx->pc = 0x19BD0Cu;
    SET_GPR_U32(ctx, 31, 0x19BD14u);
    ctx->pc = 0x19BD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BD0Cu;
    // 0x19bd10: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x19BD0Cu, 0x19BD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD14u;
label_19bd14:
    // 0x19bd14: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x19bd14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19bd18:
    // 0x19bd18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19bd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bd1c:
    // 0x19bd1c: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x19bd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_19bd20:
    // 0x19bd20: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x19bd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_19bd24:
    // 0x19bd24: 0x40f809  jalr        $v0
label_19bd28:
    if (ctx->pc == 0x19BD28u) {
        ctx->pc = 0x19BD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD24u;
        // 0x19bd28: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BD2Cu;
        goto label_19bd2c;
    }
    ctx->pc = 0x19BD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19BD2Cu);
        ctx->pc = 0x19BD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD24u;
        // 0x19bd28: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BD24u, 0x19BD2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19BD2Cu;
label_19bd2c:
    // 0x19bd2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19bd2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19bd30:
    // 0x19bd30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bd30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bd34:
    // 0x19bd34: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x19bd34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19bd38:
    // 0x19bd38: 0xc066fb0  jal         func_19BEC0
label_19bd3c:
    if (ctx->pc == 0x19BD3Cu) {
        ctx->pc = 0x19BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD38u;
        // 0x19bd3c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BD40u;
        goto label_19bd40;
    }
    ctx->pc = 0x19BD38u;
    SET_GPR_U32(ctx, 31, 0x19BD40u);
    ctx->pc = 0x19BD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BD38u;
    // 0x19bd3c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BEC0u, 0x19BD38u, 0x19BD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD40u;
label_19bd40:
    // 0x19bd40: 0x322f0020  andi        $t7, $s1, 0x20
    ctx->pc = 0x19bd40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
label_19bd44:
    // 0x19bd44: 0x11e00054  beqz        $t7, . + 4 + (0x54 << 2)
label_19bd48:
    if (ctx->pc == 0x19BD48u) {
        ctx->pc = 0x19BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD44u;
        // 0x19bd48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BD4Cu;
        goto label_19bd4c;
    }
    ctx->pc = 0x19BD44u;
    {
        const bool branch_taken_0x19bd44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD44u;
        // 0x19bd48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd44) {
            ctx->pc = 0x19BE98u;
            goto label_19be98;
        }
    }
    ctx->pc = 0x19BD4Cu;
label_19bd4c:
    // 0x19bd4c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19bd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19bd50:
    // 0x19bd50: 0x25ef8d38  addiu       $t7, $t7, -0x72C8
    ctx->pc = 0x19bd50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937912));
label_19bd54:
    // 0x19bd54: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19bd54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19bd58:
    // 0x19bd58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19bd58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19bd5c:
    // 0x19bd5c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x19bd5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19bd60:
    // 0x19bd60: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x19bd60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_19bd64:
    // 0x19bd64: 0xc067020  jal         func_19C080
label_19bd68:
    if (ctx->pc == 0x19BD68u) {
        ctx->pc = 0x19BD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD64u;
        // 0x19bd68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BD6Cu;
        goto label_19bd6c;
    }
    ctx->pc = 0x19BD64u;
    SET_GPR_U32(ctx, 31, 0x19BD6Cu);
    ctx->pc = 0x19BD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BD64u;
    // 0x19bd68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C080u, 0x19BD64u, 0x19BD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD6Cu;
label_19bd6c:
    // 0x19bd6c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19bd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19bd70:
    // 0x19bd70: 0x3c0e6000  lui         $t6, 0x6000
    ctx->pc = 0x19bd70u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24576 << 16));
label_19bd74:
    // 0x19bd74: 0x25ef8d68  addiu       $t7, $t7, -0x7298
    ctx->pc = 0x19bd74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937960));
label_19bd78:
    // 0x19bd78: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19bd78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19bd7c:
    // 0x19bd7c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x19bd7cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19bd80:
    // 0x19bd80: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x19bd80u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_19bd84:
    // 0x19bd84: 0x7c4e0000  sq          $t6, 0x0($v0)
    ctx->pc = 0x19bd84u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 14));
label_19bd88:
    // 0x19bd88: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x19bd88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19bd8c:
    // 0x19bd8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19bd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19bd90:
    // 0x19bd90: 0x24500010  addiu       $s0, $v0, 0x10
    ctx->pc = 0x19bd90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_19bd94:
    // 0x19bd94: 0xc06f0fa  jal         func_1BC3E8
label_19bd98:
    if (ctx->pc == 0x19BD98u) {
        ctx->pc = 0x19BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD94u;
        // 0x19bd98: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BD9Cu;
        goto label_19bd9c;
    }
    ctx->pc = 0x19BD94u;
    SET_GPR_U32(ctx, 31, 0x19BD9Cu);
    ctx->pc = 0x19BD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BD94u;
    // 0x19bd98: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E8u, 0x19BD94u, 0x19BD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BD9Cu;
label_19bd9c:
    // 0x19bd9c: 0x8fb30010  lw          $s3, 0x10($sp)
    ctx->pc = 0x19bd9cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19bda0:
    // 0x19bda0: 0x2139023  subu        $s2, $s0, $s3
    ctx->pc = 0x19bda0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_19bda4:
    // 0x19bda4: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
label_19bda8:
    if (ctx->pc == 0x19BDA8u) {
        ctx->pc = 0x19BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BDA4u;
        // 0x19bda8: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BDACu;
        goto label_19bdac;
    }
    ctx->pc = 0x19BDA4u;
    {
        const bool branch_taken_0x19bda4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BDA4u;
        // 0x19bda8: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bda4) {
            ctx->pc = 0x19BE28u;
            goto label_19be28;
        }
    }
    ctx->pc = 0x19BDACu;
label_19bdac:
    // 0x19bdac: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x19bdacu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
label_19bdb0:
    // 0x19bdb0: 0x25ce3c80  addiu       $t6, $t6, 0x3C80
    ctx->pc = 0x19bdb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15488));
label_19bdb4:
    // 0x19bdb4: 0x26313c40  addiu       $s1, $s1, 0x3C40
    ctx->pc = 0x19bdb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15424));
label_19bdb8:
    // 0x19bdb8: 0x8dd00014  lw          $s0, 0x14($t6)
    ctx->pc = 0x19bdb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_19bdbc:
    // 0x19bdbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19bdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19bdc0:
    // 0x19bdc0: 0x2127821  addu        $t7, $s0, $s2
    ctx->pc = 0x19bdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_19bdc4:
    // 0x19bdc4: 0xc06ca38  jal         func_1B28E0
label_19bdc8:
    if (ctx->pc == 0x19BDC8u) {
        ctx->pc = 0x19BDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BDC4u;
        // 0x19bdc8: 0xadcf0014  sw          $t7, 0x14($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BDCCu;
        goto label_19bdcc;
    }
    ctx->pc = 0x19BDC4u;
    SET_GPR_U32(ctx, 31, 0x19BDCCu);
    ctx->pc = 0x19BDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BDC4u;
    // 0x19bdc8: 0xadcf0014  sw          $t7, 0x14($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19BDC4u, 0x19BDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BDCCu;
label_19bdcc:
    // 0x19bdcc: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19bdccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_19bdd0:
    // 0x19bdd0: 0x126102  srl         $t4, $s2, 4
    ctx->pc = 0x19bdd0u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 18), 4));
label_19bdd4:
    // 0x19bdd4: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x19bdd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
label_19bdd8:
    // 0x19bdd8: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x19bdd8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
label_19bddc:
    // 0x19bddc: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x19bddcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
label_19bde0:
    // 0x19bde0: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x19bde0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_19bde4:
    // 0x19bde4: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x19bde4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_19bde8:
    // 0x19bde8: 0x20e8024  and         $s0, $s0, $t6
    ctx->pc = 0x19bde8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
label_19bdec:
    // 0x19bdec: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x19bdecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
label_19bdf0:
    // 0x19bdf0: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19bdf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_19bdf4:
    // 0x19bdf4: 0xadb00000  sw          $s0, 0x0($t5)
    ctx->pc = 0x19bdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 16));
label_19bdf8:
    // 0x19bdf8: 0x326c3fff  andi        $t4, $s3, 0x3FFF
    ctx->pc = 0x19bdf8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16383);
label_19bdfc:
    // 0x19bdfc: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x19bdfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
label_19be00:
    // 0x19be00: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x19be00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_19be04:
    // 0x19be04: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x19be04u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12)); // MMIO: 0x1000d080
label_19be08:
    // 0x19be08: 0x240d0100  addiu       $t5, $zero, 0x100
    ctx->pc = 0x19be08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_19be0c:
    // 0x19be0c: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x19be0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
label_19be10:
    // 0x19be10: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x19be10u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13)); // MMIO: 0x1000e010
label_19be14:
    // 0x19be14: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19be14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_19be18:
    // 0x19be18: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x19be18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
label_19be1c:
    // 0x19be1c: 0xae330008  sw          $s3, 0x8($s1)
    ctx->pc = 0x19be1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 19));
label_19be20:
    // 0x19be20: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x19be20u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13)); // MMIO: 0x1000d000
label_19be24:
    // 0x19be24: 0x8fb30010  lw          $s3, 0x10($sp)
    ctx->pc = 0x19be24u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_19be28:
    // 0x19be28: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19be28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19be2c:
    // 0x19be2c: 0x25e43c40  addiu       $a0, $t7, 0x3C40
    ctx->pc = 0x19be2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
label_19be30:
    // 0x19be30: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x19be30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_19be34:
    // 0x19be34: 0x166e0014  bne         $s3, $t6, . + 4 + (0x14 << 2)
label_19be38:
    if (ctx->pc == 0x19BE38u) {
        ctx->pc = 0x19BE3Cu;
        goto label_19be3c;
    }
    ctx->pc = 0x19BE34u;
    {
        const bool branch_taken_0x19be34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 14));
        if (branch_taken_0x19be34) {
            ctx->pc = 0x19BE88u;
            goto label_19be88;
        }
    }
    ctx->pc = 0x19BE3Cu;
label_19be3c:
    // 0x19be3c: 0xac930004  sw          $s3, 0x4($a0)
    ctx->pc = 0x19be3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 19));
label_19be40:
    // 0x19be40: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x19be40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_19be44:
    // 0x19be44: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x19be44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_19be48:
    // 0x19be48: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x19be48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
label_19be4c:
    // 0x19be4c: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x19be4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
label_19be50:
    // 0x19be50: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19be50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_19be54:
    // 0x19be54: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
label_19be58:
    if (ctx->pc == 0x19BE58u) {
        ctx->pc = 0x19BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE54u;
        // 0x19be58: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BE5Cu;
        goto label_19be5c;
    }
    ctx->pc = 0x19BE54u;
    {
        const bool branch_taken_0x19be54 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x19BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE54u;
        // 0x19be58: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be54) {
            ctx->pc = 0x19BE64u;
            goto label_19be64;
        }
    }
    ctx->pc = 0x19BE5Cu;
label_19be5c:
    // 0x19be5c: 0xc06ca38  jal         func_1B28E0
label_19be60:
    if (ctx->pc == 0x19BE60u) {
        ctx->pc = 0x19BE64u;
        goto label_19be64;
    }
    ctx->pc = 0x19BE5Cu;
    SET_GPR_U32(ctx, 31, 0x19BE64u);
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19BE5Cu, 0x19BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE64u;
label_19be64:
    // 0x19be64: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x19be64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19be68:
    // 0x19be68: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x19be68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19be6c:
    // 0x19be6c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x19be6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_19be70:
    // 0x19be70: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x19be70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_19be74:
    // 0x19be74: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x19be74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19be78:
    // 0x19be78: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x19be78u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_19be7c:
    // 0x19be7c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19be7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_19be80:
    // 0x19be80: 0x3e00008  jr          $ra
label_19be84:
    if (ctx->pc == 0x19BE84u) {
        ctx->pc = 0x19BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE80u;
        // 0x19be84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BE88u;
        goto label_19be88;
    }
    ctx->pc = 0x19BE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE80u;
        // 0x19be84: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BE88u;
label_19be88:
    // 0x19be88: 0xc0928ba  jal         func_24A2E8
label_19be8c:
    if (ctx->pc == 0x19BE8Cu) {
        ctx->pc = 0x19BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE88u;
        // 0x19be8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BE90u;
        goto label_19be90;
    }
    ctx->pc = 0x19BE88u;
    SET_GPR_U32(ctx, 31, 0x19BE90u);
    ctx->pc = 0x19BE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BE88u;
    // 0x19be8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A2E8u, 0x19BE88u, 0x19BE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE90u;
label_19be90:
    // 0x19be90: 0x1000ffed  b           . + 4 + (-0x13 << 2)
label_19be94:
    if (ctx->pc == 0x19BE94u) {
        ctx->pc = 0x19BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE90u;
        // 0x19be94: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BE98u;
        goto label_19be98;
    }
    ctx->pc = 0x19BE90u;
    {
        const bool branch_taken_0x19be90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE90u;
        // 0x19be94: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be90) {
            ctx->pc = 0x19BE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19be48;
        }
    }
    ctx->pc = 0x19BE98u;
label_19be98:
    // 0x19be98: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19be98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_19be9c:
    // 0x19be9c: 0x1000ffad  b           . + 4 + (-0x53 << 2)
label_19bea0:
    if (ctx->pc == 0x19BEA0u) {
        ctx->pc = 0x19BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE9Cu;
        // 0x19bea0: 0x25ef8d50  addiu       $t7, $t7, -0x72B0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BEA4u;
        goto label_19bea4;
    }
    ctx->pc = 0x19BE9Cu;
    {
        const bool branch_taken_0x19be9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE9Cu;
        // 0x19bea0: 0x25ef8d50  addiu       $t7, $t7, -0x72B0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be9c) {
            ctx->pc = 0x19BD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19bd54;
        }
    }
    ctx->pc = 0x19BEA4u;
label_19bea4:
    // 0x19bea4: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x19bea4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
label_19bea8:
    // 0x19bea8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19bea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19beac:
    // 0x19beac: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x19beacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_19beb0:
    // 0x19beb0: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x19beb0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
label_19beb4:
    // 0x19beb4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19beb4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_19beb8:
    // 0x19beb8: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
label_19bebc:
    if (ctx->pc == 0x19BEBCu) {
        ctx->pc = 0x19BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BEB8u;
        // 0x19bebc: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BEC0u;
        goto label_fallthrough_0x19beb8;
    }
    ctx->pc = 0x19BEB8u;
    {
        const bool branch_taken_0x19beb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BEB8u;
        // 0x19bebc: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19beb8) {
            ctx->pc = 0x19BCF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19bcf8;
        }
    }
label_fallthrough_0x19beb8:
    ctx->pc = 0x19BEC0u;
}
