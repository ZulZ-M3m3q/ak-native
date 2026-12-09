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

// Function: sub_001B05B0
// Address: 0x1b05b0 - 0x1b05d8
void sub_001B05B0_0x1b05b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B05B0_0x1b05b0");
#endif

    ctx->pc = 0x1b05b0u;

    // 0x1b05b0: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b05b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1b05b4: 0x278da08c  addiu       $t5, $gp, -0x5F74
    ctx->pc = 0x1b05b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942860));
    // 0x1b05b8: 0x25ef3c80  addiu       $t7, $t7, 0x3C80
    ctx->pc = 0x1b05b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
    // 0x1b05bc: 0x8dec0014  lw          $t4, 0x14($t7)
    ctx->pc = 0x1b05bcu;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1b05c0: 0x258e0140  addiu       $t6, $t4, 0x140
    ctx->pc = 0x1b05c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 320));
    // 0x1b05c4: 0x258b00a0  addiu       $t3, $t4, 0xA0
    ctx->pc = 0x1b05c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 160));
    // 0x1b05c8: 0xadee0014  sw          $t6, 0x14($t7)
    ctx->pc = 0x1b05c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x1b05cc: 0xadab0000  sw          $t3, 0x0($t5)
    ctx->pc = 0x1b05ccu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
    // 0x1b05d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B05D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B05D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B05D0u;
        // 0x1b05d4: 0xaf8ca088  sw          $t4, -0x5F78($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942856), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B05D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B05D8u;
}
