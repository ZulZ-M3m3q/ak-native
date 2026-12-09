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

// Function: sub_001B33C8
// Address: 0x1b33c8 - 0x1b3460
void sub_001B33C8_0x1b33c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B33C8_0x1b33c8");
#endif

    switch (ctx->pc) {
        case 0x1b3410u: goto label_1b3410;
        case 0x1b344cu: goto label_1b344c;
        default: break;
    }

    ctx->pc = 0x1b33c8u;

    // 0x1b33c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b33c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b33cc: 0xd898fc60  lqc2        $vf24, -0x3A0($a0)
    ctx->pc = 0x1b33ccu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966368)));
    // 0x1b33d0: 0xd899fc70  lqc2        $vf25, -0x390($a0)
    ctx->pc = 0x1b33d0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966384)));
    // 0x1b33d4: 0xd89afc80  lqc2        $vf26, -0x380($a0)
    ctx->pc = 0x1b33d4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966400)));
    // 0x1b33d8: 0xd89bfc90  lqc2        $vf27, -0x370($a0)
    ctx->pc = 0x1b33d8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966416)));
    // 0x1b33dc: 0xfbb80000  sqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1b33dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b33e0: 0xfbb90010  sqc2        $vf25, 0x10($sp)
    ctx->pc = 0x1b33e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x1b33e4: 0xfbba0020  sqc2        $vf26, 0x20($sp)
    ctx->pc = 0x1b33e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x1b33e8: 0xfbbb0030  sqc2        $vf27, 0x30($sp)
    ctx->pc = 0x1b33e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x1b33ec: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x1b33ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b33f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1b33f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b33f4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1b33f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b33f8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x1B33F8u;
    {
        const bool branch_taken_0x1b33f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B33FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B33F8u;
        // 0x1b33fc: 0xc7a2002c  lwc1        $f2, 0x2C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b33f8) {
            ctx->pc = 0x1B344Cu;
            goto label_1b344c;
        }
    }
    ctx->pc = 0x1B3400u;
    // 0x1b3400: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b3400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3404: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1b3404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b3408: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1b3408u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1b340c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1b340cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_1b3410:
    // 0x1b3410: 0x0  nop
    ctx->pc = 0x1b3410u;
    // NOP
    // 0x1b3414: 0x0  nop
    ctx->pc = 0x1b3414u;
    // NOP
    // 0x1b3418: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1b3418u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b341c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1b341cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1b3420: 0x25cebc2c  addiu       $t6, $t6, -0x43D4
    ctx->pc = 0x1b3420u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949932));
    // 0x1b3424: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1b3424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1b3428: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1b3428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1b342c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1b342cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1b3430: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1b3430u;
    { uint32_t bits = FAST_READ32(0x37BC2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b3434: 0xe7a10048  swc1        $f1, 0x48($sp)
    ctx->pc = 0x1b3434u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1b3438: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1b3438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1b343c: 0xdbb80040  lqc2        $vf24, 0x40($sp)
    ctx->pc = 0x1b343cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b3440: 0xf8980000  sqc2        $vf24, 0x0($a0)
    ctx->pc = 0x1b3440u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b3444: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3444u;
        // 0x1b3448: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B344Cu;
label_1b344c:
    // 0x1b344c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b344cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3450: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1b3450u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1b3454: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B3454u;
    {
        const bool branch_taken_0x1b3454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3454u;
        // 0x1b3458: 0xc7a10028  lwc1        $f1, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3454) {
            ctx->pc = 0x1B3410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3410;
        }
    }
    ctx->pc = 0x1B345Cu;
    // 0x1b345c: 0x0  nop
    ctx->pc = 0x1b345cu;
    // NOP
    ctx->pc = 0x1b3460u;
}
