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

// Function: sub_001B2BA8
// Address: 0x1b2ba8 - 0x1b2d70
void sub_001B2BA8_0x1b2ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2BA8_0x1b2ba8");
#endif

    switch (ctx->pc) {
        case 0x1b2c10u: goto label_1b2c10;
        case 0x1b2c48u: goto label_1b2c48;
        case 0x1b2c7cu: goto label_1b2c7c;
        case 0x1b2cbcu: goto label_1b2cbc;
        case 0x1b2cecu: goto label_1b2cec;
        case 0x1b2d2cu: goto label_1b2d2c;
        case 0x1b2d4cu: goto label_1b2d4c;
        default: break;
    }

    ctx->pc = 0x1b2ba8u;

    // 0x1b2ba8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2bac: 0x248ffe00  addiu       $t7, $a0, -0x200
    ctx->pc = 0x1b2bacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966784));
    // 0x1b2bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b2bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b2bb4: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1b2bb4u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1b2bb8: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2bb8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2bbc: 0xd89cfe80  lqc2        $vf28, -0x180($a0)
    ctx->pc = 0x1b2bbcu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966912)));
    // 0x1b2bc0: 0xd89dfe90  lqc2        $vf29, -0x170($a0)
    ctx->pc = 0x1b2bc0u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966928)));
    // 0x1b2bc4: 0xd89efea0  lqc2        $vf30, -0x160($a0)
    ctx->pc = 0x1b2bc4u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966944)));
    // 0x1b2bc8: 0xd89ffeb0  lqc2        $vf31, -0x150($a0)
    ctx->pc = 0x1b2bc8u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966960)));
    // 0x1b2bcc: 0xd9f800c0  lqc2        $vf24, 0xC0($t7)
    ctx->pc = 0x1b2bccu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 192)));
    // 0x1b2bd0: 0xd9f900d0  lqc2        $vf25, 0xD0($t7)
    ctx->pc = 0x1b2bd0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 208)));
    // 0x1b2bd4: 0xd9fa00e0  lqc2        $vf26, 0xE0($t7)
    ctx->pc = 0x1b2bd4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 224)));
    // 0x1b2bd8: 0xd9fb00f0  lqc2        $vf27, 0xF0($t7)
    ctx->pc = 0x1b2bd8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 240)));
    // 0x1b2bdc: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1b2bdcu;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1b2be0: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2be0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2be4: 0xf89c0000  sqc2        $vf28, 0x0($a0)
    ctx->pc = 0x1b2be4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1b2be8: 0xf89d0010  sqc2        $vf29, 0x10($a0)
    ctx->pc = 0x1b2be8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1b2bec: 0xf89e0020  sqc2        $vf30, 0x20($a0)
    ctx->pc = 0x1b2becu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1b2bf0: 0xf89f0030  sqc2        $vf31, 0x30($a0)
    ctx->pc = 0x1b2bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1b2bf4: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1b2bf4u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1b2bf8: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2bf8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2bfc: 0x25ef0240  addiu       $t7, $t7, 0x240
    ctx->pc = 0x1b2bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 576));
    // 0x1b2c00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b2c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2c04: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1b2c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2c08: 0x806cb04  j           func_1B2C10
    ctx->pc = 0x1B2C08u;
    ctx->pc = 0x1B2C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C08u;
    // 0x1b2c0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2C10u;
    goto label_1b2c10;
    ctx->pc = 0x1B2C10u;
label_1b2c10:
    // 0x1b2c10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b2c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b2c14: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b2c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1b2c18: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1b2c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1b2c1c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b2c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b2c20: 0x2490fdc0  addiu       $s0, $a0, -0x240
    ctx->pc = 0x1b2c20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966720));
    // 0x1b2c24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b2c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2c28: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1b2c28u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1b2c2c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2c2cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2c30: 0xd89cffc0  lqc2        $vf28, -0x40($a0)
    ctx->pc = 0x1b2c30u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967232)));
    // 0x1b2c34: 0xd89dffd0  lqc2        $vf29, -0x30($a0)
    ctx->pc = 0x1b2c34u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967248)));
    // 0x1b2c38: 0xd89effe0  lqc2        $vf30, -0x20($a0)
    ctx->pc = 0x1b2c38u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967264)));
    // 0x1b2c3c: 0xd89ffff0  lqc2        $vf31, -0x10($a0)
    ctx->pc = 0x1b2c3cu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967280)));
    // 0x1b2c40: 0xc0684ee  jal         func_1A13B8
    ctx->pc = 0x1B2C40u;
    SET_GPR_U32(ctx, 31, 0x1B2C48u);
    ctx->pc = 0x1A13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13B8u, 0x1B2C40u, 0x1B2C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C48u;
label_1b2c48:
    // 0x1b2c48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b2c48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b2c4c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b2c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b2c50: 0x25efbc18  addiu       $t7, $t7, -0x43E8
    ctx->pc = 0x1b2c50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949912));
    // 0x1b2c54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b2c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2c58: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1b2c58u;
    { uint32_t bits = FAST_READ32(0x37BC18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2c5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b2c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2c60: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b2c60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b2c64: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x1b2c64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b2c68: 0x25efbc1c  addiu       $t7, $t7, -0x43E4
    ctx->pc = 0x1b2c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949916));
    // 0x1b2c6c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x1b2c6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b2c70: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1b2c70u;
    { uint32_t bits = FAST_READ32(0x37BC1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2c74: 0xc068634  jal         func_1A18D0
    ctx->pc = 0x1B2C74u;
    SET_GPR_U32(ctx, 31, 0x1B2C7Cu);
    ctx->pc = 0x1B2C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2C74u;
    // 0x1b2c78: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18D0u, 0x1B2C74u, 0x1B2C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2C7Cu;
label_1b2c7c:
    // 0x1b2c7c: 0xda1c01c0  lqc2        $vf28, 0x1C0($s0)
    ctx->pc = 0x1b2c7cu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x1b2c80: 0xda1d01d0  lqc2        $vf29, 0x1D0($s0)
    ctx->pc = 0x1b2c80u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x1b2c84: 0xda1e01e0  lqc2        $vf30, 0x1E0($s0)
    ctx->pc = 0x1b2c84u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x1b2c88: 0xda1f01f0  lqc2        $vf31, 0x1F0($s0)
    ctx->pc = 0x1b2c88u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 496)));
    // 0x1b2c8c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x1b2c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2c90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b2c90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2c94: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2c94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2c98: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x1B2C98u;
    {
        const bool branch_taken_0x1b2c98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B2C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2C98u;
        // 0x1b2c9c: 0x46000887  neg.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2c98) {
            ctx->pc = 0x1B2D4Cu;
            goto label_1b2d4c;
        }
    }
    ctx->pc = 0x1B2CA0u;
    // 0x1b2ca0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b2ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b2ca4: 0x25efbc1c  addiu       $t7, $t7, -0x43E4
    ctx->pc = 0x1b2ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949916));
    // 0x1b2ca8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1b2ca8u;
    { uint32_t bits = FAST_READ32(0x37BC1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2cac: 0x0  nop
    ctx->pc = 0x1b2cacu;
    // NOP
    // 0x1b2cb0: 0x0  nop
    ctx->pc = 0x1b2cb0u;
    // NOP
    // 0x1b2cb4: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1b2cb4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1b2cb8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1b2cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_1b2cbc:
    // 0x1b2cbc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x1b2cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2cc0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b2cc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2cc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b2cc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2cc8: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x1B2CC8u;
    {
        const bool branch_taken_0x1b2cc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B2CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2CC8u;
        // 0x1b2ccc: 0x46000887  neg.s       $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2cc8) {
            ctx->pc = 0x1B2D2Cu;
            goto label_1b2d2c;
        }
    }
    ctx->pc = 0x1B2CD0u;
    // 0x1b2cd0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b2cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b2cd4: 0x25efbc1c  addiu       $t7, $t7, -0x43E4
    ctx->pc = 0x1b2cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949916));
    // 0x1b2cd8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1b2cd8u;
    { uint32_t bits = FAST_READ32(0x37BC1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2cdc: 0x0  nop
    ctx->pc = 0x1b2cdcu;
    // NOP
    // 0x1b2ce0: 0x0  nop
    ctx->pc = 0x1b2ce0u;
    // NOP
    // 0x1b2ce4: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1b2ce4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1b2ce8: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x1b2ce8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_1b2cec:
    // 0x1b2cec: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x1b2cecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2cf0: 0x4b81e72a  vmul.xy     $vf28, $vf28, $vf1
    ctx->pc = 0x1b2cf0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[28] = PS2_VBLEND(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1b2cf4: 0x4b81ef6a  vmul.xy     $vf29, $vf29, $vf1
    ctx->pc = 0x1b2cf4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[29] = PS2_VBLEND(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1b2cf8: 0x4b81f7aa  vmul.xy     $vf30, $vf30, $vf1
    ctx->pc = 0x1b2cf8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[30] = PS2_VBLEND(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1b2cfc: 0x4b81ffea  vmul.xy     $vf31, $vf31, $vf1
    ctx->pc = 0x1b2cfcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[31], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, 0, -1, -1); ctx->vu0_vf[31] = PS2_VBLEND(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1b2d00: 0xfa3c0000  sqc2        $vf28, 0x0($s1)
    ctx->pc = 0x1b2d00u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1b2d04: 0xfa3d0010  sqc2        $vf29, 0x10($s1)
    ctx->pc = 0x1b2d04u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1b2d08: 0xfa3e0020  sqc2        $vf30, 0x20($s1)
    ctx->pc = 0x1b2d08u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1b2d0c: 0xfa3f0030  sqc2        $vf31, 0x30($s1)
    ctx->pc = 0x1b2d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1b2d10: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1b2d10u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1b2d14: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2d14u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2d18: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b2d18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2d1c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1b2d1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b2d20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b2d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b2d24: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2D24u;
        // 0x1b2d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2D2Cu;
label_1b2d2c:
    // 0x1b2d2c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b2d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b2d30: 0x25efbc1c  addiu       $t7, $t7, -0x43E4
    ctx->pc = 0x1b2d30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949916));
    // 0x1b2d34: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1b2d34u;
    { uint32_t bits = FAST_READ32(0x37BC1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2d38: 0x0  nop
    ctx->pc = 0x1b2d38u;
    // NOP
    // 0x1b2d3c: 0x0  nop
    ctx->pc = 0x1b2d3cu;
    // NOP
    // 0x1b2d40: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1b2d40u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b2d44: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B2D44u;
    {
        const bool branch_taken_0x1b2d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2D44u;
        // 0x1b2d48: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2d44) {
            ctx->pc = 0x1B2CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2cec;
        }
    }
    ctx->pc = 0x1B2D4Cu;
label_1b2d4c:
    // 0x1b2d4c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b2d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b2d50: 0x25efbc1c  addiu       $t7, $t7, -0x43E4
    ctx->pc = 0x1b2d50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949916));
    // 0x1b2d54: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1b2d54u;
    { uint32_t bits = FAST_READ32(0x37BC1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2d58: 0x0  nop
    ctx->pc = 0x1b2d58u;
    // NOP
    // 0x1b2d5c: 0x0  nop
    ctx->pc = 0x1b2d5cu;
    // NOP
    // 0x1b2d60: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1b2d60u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b2d64: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1B2D64u;
    {
        const bool branch_taken_0x1b2d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2D64u;
        // 0x1b2d68: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2d64) {
            ctx->pc = 0x1B2CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2cbc;
        }
    }
    ctx->pc = 0x1B2D6Cu;
    // 0x1b2d6c: 0x0  nop
    ctx->pc = 0x1b2d6cu;
    // NOP
    ctx->pc = 0x1b2d70u;
}
