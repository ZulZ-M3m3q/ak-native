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

// Function: sub_0016AC50
// Address: 0x16ac50 - 0x16aca0
void sub_0016AC50_0x16ac50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AC50_0x16ac50");
#endif

    ctx->pc = 0x16ac50u;

    // 0x16ac50: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16ac50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16ac54: 0x3c0e002b  lui         $t6, 0x2B
    ctx->pc = 0x16ac54u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)43 << 16));
    // 0x16ac58: 0x25efb10c  addiu       $t7, $t7, -0x4EF4
    ctx->pc = 0x16ac58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947084));
    // 0x16ac5c: 0x25ce31e0  addiu       $t6, $t6, 0x31E0
    ctx->pc = 0x16ac5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12768));
    // 0x16ac60: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16ac60u;
    { uint32_t bits = FAST_READ32(0x37B10Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ac64: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16ac64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16ac68: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x16ac68u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x16ac6c: 0x25efb110  addiu       $t7, $t7, -0x4EF0
    ctx->pc = 0x16ac6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947088));
    // 0x16ac70: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16ac70u;
    { uint32_t bits = FAST_READ32(0x37B110u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16ac74: 0x0  nop
    ctx->pc = 0x16ac74u;
    // NOP
    // 0x16ac78: 0x0  nop
    ctx->pc = 0x16ac78u;
    // NOP
    // 0x16ac7c: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x16ac7cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[1]); }
    // 0x16ac80: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x16ac80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x16ac84: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x16ac84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x16ac88: 0x31ef3fff  andi        $t7, $t7, 0x3FFF
    ctx->pc = 0x16ac88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16383);
    // 0x16ac8c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16ac8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x16ac90: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16ac90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x16ac94: 0x3e00008  jr          $ra
    ctx->pc = 0x16AC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AC94u;
        // 0x16ac98: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AC9Cu;
    // 0x16ac9c: 0x0  nop
    ctx->pc = 0x16ac9cu;
    // NOP
    ctx->pc = 0x16aca0u;
}
