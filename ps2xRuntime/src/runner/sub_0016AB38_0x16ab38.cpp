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

// Function: sub_0016AB38
// Address: 0x16ab38 - 0x16aba0
void sub_0016AB38_0x16ab38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AB38_0x16ab38");
#endif

    switch (ctx->pc) {
        case 0x16ab70u: goto label_16ab70;
        default: break;
    }

    ctx->pc = 0x16ab38u;

label_16ab38:
    // 0x16ab38: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x16ab38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x16ab3c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x16ab3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16ab40: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x16ab40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x16ab44: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x16ab44u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16ab48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16ab48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16ab4c: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x16ab4cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x16ab50: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x16ab50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16ab54: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x16AB54u;
    {
        const bool branch_taken_0x16ab54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AB54u;
        // 0x16ab58: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ab54) {
            ctx->pc = 0x16AB68u;
            goto label_16ab68;
        }
    }
    ctx->pc = 0x16AB5Cu;
    // 0x16ab5c: 0x25efb0f4  addiu       $t7, $t7, -0x4F0C
    ctx->pc = 0x16ab5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947060));
    // 0x16ab60: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16ab60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ab64: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x16ab64u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
label_16ab68:
    // 0x16ab68: 0x3e00008  jr          $ra
    ctx->pc = 0x16AB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AB68u;
        // 0x16ab6c: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AB70u;
label_16ab70:
    // 0x16ab70: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16ab70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16ab74: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16ab74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16ab78: 0x25efb0f8  addiu       $t7, $t7, -0x4F08
    ctx->pc = 0x16ab78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947064));
    // 0x16ab7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16ab7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16ab80: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16ab80u;
    { uint32_t bits = FAST_READ32(0x37B0F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ab84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16ab84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ab88: 0x0  nop
    ctx->pc = 0x16ab88u;
    // NOP
    // 0x16ab8c: 0x0  nop
    ctx->pc = 0x16ab8cu;
    // NOP
    // 0x16ab90: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x16ab90u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x16ab94: 0x805aace  j           func_16AB38
    ctx->pc = 0x16AB94u;
    ctx->pc = 0x16AB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AB94u;
    // 0x16ab98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AB38u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_16ab38;
    ctx->pc = 0x16AB9Cu;
    // 0x16ab9c: 0x0  nop
    ctx->pc = 0x16ab9cu;
    // NOP
    ctx->pc = 0x16aba0u;
}
