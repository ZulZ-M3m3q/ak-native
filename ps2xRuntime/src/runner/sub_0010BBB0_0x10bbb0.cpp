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

// Function: sub_0010BBB0
// Address: 0x10bbb0 - 0x10bcf8
void sub_0010BBB0_0x10bbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010BBB0_0x10bbb0");
#endif

    switch (ctx->pc) {
        case 0x10bc80u: goto label_10bc80;
        case 0x10bc98u: goto label_10bc98;
        case 0x10bcdcu: goto label_10bcdc;
        case 0x10bce4u: goto label_10bce4;
        default: break;
    }

    ctx->pc = 0x10bbb0u;

    // 0x10bbb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x10bbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x10bbb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10bbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10bbb8: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x10bbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x10bbbc: 0x25ef9e7c  addiu       $t7, $t7, -0x6184
    ctx->pc = 0x10bbbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942332));
    // 0x10bbc0: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x10bbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x10bbc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10bbc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10bbc8: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x10bbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10bbcc: 0xc4a20010  lwc1        $f2, 0x10($a1)
    ctx->pc = 0x10bbccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x10bbd0: 0xc4a30014  lwc1        $f3, 0x14($a1)
    ctx->pc = 0x10bbd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x10bbd4: 0xc4a40018  lwc1        $f4, 0x18($a1)
    ctx->pc = 0x10bbd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10bbd8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x10bbd8u;
    { uint32_t bits = FAST_READ32(0x379E7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bbdc: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x10bbdcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x10bbe0: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x10bbe0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x10bbe4: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x10bbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x10bbe8: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x10bbe8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x10bbec: 0x25ef9ec8  addiu       $t7, $t7, -0x6138
    ctx->pc = 0x10bbecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942408));
    // 0x10bbf0: 0xe7a4001c  swc1        $f4, 0x1C($sp)
    ctx->pc = 0x10bbf0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x10bbf4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x10bbf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x10bbf8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10bbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10bbfc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x10bbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x10bc00: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x10bc00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x10bc04: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x10bc04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x10bc08: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x10bc08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x10bc0c: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x10bc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x10bc10: 0x8cad0024  lw          $t5, 0x24($a1)
    ctx->pc = 0x10bc10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x10bc14: 0x8cab001c  lw          $t3, 0x1C($a1)
    ctx->pc = 0x10bc14u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x10bc18: 0x8cae0020  lw          $t6, 0x20($a1)
    ctx->pc = 0x10bc18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x10bc1c: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x10bc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bc20: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x10bc20u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x10bc24: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x10bc24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x10bc28: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x10bc28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10bc2c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x10bc2cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10bc30: 0x316f0001  andi        $t7, $t3, 0x1
    ctx->pc = 0x10bc30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x10bc34: 0xc5a00004  lwc1        $f0, 0x4($t5)
    ctx->pc = 0x10bc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bc38: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x10bc38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x10bc3c: 0x358e0260  ori         $t6, $t4, 0x260
    ctx->pc = 0x10bc3cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)608);
    // 0x10bc40: 0x316b0002  andi        $t3, $t3, 0x2
    ctx->pc = 0x10bc40u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)2);
    // 0x10bc44: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x10bc44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x10bc48: 0x358c1260  ori         $t4, $t4, 0x1260
    ctx->pc = 0x10bc48u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)4704);
    // 0x10bc4c: 0xc5a00008  lwc1        $f0, 0x8($t5)
    ctx->pc = 0x10bc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10bc50: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x10bc50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x10bc54: 0xc5a1000c  lwc1        $f1, 0xC($t5)
    ctx->pc = 0x10bc54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10bc58: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x10bc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x10bc5c: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x10BC5Cu;
    {
        const bool branch_taken_0x10bc5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC5Cu;
        // 0x10bc60: 0xe7a1003c  swc1        $f1, 0x3C($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc5c) {
            ctx->pc = 0x10BC68u;
            goto label_10bc68;
        }
    }
    ctx->pc = 0x10BC64u;
    // 0x10bc64: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x10bc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
label_10bc68:
    // 0x10bc68: 0x11600003  beqz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x10BC68u;
    {
        const bool branch_taken_0x10bc68 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x10BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BC68u;
        // 0x10bc6c: 0x8faf0040  lw          $t7, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10bc68) {
            ctx->pc = 0x10BC78u;
            goto label_10bc78;
        }
    }
    ctx->pc = 0x10BC70u;
    // 0x10bc70: 0x35ef2000  ori         $t7, $t7, 0x2000
    ctx->pc = 0x10bc70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8192);
    // 0x10bc74: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x10bc74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_10bc78:
    // 0x10bc78: 0xc05c8ee  jal         func_1723B8
    ctx->pc = 0x10BC78u;
    SET_GPR_U32(ctx, 31, 0x10BC80u);
    ctx->pc = 0x1723B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1723B8u, 0x10BC78u, 0x10BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BC80u;
label_10bc80:
    // 0x10bc80: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x10bc80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10bc84: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10bc84u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10bc88: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x10bc88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x10bc8c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x10bc8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10bc90: 0xc068490  jal         func_1A1240
    ctx->pc = 0x10BC90u;
    SET_GPR_U32(ctx, 31, 0x10BC98u);
    ctx->pc = 0x10BC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BC90u;
    // 0x10bc94: 0xafae0044  sw          $t6, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x10BC90u, 0x10BC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BC98u;
label_10bc98:
    // 0x10bc98: 0x8e0f002c  lw          $t7, 0x2C($s0)
    ctx->pc = 0x10bc98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x10bc9c: 0xd9f80000  lqc2        $vf24, 0x0($t7)
    ctx->pc = 0x10bc9cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10bca0: 0xd9f90010  lqc2        $vf25, 0x10($t7)
    ctx->pc = 0x10bca0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x10bca4: 0xd9fa0020  lqc2        $vf26, 0x20($t7)
    ctx->pc = 0x10bca4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x10bca8: 0xd9fb0030  lqc2        $vf27, 0x30($t7)
    ctx->pc = 0x10bca8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x10bcac: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x10bcacu;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x10bcb0: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x10bcb0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x10bcb4: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x10bcb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
    // 0x10bcb8: 0x3c0ebf80  lui         $t6, 0xBF80
    ctx->pc = 0x10bcb8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)49024 << 16));
    // 0x10bcbc: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x10bcbcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x10bcc0: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x10bcc0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x10bcc4: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x10bcc4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x10bcc8: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x10bcc8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x10bccc: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x10bcccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x10bcd0: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x10bcd0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x10bcd4: 0xc066d42  jal         func_19B508
    ctx->pc = 0x10BCD4u;
    SET_GPR_U32(ctx, 31, 0x10BCDCu);
    ctx->pc = 0x10BCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10BCD4u;
    // 0x10bcd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B508u, 0x10BCD4u, 0x10BCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BCDCu;
label_10bcdc:
    // 0x10bcdc: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x10BCDCu;
    SET_GPR_U32(ctx, 31, 0x10BCE4u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x10BCDCu, 0x10BCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10BCE4u;
label_10bce4:
    // 0x10bce4: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x10bce4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10bce8: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x10bce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x10bcec: 0x3e00008  jr          $ra
    ctx->pc = 0x10BCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10BCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10BCECu;
        // 0x10bcf0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10BCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10BCF4u;
    // 0x10bcf4: 0x0  nop
    ctx->pc = 0x10bcf4u;
    // NOP
    ctx->pc = 0x10bcf8u;
}
