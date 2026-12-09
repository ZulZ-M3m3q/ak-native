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

// Function: sub_0019EF50
// Address: 0x19ef50 - 0x19f010
void sub_0019EF50_0x19ef50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EF50_0x19ef50");
#endif

    ctx->pc = 0x19ef50u;

    // 0x19ef50: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x19ef50u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x19ef54: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x19ef54u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x19ef58: 0xd89c0000  lqc2        $vf28, 0x0($a0)
    ctx->pc = 0x19ef58u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19ef5c: 0xd89d0010  lqc2        $vf29, 0x10($a0)
    ctx->pc = 0x19ef5cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x19ef60: 0xd89e0020  lqc2        $vf30, 0x20($a0)
    ctx->pc = 0x19ef60u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x19ef64: 0xd89f0030  lqc2        $vf31, 0x30($a0)
    ctx->pc = 0x19ef64u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x19ef68: 0x52823  negu        $a1, $a1
    ctx->pc = 0x19ef68u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x19ef6c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x19ef6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x19ef70: 0x30ae8000  andi        $t6, $a1, 0x8000
    ctx->pc = 0x19ef70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x19ef74: 0x25e97b40  addiu       $t1, $t7, 0x7B40
    ctx->pc = 0x19ef74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x19ef78: 0x24af4000  addiu       $t7, $a1, 0x4000
    ctx->pc = 0x19ef78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 16384));
    // 0x19ef7c: 0xe5400  sll         $t2, $t6, 16
    ctx->pc = 0x19ef7cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x19ef80: 0x31ee8000  andi        $t6, $t7, 0x8000
    ctx->pc = 0x19ef80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x19ef84: 0x30ad3fff  andi        $t5, $a1, 0x3FFF
    ctx->pc = 0x19ef84u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16383);
    // 0x19ef88: 0xe5c00  sll         $t3, $t6, 16
    ctx->pc = 0x19ef88u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x19ef8c: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x19ef8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x19ef90: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x19ef90u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ef94: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x19EF94u;
    {
        const bool branch_taken_0x19ef94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EF94u;
        // 0x19ef98: 0x30a54000  andi        $a1, $a1, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ef94) {
            ctx->pc = 0x19EFA4u;
            goto label_19efa4;
        }
    }
    ctx->pc = 0x19EF9Cu;
    // 0x19ef9c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x19ef9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x19efa0: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x19efa0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_19efa4:
    // 0x19efa4: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x19efa4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x19efa8: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x19efa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x19efac: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x19efacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19efb0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19EFB0u;
    {
        const bool branch_taken_0x19efb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EFB0u;
        // 0x19efb4: 0x1cb5825  or          $t3, $t6, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19efb0) {
            ctx->pc = 0x19EFC0u;
            goto label_19efc0;
        }
    }
    ctx->pc = 0x19EFB8u;
    // 0x19efb8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x19efb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x19efbc: 0x1ec6023  subu        $t4, $t7, $t4
    ctx->pc = 0x19efbcu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_19efc0:
    // 0x19efc0: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x19efc0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x19efc4: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x19efc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x19efc8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x19efc8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19efcc: 0x1aa7025  or          $t6, $t5, $t2
    ctx->pc = 0x19efccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
    // 0x19efd0: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x19efd0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x19efd4: 0x48ab0800  qmtc2.ni    $t3, $vf1
    ctx->pc = 0x19efd4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 11));
    // 0x19efd8: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x19efd8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19efdc: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x19efdcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x19efe0: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x19efe0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19efe4: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x19efe4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x19efe8: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x19efe8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x19efec: 0xf89c0000  sqc2        $vf28, 0x0($a0)
    ctx->pc = 0x19efecu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x19eff0: 0xf89d0010  sqc2        $vf29, 0x10($a0)
    ctx->pc = 0x19eff0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x19eff4: 0xf89e0020  sqc2        $vf30, 0x20($a0)
    ctx->pc = 0x19eff4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x19eff8: 0xf89f0030  sqc2        $vf31, 0x30($a0)
    ctx->pc = 0x19eff8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x19effc: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x19effcu;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x19f000: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x19f000u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x19f004: 0x3e00008  jr          $ra
    ctx->pc = 0x19F004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F00Cu;
    // 0x19f00c: 0x0  nop
    ctx->pc = 0x19f00cu;
    // NOP
    ctx->pc = 0x19f010u;
}
