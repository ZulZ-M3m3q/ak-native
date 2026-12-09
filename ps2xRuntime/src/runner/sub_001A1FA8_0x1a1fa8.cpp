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

// Function: sub_001A1FA8
// Address: 0x1a1fa8 - 0x1a21b0
void sub_001A1FA8_0x1a1fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1FA8_0x1a1fa8");
#endif

    switch (ctx->pc) {
        case 0x1a1fc8u: goto label_1a1fc8;
        case 0x1a2020u: goto label_1a2020;
        case 0x1a2110u: goto label_1a2110;
        case 0x1a2148u: goto label_1a2148;
        case 0x1a2180u: goto label_1a2180;
        case 0x1a2198u: goto label_1a2198;
        default: break;
    }

    ctx->pc = 0x1a1fa8u;

    // 0x1a1fa8: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1a1fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1fac: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x1a1facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1fb0: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x1a1fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1fb4: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1a1fb4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1a1fb8: 0x4601081e  madda.s     $f1, $f1
    ctx->pc = 0x1a1fb8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1])));
    // 0x1a1fbc: 0x460210dc  madd.s      $f3, $f2, $f2
    ctx->pc = 0x1a1fbcu;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1a1fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1FC0u;
        // 0x1a1fc4: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1FC8u;
label_1a1fc8:
    // 0x1a1fc8: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1a1fc8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a1fcc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a1fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a1fd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1fd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1fd4: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1a1fd4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1fd8: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x1a1fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1fdc: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x1a1fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a1fe0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a1fe0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a1fe4: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x1a1fe4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1a1fe8: 0x4601189c  madd.s      $f2, $f3, $f1
    ctx->pc = 0x1a1fe8u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x1a1fec: 0xe4820000  swc1        $f2, 0x0($a0)
    ctx->pc = 0x1a1fecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a1ff0: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1a1ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1ff4: 0xc4c30004  lwc1        $f3, 0x4($a2)
    ctx->pc = 0x1a1ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a1ff8: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x1a1ff8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1a1ffc: 0x4601189c  madd.s      $f2, $f3, $f1
    ctx->pc = 0x1a1ffcu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x1a2000: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x1a2000u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1a2004: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x1a2004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2008: 0xc4c30008  lwc1        $f3, 0x8($a2)
    ctx->pc = 0x1a2008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a200c: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x1a200cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1a2010: 0x4601189c  madd.s      $f2, $f3, $f1
    ctx->pc = 0x1a2010u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[1]));
    // 0x1a2014: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x1a2014u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1a2018: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2018u;
        // 0x1a201c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2020u;
label_1a2020:
    // 0x1a2020: 0x460c6002  mul.s       $f0, $f12, $f12
    ctx->pc = 0x1a2020u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x1a2024: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a2024u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a2028: 0x25efb994  addiu       $t7, $t7, -0x466C
    ctx->pc = 0x1a2028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949268));
    // 0x1a202c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a202cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a2030: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1a2030u;
    { uint32_t bits = FAST_READ32(0x37B994u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2034: 0x460c0042  mul.s       $f1, $f0, $f12
    ctx->pc = 0x1a2034u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1a2038: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a2038u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a203c: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x1a203cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1a2040: 0x25efb998  addiu       $t7, $t7, -0x4668
    ctx->pc = 0x1a2040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949272));
    // 0x1a2044: 0x46000140  add.s       $f5, $f0, $f0
    ctx->pc = 0x1a2044u;
    ctx->f[5] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1a2048: 0x46010900  add.s       $f4, $f1, $f1
    ctx->pc = 0x1a2048u;
    ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x1a204c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a204cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a2050: 0x460220c1  sub.s       $f3, $f4, $f2
    ctx->pc = 0x1a2050u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x1a2054: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x1a2054u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1a2058: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1a2058u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1a205c: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x1a205cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1a2060: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a2060u;
    { uint32_t bits = FAST_READ32(0x37B998u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2064: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x1a2064u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x1a2068: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x1a2068u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1a206c: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x1a206cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1a2070: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x1a2070u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1a2074: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x1a2074u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1a2078: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1a2078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a207c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1a207cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a2080: 0x70621488  pextlw      $v0, $v1, $v0
    ctx->pc = 0x1a2080u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1a2084: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1a2084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1a2088: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x1a2088u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1a208c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a208cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a2090: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1a2090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a2094: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x1a2094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1a2098: 0x70621488  pextlw      $v0, $v1, $v0
    ctx->pc = 0x1a2098u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1a209c: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1a209cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1a20a0: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x1a20a0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1a20a4: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1a20a4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a20a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a20a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a20ac: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1a20acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a20b0: 0x70621488  pextlw      $v0, $v1, $v0
    ctx->pc = 0x1a20b0u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1a20b4: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x1a20b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1a20b8: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x1a20b8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1a20bc: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x1a20bcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a20c0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x1a20c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1a20c4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x1a20c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1a20c8: 0x70621488  pextlw      $v0, $v1, $v0
    ctx->pc = 0x1a20c8u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1a20cc: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1a20ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1a20d0: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x1a20d0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1a20d4: 0x48a22000  qmtc2.ni    $v0, $vf4
    ctx->pc = 0x1a20d4u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a20d8: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->pc = 0x1a20d8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a20dc: 0x4bc509bc  vmulax.xyz  $ACC, $vf1, $vf5x
    ctx->pc = 0x1a20dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a20e0: 0x4bc510bd  vmadday.xyz $ACC, $vf2, $vf5y
    ctx->pc = 0x1a20e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a20e4: 0x4bc518be  vmaddaz.xyz $ACC, $vf3, $vf5z
    ctx->pc = 0x1a20e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a20e8: 0x4bc5204b  vmaddw.xyz  $vf1, $vf4, $vf5w
    ctx->pc = 0x1a20e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a20ec: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1a20ecu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a20f0: 0x70421ba9  pcpyud      $v1, $v0, $v0
    ctx->pc = 0x1a20f0u;
    SET_GPR_VEC(ctx, 3, _mm_unpackhi_epi64(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1a20f4: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x1a20f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x1a20f8: 0x2183e  dsrl32      $v1, $v0, 0
    ctx->pc = 0x1a20f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1a20fc: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1a20fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1a2100: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a2100u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1a2104: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a2104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2108: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2108u;
        // 0x1a210c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2110u;
label_1a2110:
    // 0x1a2110: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1a2110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2114: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1a2114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2118: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1a2118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a211c: 0xc4c30004  lwc1        $f3, 0x4($a2)
    ctx->pc = 0x1a211cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a2120: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x1a2120u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x1a2124: 0x46031069  min.s       $f1, $f2, $f3
    ctx->pc = 0x1a2124u;
    ctx->f[1] = std::min(ctx->f[2], ctx->f[3]);
    // 0x1a2128: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x1a2128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a212c: 0xc4c30008  lwc1        $f3, 0x8($a2)
    ctx->pc = 0x1a212cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a2130: 0x460310a9  min.s       $f2, $f2, $f3
    ctx->pc = 0x1a2130u;
    ctx->f[2] = std::min(ctx->f[2], ctx->f[3]);
    // 0x1a2134: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1a2134u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a2138: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x1a2138u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1a213c: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x1a213cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1a2140: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2140u;
        // 0x1a2144: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2148u;
label_1a2148:
    // 0x1a2148: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1a2148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a214c: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1a214cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2150: 0xc4a20004  lwc1        $f2, 0x4($a1)
    ctx->pc = 0x1a2150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2154: 0xc4c30004  lwc1        $f3, 0x4($a2)
    ctx->pc = 0x1a2154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a2158: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x1a2158u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x1a215c: 0x46031068  max.s       $f1, $f2, $f3
    ctx->pc = 0x1a215cu;
    ctx->f[1] = std::max(ctx->f[2], ctx->f[3]);
    // 0x1a2160: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x1a2160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2164: 0xc4c30008  lwc1        $f3, 0x8($a2)
    ctx->pc = 0x1a2164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a2168: 0x460310a8  max.s       $f2, $f2, $f3
    ctx->pc = 0x1a2168u;
    ctx->f[2] = std::max(ctx->f[2], ctx->f[3]);
    // 0x1a216c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1a216cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a2170: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x1a2170u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1a2174: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x1a2174u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1a2178: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2178u;
        // 0x1a217c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2180u;
label_1a2180:
    // 0x1a2180: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2180u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2184: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x1a2184u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a2188: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1a2188u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a218c: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a218cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a2190: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2190u;
        // 0x1a2194: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2198u;
label_1a2198:
    // 0x1a2198: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2198u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a219c: 0x4bc1006c  vsub.xyz    $vf1, $vf0, $vf1
    ctx->pc = 0x1a219cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a21a0: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a21a0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a21a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A21A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A21A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A21A4u;
        // 0x1a21a8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A21A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A21ACu;
    // 0x1a21ac: 0x0  nop
    ctx->pc = 0x1a21acu;
    // NOP
    ctx->pc = 0x1a21b0u;
}
