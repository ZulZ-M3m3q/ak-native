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

// Function: sub_00225C58
// Address: 0x225c58 - 0x225c88
void sub_00225C58_0x225c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225C58_0x225c58");
#endif

    ctx->pc = 0x225c58u;

    // 0x225c58: 0x248e0040  addiu       $t6, $a0, 0x40
    ctx->pc = 0x225c58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x225c5c: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x225c5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x225c60: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x225c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x225c64: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x225c64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225c68: 0xc5c00010  lwc1        $f0, 0x10($t6)
    ctx->pc = 0x225c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x225c6c: 0xc5c10024  lwc1        $f1, 0x24($t6)
    ctx->pc = 0x225c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x225c70: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x225c70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x225c74: 0xa08f0040  sb          $t7, 0x40($a0)
    ctx->pc = 0x225c74u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x225c78: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x225c78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x225c7c: 0xe5c00010  swc1        $f0, 0x10($t6)
    ctx->pc = 0x225c7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 16), bits); }
    // 0x225c80: 0x3e00008  jr          $ra
    ctx->pc = 0x225C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225C80u;
        // 0x225c84: 0xe5c10024  swc1        $f1, 0x24($t6) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225C88u;
}
