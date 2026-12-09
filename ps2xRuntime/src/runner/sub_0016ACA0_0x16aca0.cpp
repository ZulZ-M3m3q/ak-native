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

// Function: sub_0016ACA0
// Address: 0x16aca0 - 0x16acf0
void sub_0016ACA0_0x16aca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016ACA0_0x16aca0");
#endif

    ctx->pc = 0x16aca0u;

    // 0x16aca0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16aca0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16aca4: 0x3c0e002b  lui         $t6, 0x2B
    ctx->pc = 0x16aca4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)43 << 16));
    // 0x16aca8: 0x25efb114  addiu       $t7, $t7, -0x4EEC
    ctx->pc = 0x16aca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947092));
    // 0x16acac: 0x25ce31e0  addiu       $t6, $t6, 0x31E0
    ctx->pc = 0x16acacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12768));
    // 0x16acb0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16acb0u;
    { uint32_t bits = FAST_READ32(0x37B114u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16acb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16acb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16acb8: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x16acb8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x16acbc: 0x25efb118  addiu       $t7, $t7, -0x4EE8
    ctx->pc = 0x16acbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947096));
    // 0x16acc0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16acc0u;
    { uint32_t bits = FAST_READ32(0x37B118u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16acc4: 0x0  nop
    ctx->pc = 0x16acc4u;
    // NOP
    // 0x16acc8: 0x0  nop
    ctx->pc = 0x16acc8u;
    // NOP
    // 0x16accc: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x16acccu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[1]); }
    // 0x16acd0: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x16acd0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x16acd4: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x16acd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x16acd8: 0x25ef1000  addiu       $t7, $t7, 0x1000
    ctx->pc = 0x16acd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4096));
    // 0x16acdc: 0x31ef3fff  andi        $t7, $t7, 0x3FFF
    ctx->pc = 0x16acdcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16383);
    // 0x16ace0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16ace0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x16ace4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16ace4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x16ace8: 0x3e00008  jr          $ra
    ctx->pc = 0x16ACE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ACE8u;
        // 0x16acec: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16ACE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16ACF0u;
}
