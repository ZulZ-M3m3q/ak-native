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

// Function: sub_001A1F80
// Address: 0x1a1f80 - 0x1a1fa8
void sub_001A1F80_0x1a1f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1F80_0x1a1f80");
#endif

    ctx->pc = 0x1a1f80u;

    // 0x1a1f80: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1a1f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1f84: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x1a1f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1f88: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x1a1f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1f8c: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x1a1f8cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x1a1f90: 0x4601081e  madda.s     $f1, $f1
    ctx->pc = 0x1a1f90u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1])));
    // 0x1a1f94: 0x4602101c  madd.s      $f0, $f2, $f2
    ctx->pc = 0x1a1f94u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x1a1f98: 0x460000c4  c1          0xC4
    ctx->pc = 0x1a1f98u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[0]);
    // 0x1a1f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1F9Cu;
        // 0x1a1fa0: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1FA4u;
    // 0x1a1fa4: 0x0  nop
    ctx->pc = 0x1a1fa4u;
    // NOP
    ctx->pc = 0x1a1fa8u;
}
