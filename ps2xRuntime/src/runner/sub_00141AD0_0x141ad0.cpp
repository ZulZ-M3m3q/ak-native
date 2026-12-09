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

// Function: sub_00141AD0
// Address: 0x141ad0 - 0x141b20
void sub_00141AD0_0x141ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141AD0_0x141ad0");
#endif

    ctx->pc = 0x141ad0u;

    // 0x141ad0: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141ad4: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x141AD4u;
    {
        const bool branch_taken_0x141ad4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x141ad4) {
            ctx->pc = 0x141B14u;
            goto label_141b14;
        }
    }
    ctx->pc = 0x141ADCu;
    // 0x141adc: 0xade40060  sw          $a0, 0x60($t7)
    ctx->pc = 0x141adcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 96), GPR_U32(ctx, 4));
    // 0x141ae0: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141ae4: 0xade50064  sw          $a1, 0x64($t7)
    ctx->pc = 0x141ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 100), GPR_U32(ctx, 5));
    // 0x141ae8: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141aec: 0xadca0078  sw          $t2, 0x78($t6)
    ctx->pc = 0x141aecu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 120), GPR_U32(ctx, 10));
    // 0x141af0: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141af0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141af4: 0xade80068  sw          $t0, 0x68($t7)
    ctx->pc = 0x141af4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 104), GPR_U32(ctx, 8));
    // 0x141af8: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141af8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141afc: 0xadc9006c  sw          $t1, 0x6C($t6)
    ctx->pc = 0x141afcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 108), GPR_U32(ctx, 9));
    // 0x141b00: 0x8f8f8c88  lw          $t7, -0x7378($gp)
    ctx->pc = 0x141b00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141b04: 0xadeb007c  sw          $t3, 0x7C($t7)
    ctx->pc = 0x141b04u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 124), GPR_U32(ctx, 11));
    // 0x141b08: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141b08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141b0c: 0xadc70074  sw          $a3, 0x74($t6)
    ctx->pc = 0x141b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 116), GPR_U32(ctx, 7));
    // 0x141b10: 0xadc60070  sw          $a2, 0x70($t6)
    ctx->pc = 0x141b10u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 112), GPR_U32(ctx, 6));
label_141b14:
    // 0x141b14: 0x3e00008  jr          $ra
    ctx->pc = 0x141B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141B1Cu;
    // 0x141b1c: 0x0  nop
    ctx->pc = 0x141b1cu;
    // NOP
    ctx->pc = 0x141b20u;
}
