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

// Function: sub_00109F08
// Address: 0x109f08 - 0x109f28
void sub_00109F08_0x109f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109F08_0x109f08");
#endif

    ctx->pc = 0x109f08u;

    // 0x109f08: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x109f08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x109f0c: 0x240dffe1  addiu       $t5, $zero, -0x1F
    ctx->pc = 0x109f0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
    // 0x109f10: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109f10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109f14: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x109f14u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3D1F74u));
    // 0x109f18: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x109f18u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x109f1c: 0x3e00008  jr          $ra
    ctx->pc = 0x109F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109F1Cu;
        // 0x109f20: 0xadee0314  sw          $t6, 0x314($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 788), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109F24u;
    // 0x109f24: 0x0  nop
    ctx->pc = 0x109f24u;
    // NOP
    ctx->pc = 0x109f28u;
}
