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

// Function: sub_001A1C60
// Address: 0x1a1c60 - 0x1a1c90
void sub_001A1C60_0x1a1c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1C60_0x1a1c60");
#endif

    ctx->pc = 0x1a1c60u;

    // 0x1a1c60: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x1a1c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1c64: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a1c64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1c68: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1a1c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1c6c: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1a1c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1c70: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x1a1c70u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x1a1c74: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x1a1c74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x1a1c78: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x1a1c78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1a1c7c: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x1a1c7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1a1c80: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x1a1c80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a1c84: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C84u;
        // 0x1a1c88: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1C8Cu;
    // 0x1a1c8c: 0x0  nop
    ctx->pc = 0x1a1c8cu;
    // NOP
    ctx->pc = 0x1a1c90u;
}
