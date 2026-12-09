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

// Function: sub_0018E658
// Address: 0x18e658 - 0x18e6a0
void sub_0018E658_0x18e658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E658_0x18e658");
#endif

    switch (ctx->pc) {
        case 0x18e680u: goto label_18e680;
        default: break;
    }

    ctx->pc = 0x18e658u;

    // 0x18e658: 0x46106034  c.lt.s      $f12, $f16
    ctx->pc = 0x18e658u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[16])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e65c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x18E65Cu;
    {
        const bool branch_taken_0x18e65c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e65c) {
            ctx->pc = 0x18E678u;
            goto label_18e678;
        }
    }
    ctx->pc = 0x18E664u;
    // 0x18e664: 0x460e8034  c.lt.s      $f16, $f14
    ctx->pc = 0x18e664u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[16], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18e668: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x18E668u;
    {
        const bool branch_taken_0x18e668 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E668u;
        // 0x18e66c: 0x460e6032  c.eq.s      $f12, $f14 (Delay Slot)
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[14])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e668) {
            ctx->pc = 0x18E678u;
            goto label_18e678;
        }
    }
    ctx->pc = 0x18E670u;
    // 0x18e670: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x18E670u;
    {
        const bool branch_taken_0x18e670 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e670) {
            ctx->pc = 0x18E674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E670u;
            // 0x18e674: 0x460f6801  sub.s       $f0, $f13, $f15 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[15]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E680u;
            goto label_18e680;
        }
    }
    ctx->pc = 0x18E678u;
label_18e678:
    // 0x18e678: 0x3e00008  jr          $ra
    ctx->pc = 0x18E678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E678u;
        // 0x18e67c: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E680u;
label_18e680:
    // 0x18e680: 0x460e6041  sub.s       $f1, $f12, $f14
    ctx->pc = 0x18e680u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[14]);
    // 0x18e684: 0x460e8081  sub.s       $f2, $f16, $f14
    ctx->pc = 0x18e684u;
    ctx->f[2] = FPU_SUB_S(ctx->f[16], ctx->f[14]);
    // 0x18e688: 0x0  nop
    ctx->pc = 0x18e688u;
    // NOP
    // 0x18e68c: 0x0  nop
    ctx->pc = 0x18e68cu;
    // NOP
    // 0x18e690: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18e690u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x18e694: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x18e694u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x18e698: 0x3e00008  jr          $ra
    ctx->pc = 0x18E698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E698u;
        // 0x18e69c: 0x460f0000  add.s       $f0, $f0, $f15 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[15]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E6A0u;
}
