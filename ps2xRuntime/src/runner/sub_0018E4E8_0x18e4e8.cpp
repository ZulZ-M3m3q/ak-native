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

// Function: sub_0018E4E8
// Address: 0x18e4e8 - 0x18e550
void sub_0018E4E8_0x18e4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E4E8_0x18e4e8");
#endif

    ctx->pc = 0x18e4e8u;

    // 0x18e4e8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18e4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18e4ec: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x18e4ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x18e4f0: 0x25efdc48  addiu       $t7, $t7, -0x23B8
    ctx->pc = 0x18e4f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958152));
    // 0x18e4f4: 0x25ceb7d0  addiu       $t6, $t6, -0x4830
    ctx->pc = 0x18e4f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948816));
    // 0x18e4f8: 0xc5e00018  lwc1        $f0, 0x18($t7)
    ctx->pc = 0x18e4f8u;
    { uint32_t bits = FAST_READ32(0x40DC60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e4fc: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x18e4fcu;
    { uint32_t bits = FAST_READ32(0x37B7D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e500: 0x0  nop
    ctx->pc = 0x18e500u;
    // NOP
    // 0x18e504: 0x0  nop
    ctx->pc = 0x18e504u;
    // NOP
    // 0x18e508: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x18e508u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x18e50c: 0xc5e10010  lwc1        $f1, 0x10($t7)
    ctx->pc = 0x18e50cu;
    { uint32_t bits = FAST_READ32(0x40DC58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e510: 0x46026300  add.s       $f12, $f12, $f2
    ctx->pc = 0x18e510u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x18e514: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x18e514u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e518: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x18E518u;
    {
        const bool branch_taken_0x18e518 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E518u;
        // 0x18e51c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e518) {
            ctx->pc = 0x18E548u;
            goto label_18e548;
        }
    }
    ctx->pc = 0x18E520u;
    // 0x18e520: 0x0  nop
    ctx->pc = 0x18e520u;
    // NOP
    // 0x18e524: 0x0  nop
    ctx->pc = 0x18e524u;
    // NOP
    // 0x18e528: 0x46011003  div.s       $f0, $f2, $f1
    ctx->pc = 0x18e528u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x18e52c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x18e52cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e530: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x18E530u;
    {
        const bool branch_taken_0x18e530 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e530) {
            ctx->pc = 0x18E548u;
            goto label_18e548;
        }
    }
    ctx->pc = 0x18E538u;
    // 0x18e538: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18e538u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e53c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x18e53cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e540: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x18E540u;
    {
        const bool branch_taken_0x18e540 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e540) {
            ctx->pc = 0x18E544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E540u;
            // 0x18e544: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E548u;
            goto label_18e548;
        }
    }
    ctx->pc = 0x18E548u;
label_18e548:
    // 0x18e548: 0x3e00008  jr          $ra
    ctx->pc = 0x18E548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E550u;
}
