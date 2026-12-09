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

// Function: sub_00241858
// Address: 0x241858 - 0x241878
void sub_00241858_0x241858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241858_0x241858");
#endif

    ctx->pc = 0x241858u;

    // 0x241858: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x241858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x24185c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x24185cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x241860: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x241860u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x241864: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x241864u;
    {
        const bool branch_taken_0x241864 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x241868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241864u;
        // 0x241868: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241864) {
            ctx->pc = 0x241870u;
            goto label_241870;
        }
    }
    ctx->pc = 0x24186Cu;
    // 0x24186c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24186cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241870:
    // 0x241870: 0x3e00008  jr          $ra
    ctx->pc = 0x241870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241878u;
}
