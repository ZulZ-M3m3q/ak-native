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

// Function: sub_001A0D80
// Address: 0x1a0d80 - 0x1a0db0
void sub_001A0D80_0x1a0d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0D80_0x1a0d80");
#endif

    switch (ctx->pc) {
        case 0x1a0d90u: goto label_1a0d90;
        default: break;
    }

    ctx->pc = 0x1a0d80u;

    // 0x1a0d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0d88: 0xc06836c  jal         func_1A0DB0
    ctx->pc = 0x1A0D88u;
    SET_GPR_U32(ctx, 31, 0x1A0D90u);
    ctx->pc = 0x1A0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DB0u, 0x1A0D88u, 0x1A0D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0D90u;
label_1a0d90:
    // 0x1a0d90: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1a0d90u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1a0d94: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0d94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0d98: 0x25efb91c  addiu       $t7, $t7, -0x46E4
    ctx->pc = 0x1a0d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949148));
    // 0x1a0d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0da0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a0da0u;
    { uint32_t bits = FAST_READ32(0x37B91Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0da4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a0da4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a0da8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0DA8u;
        // 0x1a0dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0DB0u;
}
