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

// Function: sub_001A1EE8
// Address: 0x1a1ee8 - 0x1a1f50
void sub_001A1EE8_0x1a1ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1EE8_0x1a1ee8");
#endif

    ctx->pc = 0x1a1ee8u;

    // 0x1a1ee8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1a1ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1eec: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1a1eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1ef0: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x1a1ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1ef4: 0xc4c30008  lwc1        $f3, 0x8($a2)
    ctx->pc = 0x1a1ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a1ef8: 0x4603001a  mula.s      $f0, $f3
    ctx->pc = 0x1a1ef8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x1a1efc: 0x4601101d  msub.s      $f0, $f2, $f1
    ctx->pc = 0x1a1efcu;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1a1f00: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1a1f00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a1f04: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x1a1f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1f08: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1a1f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1f0c: 0xc4c20008  lwc1        $f2, 0x8($a2)
    ctx->pc = 0x1a1f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1f10: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x1a1f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a1f14: 0x4603001a  mula.s      $f0, $f3
    ctx->pc = 0x1a1f14u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x1a1f18: 0x4601101d  msub.s      $f0, $f2, $f1
    ctx->pc = 0x1a1f18u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1a1f1c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a1f1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a1f20: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1a1f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1f24: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a1f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1f28: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x1a1f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1f2c: 0xc4c30004  lwc1        $f3, 0x4($a2)
    ctx->pc = 0x1a1f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a1f30: 0x4603001a  mula.s      $f0, $f3
    ctx->pc = 0x1a1f30u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[3]));
    // 0x1a1f34: 0x4601101d  msub.s      $f0, $f2, $f1
    ctx->pc = 0x1a1f34u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1a1f38: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a1f38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1a1f3c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1a1f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1a1f40: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x1a1f40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1a1f44: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1F44u;
        // 0x1a1f48: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1F4Cu;
    // 0x1a1f4c: 0x0  nop
    ctx->pc = 0x1a1f4cu;
    // NOP
    ctx->pc = 0x1a1f50u;
}
