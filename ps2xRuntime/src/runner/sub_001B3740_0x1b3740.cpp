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

// Function: sub_001B3740
// Address: 0x1b3740 - 0x1b3808
void sub_001B3740_0x1b3740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3740_0x1b3740");
#endif

    switch (ctx->pc) {
        case 0x1b37e0u: goto label_1b37e0;
        case 0x1b37ecu: goto label_1b37ec;
        default: break;
    }

    ctx->pc = 0x1b3740u;

    // 0x1b3740: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1b3740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1b3744: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x1b3744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x1b3748: 0xffbf0108  sd          $ra, 0x108($sp)
    ctx->pc = 0x1b3748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 31));
    // 0x1b374c: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x1b374cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x1b3750: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b3750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3754: 0xd8980040  lqc2        $vf24, 0x40($a0)
    ctx->pc = 0x1b3754u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1b3758: 0xd8990050  lqc2        $vf25, 0x50($a0)
    ctx->pc = 0x1b3758u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1b375c: 0xd89a0060  lqc2        $vf26, 0x60($a0)
    ctx->pc = 0x1b375cu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x1b3760: 0xd89b0070  lqc2        $vf27, 0x70($a0)
    ctx->pc = 0x1b3760u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x1b3764: 0xfbb80000  sqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1b3764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b3768: 0xfbb90010  sqc2        $vf25, 0x10($sp)
    ctx->pc = 0x1b3768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x1b376c: 0xfbba0020  sqc2        $vf26, 0x20($sp)
    ctx->pc = 0x1b376cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x1b3770: 0xfbbb0030  sqc2        $vf27, 0x30($sp)
    ctx->pc = 0x1b3770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x1b3774: 0x27ae0040  addiu       $t6, $sp, 0x40
    ctx->pc = 0x1b3774u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b3778: 0xd8980080  lqc2        $vf24, 0x80($a0)
    ctx->pc = 0x1b3778u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x1b377c: 0xd8990090  lqc2        $vf25, 0x90($a0)
    ctx->pc = 0x1b377cu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x1b3780: 0xd89a00a0  lqc2        $vf26, 0xA0($a0)
    ctx->pc = 0x1b3780u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x1b3784: 0xd89b00b0  lqc2        $vf27, 0xB0($a0)
    ctx->pc = 0x1b3784u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x1b3788: 0xf9d80000  sqc2        $vf24, 0x0($t6)
    ctx->pc = 0x1b3788u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b378c: 0xf9d90010  sqc2        $vf25, 0x10($t6)
    ctx->pc = 0x1b378cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x1b3790: 0xf9da0020  sqc2        $vf26, 0x20($t6)
    ctx->pc = 0x1b3790u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x1b3794: 0xf9db0030  sqc2        $vf27, 0x30($t6)
    ctx->pc = 0x1b3794u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x1b3798: 0x27af0080  addiu       $t7, $sp, 0x80
    ctx->pc = 0x1b3798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1b379c: 0xd8980000  lqc2        $vf24, 0x0($a0)
    ctx->pc = 0x1b379cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b37a0: 0xd8990010  lqc2        $vf25, 0x10($a0)
    ctx->pc = 0x1b37a0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1b37a4: 0xd89a0020  lqc2        $vf26, 0x20($a0)
    ctx->pc = 0x1b37a4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1b37a8: 0xd89b0030  lqc2        $vf27, 0x30($a0)
    ctx->pc = 0x1b37a8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1b37ac: 0xf9f80000  sqc2        $vf24, 0x0($t7)
    ctx->pc = 0x1b37acu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b37b0: 0xf9f90010  sqc2        $vf25, 0x10($t7)
    ctx->pc = 0x1b37b0u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x1b37b4: 0xf9fa0020  sqc2        $vf26, 0x20($t7)
    ctx->pc = 0x1b37b4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x1b37b8: 0xf9fb0030  sqc2        $vf27, 0x30($t7)
    ctx->pc = 0x1b37b8u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x1b37bc: 0xfbbc00c0  sqc2        $vf28, 0xC0($sp)
    ctx->pc = 0x1b37bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1b37c0: 0xfbbd00d0  sqc2        $vf29, 0xD0($sp)
    ctx->pc = 0x1b37c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1b37c4: 0xfbbe00e0  sqc2        $vf30, 0xE0($sp)
    ctx->pc = 0x1b37c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1b37c8: 0xfbbf00f0  sqc2        $vf31, 0xF0($sp)
    ctx->pc = 0x1b37c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1b37cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b37ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b37d0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1b37d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1b37d4: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1b37d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b37d8: 0xc0687e0  jal         func_1A1F80
    ctx->pc = 0x1B37D8u;
    SET_GPR_U32(ctx, 31, 0x1B37E0u);
    ctx->pc = 0x1B37DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B37D8u;
    // 0x1b37dc: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F80u, 0x1B37D8u, 0x1B37E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B37E0u;
label_1b37e0:
    // 0x1b37e0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1b37e0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b37e4: 0xc0687e0  jal         func_1A1F80
    ctx->pc = 0x1B37E4u;
    SET_GPR_U32(ctx, 31, 0x1B37ECu);
    ctx->pc = 0x1B37E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B37E4u;
    // 0x1b37e8: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F80u, 0x1B37E4u, 0x1B37ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B37ECu;
label_1b37ec:
    // 0x1b37ec: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1b37ecu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1b37f0: 0xdfbf0108  ld          $ra, 0x108($sp)
    ctx->pc = 0x1b37f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1b37f4: 0xe6140000  swc1        $f20, 0x0($s0)
    ctx->pc = 0x1b37f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1b37f8: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x1b37f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1b37fc: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x1b37fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b3800: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3800u;
        // 0x1b3804: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3808u;
}
