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

// Function: sub_002418B0
// Address: 0x2418b0 - 0x2418d0
void sub_002418B0_0x2418b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002418B0_0x2418b0");
#endif

    ctx->pc = 0x2418b0u;

    // 0x2418b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2418b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2418b4: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x2418b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2418b8: 0x25efb450  addiu       $t7, $t7, -0x4BB0
    ctx->pc = 0x2418b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947920));
    // 0x2418bc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x2418bcu;
    { uint32_t bits = FAST_READ32(0x37B450u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2418c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2418c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2418c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2418C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2418C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418C4u;
        // 0x2418c8: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2418C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2418CCu;
    // 0x2418cc: 0x0  nop
    ctx->pc = 0x2418ccu;
    // NOP
    ctx->pc = 0x2418d0u;
}
