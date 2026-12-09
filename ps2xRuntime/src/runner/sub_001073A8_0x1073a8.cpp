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

// Function: sub_001073A8
// Address: 0x1073a8 - 0x1073c0
void sub_001073A8_0x1073a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001073A8_0x1073a8");
#endif

    ctx->pc = 0x1073a8u;

    // 0x1073a8: 0x3c0f003c  lui         $t7, 0x3C
    ctx->pc = 0x1073a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)60 << 16));
    // 0x1073ac: 0x340e8000  ori         $t6, $zero, 0x8000
    ctx->pc = 0x1073acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1073b0: 0x25ef7250  addiu       $t7, $t7, 0x7250
    ctx->pc = 0x1073b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29264));
    // 0x1073b4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1073b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1073b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1073B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1073BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1073B8u;
        // 0x1073bc: 0x8de22a08  lw          $v0, 0x2A08($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 10760)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1073B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1073C0u;
}
