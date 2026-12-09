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

// Function: sub_00145550
// Address: 0x145550 - 0x1455d0
void sub_00145550_0x145550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145550_0x145550");
#endif

    ctx->pc = 0x145550u;

    // 0x145550: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x145550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x145554: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x145554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145558: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x145558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14555c: 0x4603181a  mula.s      $f3, $f3
    ctx->pc = 0x14555cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x145560: 0x4600001e  madda.s     $f0, $f0
    ctx->pc = 0x145560u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0])));
    // 0x145564: 0x4601085c  madd.s      $f1, $f1, $f1
    ctx->pc = 0x145564u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x145568: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x145568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14556c: 0x0  nop
    ctx->pc = 0x14556cu;
    // NOP
    // 0x145570: 0x0  nop
    ctx->pc = 0x145570u;
    // NOP
    // 0x145574: 0x46010084  c1          0x10084
    ctx->pc = 0x145574u;
    ctx->f[2] = FPU_SQRT_S(ctx->f[1]);
    // 0x145578: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x145578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14557c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x14557Cu;
    {
        const bool branch_taken_0x14557c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x145580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14557Cu;
        // 0x145580: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14557c) {
            ctx->pc = 0x1455BCu;
            goto label_1455bc;
        }
    }
    ctx->pc = 0x145584u;
    // 0x145584: 0x0  nop
    ctx->pc = 0x145584u;
    // NOP
    // 0x145588: 0x0  nop
    ctx->pc = 0x145588u;
    // NOP
    // 0x14558c: 0x46021803  div.s       $f0, $f3, $f2
    ctx->pc = 0x14558cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x145590: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x145590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x145594: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x145594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145598: 0x0  nop
    ctx->pc = 0x145598u;
    // NOP
    // 0x14559c: 0x0  nop
    ctx->pc = 0x14559cu;
    // NOP
    // 0x1455a0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1455a0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1455a4: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x1455a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1455a8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1455a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1455ac: 0x0  nop
    ctx->pc = 0x1455acu;
    // NOP
    // 0x1455b0: 0x0  nop
    ctx->pc = 0x1455b0u;
    // NOP
    // 0x1455b4: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1455b4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1455b8: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x1455b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
label_1455bc:
    // 0x1455bc: 0x25efa9dc  addiu       $t7, $t7, -0x5624
    ctx->pc = 0x1455bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945244));
    // 0x1455c0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1455c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1455c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1455C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1455C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1455C4u;
        // 0x1455c8: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1455C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1455CCu;
    // 0x1455cc: 0x0  nop
    ctx->pc = 0x1455ccu;
    // NOP
    ctx->pc = 0x1455d0u;
}
