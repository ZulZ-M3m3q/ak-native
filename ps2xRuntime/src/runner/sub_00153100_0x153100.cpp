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

// Function: sub_00153100
// Address: 0x153100 - 0x153260
void sub_00153100_0x153100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153100_0x153100");
#endif

    switch (ctx->pc) {
        case 0x153198u: goto label_153198;
        case 0x153208u: goto label_153208;
        case 0x15321cu: goto label_15321c;
        case 0x153230u: goto label_153230;
        default: break;
    }

    ctx->pc = 0x153100u;

    // 0x153100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153104: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x153104u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x153108: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15310c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15310cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x153110: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153114: 0x25efad68  addiu       $t7, $t7, -0x5298
    ctx->pc = 0x153114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946152));
    // 0x153118: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x153118u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15311c: 0xe4820050  swc1        $f2, 0x50($a0)
    ctx->pc = 0x15311cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 80), bits); }
    // 0x153120: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x153120u;
    { uint32_t bits = FAST_READ32(0x37AD68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x153124: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x153124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153128: 0xac8e0040  sw          $t6, 0x40($a0)
    ctx->pc = 0x153128u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 14));
    // 0x15312c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x15312cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x153130: 0xe4810080  swc1        $f1, 0x80($a0)
    ctx->pc = 0x153130u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 128), bits); }
    // 0x153134: 0x25efad6c  addiu       $t7, $t7, -0x5294
    ctx->pc = 0x153134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946156));
    // 0x153138: 0xac8e003c  sw          $t6, 0x3C($a0)
    ctx->pc = 0x153138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 14));
    // 0x15313c: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x15313cu;
    { uint32_t bits = FAST_READ32(0x37AD6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x153140: 0xac8000a4  sw          $zero, 0xA4($a0)
    ctx->pc = 0x153140u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 0));
    // 0x153144: 0x240f0263  addiu       $t7, $zero, 0x263
    ctx->pc = 0x153144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 611));
    // 0x153148: 0xe4830068  swc1        $f3, 0x68($a0)
    ctx->pc = 0x153148u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 104), bits); }
    // 0x15314c: 0xac8f0090  sw          $t7, 0x90($a0)
    ctx->pc = 0x15314cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 15));
    // 0x153150: 0xac8000a0  sw          $zero, 0xA0($a0)
    ctx->pc = 0x153150u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 0));
    // 0x153154: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x153154u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x153158: 0xe4820064  swc1        $f2, 0x64($a0)
    ctx->pc = 0x153158u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 100), bits); }
    // 0x15315c: 0xac8f007c  sw          $t7, 0x7C($a0)
    ctx->pc = 0x15315cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 15));
    // 0x153160: 0xe4820060  swc1        $f2, 0x60($a0)
    ctx->pc = 0x153160u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x153164: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x153164u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x153168: 0xe483006c  swc1        $f3, 0x6C($a0)
    ctx->pc = 0x153168u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 108), bits); }
    // 0x15316c: 0x25efad70  addiu       $t7, $t7, -0x5290
    ctx->pc = 0x15316cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946160));
    // 0x153170: 0xe4810074  swc1        $f1, 0x74($a0)
    ctx->pc = 0x153170u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x153174: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x153174u;
    { uint32_t bits = FAST_READ32(0x37AD70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x153178: 0xe4810070  swc1        $f1, 0x70($a0)
    ctx->pc = 0x153178u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x15317c: 0xe4800058  swc1        $f0, 0x58($a0)
    ctx->pc = 0x15317cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 88), bits); }
    // 0x153180: 0xe4810088  swc1        $f1, 0x88($a0)
    ctx->pc = 0x153180u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 136), bits); }
    // 0x153184: 0xe4810084  swc1        $f1, 0x84($a0)
    ctx->pc = 0x153184u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 132), bits); }
    // 0x153188: 0xe482008c  swc1        $f2, 0x8C($a0)
    ctx->pc = 0x153188u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 140), bits); }
    // 0x15318c: 0xac800094  sw          $zero, 0x94($a0)
    ctx->pc = 0x15318cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 0));
    // 0x153190: 0xc068490  jal         func_1A1240
    ctx->pc = 0x153190u;
    SET_GPR_U32(ctx, 31, 0x153198u);
    ctx->pc = 0x153194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153190u;
    // 0x153194: 0xe4820054  swc1        $f2, 0x54($a0) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x153190u, 0x153198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153198u;
label_153198:
    // 0x153198: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x153198u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x15319c: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x15319cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1531a0: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1531a0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1531a4: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1531a4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1531a8: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1531a8u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1531ac: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1531acu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1531b0: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1531b0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1531b4: 0x3c0d002c  lui         $t5, 0x2C
    ctx->pc = 0x1531b4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)44 << 16));
    // 0x1531b8: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1531b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x1531bc: 0x8dac7b40  lw          $t4, 0x7B40($t5)
    ctx->pc = 0x1531bcu;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x2C7B40u));
    // 0x1531c0: 0x25af7b40  addiu       $t7, $t5, 0x7B40
    ctx->pc = 0x1531c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 31552));
    // 0x1531c4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1531c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1531c8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1531c8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2D7B40u));
    // 0x1531cc: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1531ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1531d0: 0x18e7825  or          $t7, $t4, $t6
    ctx->pc = 0x1531d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1531d4: 0x48ad1000  qmtc2.ni    $t5, $vf2
    ctx->pc = 0x1531d4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1531d8: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x1531d8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1531dc: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1531dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1531e0: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1531e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1531e4: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1531e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1531e8: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1531e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1531ec: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1531ecu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1531f0: 0xfa1c0170  sqc2        $vf28, 0x170($s0)
    ctx->pc = 0x1531f0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 368), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1531f4: 0xfa1d0180  sqc2        $vf29, 0x180($s0)
    ctx->pc = 0x1531f4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 384), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1531f8: 0xfa1e0190  sqc2        $vf30, 0x190($s0)
    ctx->pc = 0x1531f8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 400), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1531fc: 0xfa1f01a0  sqc2        $vf31, 0x1A0($s0)
    ctx->pc = 0x1531fcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 416), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x153200: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x153200u;
    SET_GPR_U32(ctx, 31, 0x153208u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x153200u, 0x153208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153208u;
label_153208:
    // 0x153208: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x153208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15320c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x15320cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x153210: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x153210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153214: 0xc059838  jal         func_1660E0
    ctx->pc = 0x153214u;
    SET_GPR_U32(ctx, 31, 0x15321Cu);
    ctx->pc = 0x153218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153214u;
    // 0x153218: 0x24843490  addiu       $a0, $a0, 0x3490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x153214u, 0x15321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15321Cu;
label_15321c:
    // 0x15321c: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x15321cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    // 0x153220: 0x260e00ac  addiu       $t6, $s0, 0xAC
    ctx->pc = 0x153220u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    // 0x153224: 0x240d000b  addiu       $t5, $zero, 0xB
    ctx->pc = 0x153224u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x153228: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x153228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15322c: 0xae0f00a8  sw          $t7, 0xA8($s0)
    ctx->pc = 0x15322cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 15));
label_153230:
    // 0x153230: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x153230u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x153234: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x153234u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x153238: 0x0  nop
    ctx->pc = 0x153238u;
    // NOP
    // 0x15323c: 0x0  nop
    ctx->pc = 0x15323cu;
    // NOP
    // 0x153240: 0x0  nop
    ctx->pc = 0x153240u;
    // NOP
    // 0x153244: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x153244u;
    {
        const bool branch_taken_0x153244 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x153248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153244u;
        // 0x153248: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153244) {
            ctx->pc = 0x153230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_153230;
        }
    }
    ctx->pc = 0x15324Cu;
    // 0x15324c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15324cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153250: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153254: 0x3e00008  jr          $ra
    ctx->pc = 0x153254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153254u;
        // 0x153258: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15325Cu;
    // 0x15325c: 0x0  nop
    ctx->pc = 0x15325cu;
    // NOP
    ctx->pc = 0x153260u;
}
