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

// Function: sub_001073C0
// Address: 0x1073c0 - 0x1073d8
void sub_001073C0_0x1073c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001073C0_0x1073c0");
#endif

    ctx->pc = 0x1073c0u;

    // 0x1073c0: 0x3c0f003c  lui         $t7, 0x3C
    ctx->pc = 0x1073c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)60 << 16));
    // 0x1073c4: 0x340e8000  ori         $t6, $zero, 0x8000
    ctx->pc = 0x1073c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1073c8: 0x25ef7250  addiu       $t7, $t7, 0x7250
    ctx->pc = 0x1073c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29264));
    // 0x1073cc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1073ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1073d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1073D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1073D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073D0u;
        // 0x1073d4: 0xade02a00  sw          $zero, 0x2A00($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 10752), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1073D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1073D8u;
}
