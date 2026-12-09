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

// Function: sub_001A1C90
// Address: 0x1a1c90 - 0x1a1cd8
void sub_001A1C90_0x1a1c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1C90_0x1a1c90");
#endif

    ctx->pc = 0x1a1c90u;

    // 0x1a1c90: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a1c90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a1c94: 0x25efb990  addiu       $t7, $t7, -0x4670
    ctx->pc = 0x1a1c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949264));
    // 0x1a1c98: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x1a1c98u;
    { uint32_t bits = FAST_READ32(0x37B990u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1a1c9c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1a1c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1ca0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a1ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1ca4: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x1a1ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1ca8: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1a1ca8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1a1cac: 0x4601081e  madda.s     $f1, $f1
    ctx->pc = 0x1a1cacu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1])));
    // 0x1a1cb0: 0x460210dc  madd.s      $f3, $f2, $f2
    ctx->pc = 0x1a1cb0u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1a1cb4: 0x460320d6  rsqrt.s     $f3, $f4, $f3
    ctx->pc = 0x1a1cb4u;
    ctx->f[3] = FPU_RSQRT_S(ctx->f[4], ctx->f[3]);
    // 0x1a1cb8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1a1cb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x1a1cbc: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1a1cbcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1a1cc0: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1a1cc0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1a1cc4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1a1cc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a1cc8: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x1a1cc8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1a1ccc: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x1a1cccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1a1cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CD0u;
        // 0x1a1cd4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1CD8u;
}
