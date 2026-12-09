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

// Function: sub_00165718
// Address: 0x165718 - 0x165790
void sub_00165718_0x165718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165718_0x165718");
#endif

    ctx->pc = 0x165718u;

    // 0x165718: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x165718u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x16571c: 0x25ef7988  addiu       $t7, $t7, 0x7988
    ctx->pc = 0x16571cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31112));
    // 0x165720: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x165720u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x287994u));
    // 0x165724: 0xe5ec0014  swc1        $f12, 0x14($t7)
    ctx->pc = 0x165724u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x28799Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x28799Cu, _value); } while (0); }
    // 0x165728: 0xe5ee0018  swc1        $f14, 0x18($t7)
    ctx->pc = 0x165728u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2879A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2879A0u, _value); } while (0); }
    // 0x16572c: 0xe5ed001c  swc1        $f13, 0x1C($t7)
    ctx->pc = 0x16572cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2879A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2879A4u, _value); } while (0); }
    // 0x165730: 0x19c00008  blez        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x165730u;
    {
        const bool branch_taken_0x165730 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x165734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165730u;
        // 0x165734: 0xe5ef0020  swc1        $f15, 0x20($t7) (Delay Slot)
        { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x165730) {
            ctx->pc = 0x165754u;
            goto label_165754;
        }
    }
    ctx->pc = 0x165738u;
    // 0x165738: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x165738u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16573c: 0x460c7001  sub.s       $f0, $f14, $f12
    ctx->pc = 0x16573cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[14], ctx->f[12]);
    // 0x165740: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x165740u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x165744: 0x0  nop
    ctx->pc = 0x165744u;
    // NOP
    // 0x165748: 0x0  nop
    ctx->pc = 0x165748u;
    // NOP
    // 0x16574c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x16574cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x165750: 0xe5e00024  swc1        $f0, 0x24($t7)
    ctx->pc = 0x165750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 36), bits); }
label_165754:
    // 0x165754: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x165754u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x165758: 0x19c0000a  blez        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x165758u;
    {
        const bool branch_taken_0x165758 = (GPR_S64(ctx, 14) <= 0);
        if (branch_taken_0x165758) {
            ctx->pc = 0x165784u;
            goto label_165784;
        }
    }
    ctx->pc = 0x165760u;
    // 0x165760: 0xc5e00020  lwc1        $f0, 0x20($t7)
    ctx->pc = 0x165760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x165764: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x165764u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x165768: 0xc5e1001c  lwc1        $f1, 0x1C($t7)
    ctx->pc = 0x165768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16576c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x16576cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x165770: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x165770u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x165774: 0x0  nop
    ctx->pc = 0x165774u;
    // NOP
    // 0x165778: 0x0  nop
    ctx->pc = 0x165778u;
    // NOP
    // 0x16577c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x16577cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x165780: 0xe5e00028  swc1        $f0, 0x28($t7)
    ctx->pc = 0x165780u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 40), bits); }
label_165784:
    // 0x165784: 0x3e00008  jr          $ra
    ctx->pc = 0x165784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16578Cu;
    // 0x16578c: 0x0  nop
    ctx->pc = 0x16578cu;
    // NOP
    ctx->pc = 0x165790u;
}
