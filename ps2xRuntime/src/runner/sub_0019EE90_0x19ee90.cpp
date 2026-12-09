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

// Function: sub_0019EE90
// Address: 0x19ee90 - 0x19ef50
void sub_0019EE90_0x19ee90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EE90_0x19ee90");
#endif

    ctx->pc = 0x19ee90u;

    // 0x19ee90: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x19ee90u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x19ee94: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x19ee94u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x19ee98: 0xd89c0000  lqc2        $vf28, 0x0($a0)
    ctx->pc = 0x19ee98u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19ee9c: 0xd89d0010  lqc2        $vf29, 0x10($a0)
    ctx->pc = 0x19ee9cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x19eea0: 0xd89e0020  lqc2        $vf30, 0x20($a0)
    ctx->pc = 0x19eea0u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x19eea4: 0xd89f0030  lqc2        $vf31, 0x30($a0)
    ctx->pc = 0x19eea4u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x19eea8: 0x52823  negu        $a1, $a1
    ctx->pc = 0x19eea8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x19eeac: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x19eeacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x19eeb0: 0x30ae8000  andi        $t6, $a1, 0x8000
    ctx->pc = 0x19eeb0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x19eeb4: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x19eeb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x19eeb8: 0x24af4000  addiu       $t7, $a1, 0x4000
    ctx->pc = 0x19eeb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 16384));
    // 0x19eebc: 0xe5400  sll         $t2, $t6, 16
    ctx->pc = 0x19eebcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x19eec0: 0x31ee8000  andi        $t6, $t7, 0x8000
    ctx->pc = 0x19eec0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x19eec4: 0x30ad3fff  andi        $t5, $a1, 0x3FFF
    ctx->pc = 0x19eec4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16383);
    // 0x19eec8: 0xe5c00  sll         $t3, $t6, 16
    ctx->pc = 0x19eec8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x19eecc: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x19eeccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x19eed0: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x19eed0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eed4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x19EED4u;
    {
        const bool branch_taken_0x19eed4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EED4u;
        // 0x19eed8: 0x30a54000  andi        $a1, $a1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eed4) {
            ctx->pc = 0x19EEE4u;
            goto label_19eee4;
        }
    }
    ctx->pc = 0x19EEDCu;
    // 0x19eedc: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x19eedcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x19eee0: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x19eee0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_19eee4:
    // 0x19eee4: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x19eee4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x19eee8: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x19eee8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x19eeec: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19eeecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19eef0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19EEF0u;
    {
        const bool branch_taken_0x19eef0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EEF0u;
        // 0x19eef4: 0x1cb5825  or          $t3, $t6, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eef0) {
            ctx->pc = 0x19EF00u;
            goto label_19ef00;
        }
    }
    ctx->pc = 0x19EEF8u;
    // 0x19eef8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x19eef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x19eefc: 0x1ec6023  subu        $t4, $t7, $t4
    ctx->pc = 0x19eefcu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_19ef00:
    // 0x19ef00: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x19ef00u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x19ef04: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x19ef04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x19ef08: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x19ef08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19ef0c: 0x1aa7025  or          $t6, $t5, $t2
    ctx->pc = 0x19ef0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
    // 0x19ef10: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x19ef10u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x19ef14: 0x48ab0800  qmtc2.ni    $t3, $vf1
    ctx->pc = 0x19ef14u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x19ef18: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x19ef18u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19ef1c: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x19ef1cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x19ef20: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x19ef20u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19ef24: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x19ef24u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x19ef28: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x19ef28u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x19ef2c: 0xf89c0000  sqc2        $vf28, 0x0($a0)
    ctx->pc = 0x19ef2cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x19ef30: 0xf89d0010  sqc2        $vf29, 0x10($a0)
    ctx->pc = 0x19ef30u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x19ef34: 0xf89e0020  sqc2        $vf30, 0x20($a0)
    ctx->pc = 0x19ef34u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x19ef38: 0xf89f0030  sqc2        $vf31, 0x30($a0)
    ctx->pc = 0x19ef38u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x19ef3c: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x19ef3cu;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x19ef40: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x19ef40u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x19ef44: 0x3e00008  jr          $ra
    ctx->pc = 0x19EF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EF4Cu;
    // 0x19ef4c: 0x0  nop
    ctx->pc = 0x19ef4cu;
    // NOP
    ctx->pc = 0x19ef50u;
}
