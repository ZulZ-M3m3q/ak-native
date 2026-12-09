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

// Function: sub_0010BA10
// Address: 0x10ba10 - 0x10bbb0
void sub_0010BA10_0x10ba10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010BA10_0x10ba10");
#endif

    switch (ctx->pc) {
        case 0x10baacu: goto label_10baac;
        case 0x10bae4u: goto label_10bae4;
        case 0x10bafcu: goto label_10bafc;
        case 0x10bb40u: goto label_10bb40;
        case 0x10bb48u: goto label_10bb48;
        case 0x10bb58u: goto label_10bb58;
        case 0x10bb8cu: goto label_10bb8c;
        default: break;
    }

    ctx->pc = 0x10ba10u;

    // 0x10ba10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x10ba10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x10ba14: 0x938e82f8  lbu         $t6, -0x7D08($gp)
    ctx->pc = 0x10ba14u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935288)));
    // 0x10ba18: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x10ba18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x10ba1c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10ba1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10ba20: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x10ba20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x10ba24: 0x25ef9e74  addiu       $t7, $t7, -0x618C
    ctx->pc = 0x10ba24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942324));
    // 0x10ba28: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10ba28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ba2c: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x10ba2cu;
    { uint32_t bits = FAST_READ32(0x379E74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x10ba30: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x10ba30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10ba34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10ba34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10ba38: 0xc4a20010  lwc1        $f2, 0x10($a1)
    ctx->pc = 0x10ba38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10ba3c: 0x25ef9e78  addiu       $t7, $t7, -0x6188
    ctx->pc = 0x10ba3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942328));
    // 0x10ba40: 0xc4a30014  lwc1        $f3, 0x14($a1)
    ctx->pc = 0x10ba40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x10ba44: 0xc4a40018  lwc1        $f4, 0x18($a1)
    ctx->pc = 0x10ba44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10ba48: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x10ba48u;
    { uint32_t bits = FAST_READ32(0x379E78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ba4c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x10ba4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x10ba50: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x10ba50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x10ba54: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x10ba54u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x10ba58: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x10ba58u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x10ba5c: 0xe7a4001c  swc1        $f4, 0x1C($sp)
    ctx->pc = 0x10ba5cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x10ba60: 0xe7a50024  swc1        $f5, 0x24($sp)
    ctx->pc = 0x10ba60u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x10ba64: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10ba64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10ba68: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x10ba68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x10ba6c: 0xe7a50020  swc1        $f5, 0x20($sp)
    ctx->pc = 0x10ba6cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x10ba70: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x10ba70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x10ba74: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x10ba74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x10ba78: 0x8caf0024  lw          $t7, 0x24($a1)
    ctx->pc = 0x10ba78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x10ba7c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x10ba7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ba80: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x10ba80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x10ba84: 0xc5e10004  lwc1        $f1, 0x4($t7)
    ctx->pc = 0x10ba84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10ba88: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x10ba88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x10ba8c: 0xc5e00008  lwc1        $f0, 0x8($t7)
    ctx->pc = 0x10ba8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10ba90: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x10ba90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x10ba94: 0xc5e1000c  lwc1        $f1, 0xC($t7)
    ctx->pc = 0x10ba94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10ba98: 0x11c0002f  beqz        $t6, . + 4 + (0x2F << 2)
    ctx->pc = 0x10BA98u;
    {
        const bool branch_taken_0x10ba98 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BA98u;
        // 0x10ba9c: 0xe7a1003c  swc1        $f1, 0x3C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ba98) {
            ctx->pc = 0x10BB58u;
            goto label_10bb58;
        }
    }
    ctx->pc = 0x10BAA0u;
    // 0x10baa0: 0x3c0f0007  lui         $t7, 0x7
    ctx->pc = 0x10baa0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)7 << 16));
    // 0x10baa4: 0x35ef04e1  ori         $t7, $t7, 0x4E1
    ctx->pc = 0x10baa4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1249);
    // 0x10baa8: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x10baa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_10baac:
    // 0x10baac: 0x8e0e001c  lw          $t6, 0x1C($s0)
    ctx->pc = 0x10baacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x10bab0: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x10bab0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x10bab4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x10bab4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x10bab8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10BAB8u;
    {
        const bool branch_taken_0x10bab8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BAB8u;
        // 0x10babc: 0x31ce0002  andi        $t6, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bab8) {
            ctx->pc = 0x10BACCu;
            goto label_10bacc;
        }
    }
    ctx->pc = 0x10BAC0u;
    // 0x10bac0: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x10bac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10bac4: 0x35ef1000  ori         $t7, $t7, 0x1000
    ctx->pc = 0x10bac4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4096);
    // 0x10bac8: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x10bac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_10bacc:
    // 0x10bacc: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x10BACCu;
    {
        const bool branch_taken_0x10bacc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BACCu;
        // 0x10bad0: 0x8faf0040  lw          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bacc) {
            ctx->pc = 0x10BADCu;
            goto label_10badc;
        }
    }
    ctx->pc = 0x10BAD4u;
    // 0x10bad4: 0x35ef2000  ori         $t7, $t7, 0x2000
    ctx->pc = 0x10bad4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8192);
    // 0x10bad8: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x10bad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_10badc:
    // 0x10badc: 0xc05c8ee  jal         func_1723B8
    ctx->pc = 0x10BADCu;
    SET_GPR_U32(ctx, 31, 0x10BAE4u);
    ctx->pc = 0x1723B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1723B8u, 0x10BADCu, 0x10BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BAE4u;
label_10bae4:
    // 0x10bae4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x10bae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10bae8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10bae8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10baec: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x10baecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x10baf0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x10baf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10baf4: 0xc068490  jal         func_1A1240
    ctx->pc = 0x10BAF4u;
    SET_GPR_U32(ctx, 31, 0x10BAFCu);
    ctx->pc = 0x10BAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BAF4u;
    // 0x10baf8: 0xafae0044  sw          $t6, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x10BAF4u, 0x10BAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BAFCu;
label_10bafc:
    // 0x10bafc: 0x8e0f002c  lw          $t7, 0x2C($s0)
    ctx->pc = 0x10bafcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x10bb00: 0xd9f80000  lqc2        $vf24, 0x0($t7)
    ctx->pc = 0x10bb00u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10bb04: 0xd9f90010  lqc2        $vf25, 0x10($t7)
    ctx->pc = 0x10bb04u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x10bb08: 0xd9fa0020  lqc2        $vf26, 0x20($t7)
    ctx->pc = 0x10bb08u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x10bb0c: 0xd9fb0030  lqc2        $vf27, 0x30($t7)
    ctx->pc = 0x10bb0cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x10bb10: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x10bb10u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x10bb14: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x10bb14u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x10bb18: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x10bb18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
    // 0x10bb1c: 0x3c0ebf80  lui         $t6, 0xBF80
    ctx->pc = 0x10bb1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)49024 << 16));
    // 0x10bb20: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x10bb20u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x10bb24: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x10bb24u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x10bb28: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x10bb28u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x10bb2c: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x10bb2cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x10bb30: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x10bb30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x10bb34: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x10bb34u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x10bb38: 0xc066d42  jal         func_19B508
    ctx->pc = 0x10BB38u;
    SET_GPR_U32(ctx, 31, 0x10BB40u);
    ctx->pc = 0x10BB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BB38u;
    // 0x10bb3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B508u, 0x10BB38u, 0x10BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BB40u;
label_10bb40:
    // 0x10bb40: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x10BB40u;
    SET_GPR_U32(ctx, 31, 0x10BB48u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x10BB40u, 0x10BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BB48u;
label_10bb48:
    // 0x10bb48: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x10bb48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10bb4c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x10bb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x10bb50: 0x3e00008  jr          $ra
    ctx->pc = 0x10BB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB50u;
        // 0x10bb54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BB58u;
label_10bb58:
    // 0x10bb58: 0x938f82f9  lbu         $t7, -0x7D07($gp)
    ctx->pc = 0x10bb58u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935289)));
    // 0x10bb5c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x10BB5Cu;
    {
        const bool branch_taken_0x10bb5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB5Cu;
        // 0x10bb60: 0x3c0f0029  lui         $t7, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb5c) {
            ctx->pc = 0x10BB8Cu;
            goto label_10bb8c;
        }
    }
    ctx->pc = 0x10BB64u;
    // 0x10bb64: 0x8cad0020  lw          $t5, 0x20($a1)
    ctx->pc = 0x10bb64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x10bb68: 0x25ef9eb8  addiu       $t7, $t7, -0x6148
    ctx->pc = 0x10bb68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942392));
    // 0x10bb6c: 0x3c0c0400  lui         $t4, 0x400
    ctx->pc = 0x10bb6cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)1024 << 16));
    // 0x10bb70: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x10bb70u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x10bb74: 0x358c0260  ori         $t4, $t4, 0x260
    ctx->pc = 0x10bb74u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)608);
    // 0x10bb78: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x10bb78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x10bb7c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x10bb7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x10bb80: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x10bb80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x10bb84: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x10BB84u;
    {
        const bool branch_taken_0x10bb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BB84u;
        // 0x10bb88: 0xafae0040  sw          $t6, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bb84) {
            ctx->pc = 0x10BAACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10baac;
        }
    }
    ctx->pc = 0x10BB8Cu;
label_10bb8c:
    // 0x10bb8c: 0x8caf0020  lw          $t7, 0x20($a1)
    ctx->pc = 0x10bb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x10bb90: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x10bb90u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x10bb94: 0x25ce9eb8  addiu       $t6, $t6, -0x6148
    ctx->pc = 0x10bb94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942392));
    // 0x10bb98: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10bb98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10bb9c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10bb9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10bba0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10bba0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10bba4: 0x35ad0260  ori         $t5, $t5, 0x260
    ctx->pc = 0x10bba4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)608);
    // 0x10bba8: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x10BBA8u;
    {
        const bool branch_taken_0x10bba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BBA8u;
        // 0x10bbac: 0xafad0040  sw          $t5, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bba8) {
            ctx->pc = 0x10BAACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10baac;
        }
    }
    ctx->pc = 0x10BBB0u;
}
