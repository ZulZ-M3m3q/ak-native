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

// Function: sub_00241890
// Address: 0x241890 - 0x2418b0
void sub_00241890_0x241890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241890_0x241890");
#endif

    ctx->pc = 0x241890u;

    // 0x241890: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x241890u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x241894: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x241894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x241898: 0x25efb44c  addiu       $t7, $t7, -0x4BB4
    ctx->pc = 0x241898u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947916));
    // 0x24189c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x24189cu;
    { uint32_t bits = FAST_READ32(0x37B44Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2418a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2418a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2418a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2418A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2418A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418A4u;
        // 0x2418a8: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2418A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2418ACu;
    // 0x2418ac: 0x0  nop
    ctx->pc = 0x2418acu;
    // NOP
    ctx->pc = 0x2418b0u;
}
