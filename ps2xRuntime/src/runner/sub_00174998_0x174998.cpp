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

// Function: sub_00174998
// Address: 0x174998 - 0x1749d8
void sub_00174998_0x174998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174998_0x174998");
#endif

    ctx->pc = 0x174998u;

    // 0x174998: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x174998u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17499c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x17499cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1749a0: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x1749a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1749a4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1749A4u;
    {
        const bool branch_taken_0x1749a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1749A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1749A4u;
        // 0x1749a8: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1749a4) {
            ctx->pc = 0x1749B0u;
            goto label_1749b0;
        }
    }
    ctx->pc = 0x1749ACu;
    // 0x1749ac: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1749acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_1749b0:
    // 0x1749b0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1749b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1749b4: 0x25efff90  addiu       $t7, $t7, -0x70
    ctx->pc = 0x1749b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967184));
    // 0x1749b8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1749B8u;
    {
        const bool branch_taken_0x1749b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1749BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1749B8u;
        // 0x1749bc: 0xade40064  sw          $a0, 0x64($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1749b8) {
            ctx->pc = 0x1749CCu;
            goto label_1749cc;
        }
    }
    ctx->pc = 0x1749C0u;
    // 0x1749c0: 0xe5ec006c  swc1        $f12, 0x6C($t7)
    ctx->pc = 0x1749c0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 108), bits); }
    // 0x1749c4: 0xa5e50068  sh          $a1, 0x68($t7)
    ctx->pc = 0x1749c4u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 104), (uint16_t)GPR_U32(ctx, 5));
    // 0x1749c8: 0xa5e6006a  sh          $a2, 0x6A($t7)
    ctx->pc = 0x1749c8u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 106), (uint16_t)GPR_U32(ctx, 6));
label_1749cc:
    // 0x1749cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1749CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1749CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1749D4u;
    // 0x1749d4: 0x0  nop
    ctx->pc = 0x1749d4u;
    // NOP
    ctx->pc = 0x1749d8u;
}
