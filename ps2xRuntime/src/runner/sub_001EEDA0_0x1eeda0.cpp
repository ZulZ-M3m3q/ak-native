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

// Function: sub_001EEDA0
// Address: 0x1eeda0 - 0x1eedc8
void sub_001EEDA0_0x1eeda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEDA0_0x1eeda0");
#endif

    ctx->pc = 0x1eeda0u;

    // 0x1eeda0: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x1eeda0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1eeda4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1eeda4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1eeda8: 0x8dee1388  lw          $t6, 0x1388($t7)
    ctx->pc = 0x1eeda8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x341388u));
    // 0x1eedac: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x1eedacu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1eedb0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1eedb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1eedb4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1eedb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1eedb8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1eedb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1eedbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEDBCu;
        // 0x1eedc0: 0x8de20000  lw          $v0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEDC4u;
    // 0x1eedc4: 0x0  nop
    ctx->pc = 0x1eedc4u;
    // NOP
    ctx->pc = 0x1eedc8u;
}
