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

// Function: sub_001B3270
// Address: 0x1b3270 - 0x1b3318
void sub_001B3270_0x1b3270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3270_0x1b3270");
#endif

    switch (ctx->pc) {
        case 0x1b32c0u: goto label_1b32c0;
        case 0x1b32f8u: goto label_1b32f8;
        case 0x1b3304u: goto label_1b3304;
        default: break;
    }

    ctx->pc = 0x1b3270u;

    // 0x1b3270: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b3270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b3274: 0x248efc40  addiu       $t6, $a0, -0x3C0
    ctx->pc = 0x1b3274u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966336));
    // 0x1b3278: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b3278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b327c: 0xd898fc80  lqc2        $vf24, -0x380($a0)
    ctx->pc = 0x1b327cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966400)));
    // 0x1b3280: 0xd899fc90  lqc2        $vf25, -0x370($a0)
    ctx->pc = 0x1b3280u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966416)));
    // 0x1b3284: 0xd89afca0  lqc2        $vf26, -0x360($a0)
    ctx->pc = 0x1b3284u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966432)));
    // 0x1b3288: 0xd89bfcb0  lqc2        $vf27, -0x350($a0)
    ctx->pc = 0x1b3288u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966448)));
    // 0x1b328c: 0xfbb80000  sqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1b328cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b3290: 0xfbb90010  sqc2        $vf25, 0x10($sp)
    ctx->pc = 0x1b3290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x1b3294: 0xfbba0020  sqc2        $vf26, 0x20($sp)
    ctx->pc = 0x1b3294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x1b3298: 0xfbbb0030  sqc2        $vf27, 0x30($sp)
    ctx->pc = 0x1b3298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x1b329c: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x1b329cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b32a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b32a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b32a4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1b32a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b32a8: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x1B32A8u;
    {
        const bool branch_taken_0x1b32a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B32A8u;
        // 0x1b32ac: 0xc7a20028  lwc1        $f2, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b32a8) {
            ctx->pc = 0x1B3304u;
            goto label_1b3304;
        }
    }
    ctx->pc = 0x1B32B0u;
    // 0x1b32b0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b32b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b32b4: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x1b32b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b32b8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1b32b8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1b32bc: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x1b32bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_1b32c0:
    // 0x1b32c0: 0x0  nop
    ctx->pc = 0x1b32c0u;
    // NOP
    // 0x1b32c4: 0x0  nop
    ctx->pc = 0x1b32c4u;
    // NOP
    // 0x1b32c8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1b32c8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b32cc: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x1b32ccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x1b32d0: 0x25adbc28  addiu       $t5, $t5, -0x43D8
    ctx->pc = 0x1b32d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294949928));
    // 0x1b32d4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1b32d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1b32d8: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1b32d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1b32dc: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1b32dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1b32e0: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x1b32e0u;
    { uint32_t bits = FAST_READ32(0x37BC28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b32e4: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1b32e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1b32e8: 0xdbb80040  lqc2        $vf24, 0x40($sp)
    ctx->pc = 0x1b32e8u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b32ec: 0xf8980000  sqc2        $vf24, 0x0($a0)
    ctx->pc = 0x1b32ecu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b32f0: 0xc06ccc6  jal         func_1B3318
    ctx->pc = 0x1B32F0u;
    SET_GPR_U32(ctx, 31, 0x1B32F8u);
    ctx->pc = 0x1B32F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B32F0u;
    // 0x1b32f4: 0x25c403d0  addiu       $a0, $t6, 0x3D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3318u, 0x1B32F0u, 0x1B32F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B32F8u;
label_1b32f8:
    // 0x1b32f8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b32f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b32fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B32FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B32FCu;
        // 0x1b3300: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B32FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3304u;
label_1b3304:
    // 0x1b3304: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b3304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3308: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1b3308u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1b330c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1b330cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1b3310: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B3310u;
    {
        const bool branch_taken_0x1b3310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3310u;
        // 0x1b3314: 0xc7a10028  lwc1        $f1, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3310) {
            ctx->pc = 0x1B32C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b32c0;
        }
    }
    ctx->pc = 0x1B3318u;
}
