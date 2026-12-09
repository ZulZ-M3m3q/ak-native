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

// Function: sub_001A1C28
// Address: 0x1a1c28 - 0x1a1c60
void sub_001A1C28_0x1a1c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1C28_0x1a1c28");
#endif

    ctx->pc = 0x1a1c28u;

    // 0x1a1c28: 0xc4c20008  lwc1        $f2, 0x8($a2)
    ctx->pc = 0x1a1c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1c2c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a1c2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1c30: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1a1c30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a1c34: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1a1c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1c38: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x1a1c38u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1a1c3c: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x1a1c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1a1c40: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x1a1c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1c44: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1a1c44u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1a1c48: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x1a1c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1c4c: 0xe4830008  swc1        $f3, 0x8($a0)
    ctx->pc = 0x1a1c4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1a1c50: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1a1c50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1a1c54: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x1a1c54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a1c58: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C58u;
        // 0x1a1c5c: 0xe4800004  swc1        $f0, 0x4($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1C60u;
}
