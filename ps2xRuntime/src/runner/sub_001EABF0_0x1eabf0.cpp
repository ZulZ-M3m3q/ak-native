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

// Function: sub_001EABF0
// Address: 0x1eabf0 - 0x1eac10
void sub_001EABF0_0x1eabf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EABF0_0x1eabf0");
#endif

    ctx->pc = 0x1eabf0u;

    // 0x1eabf0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1eabf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1eabf4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1eabf4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1eabf8: 0x91cc7198  lbu         $t4, 0x7198($t6)
    ctx->pc = 0x1eabf8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x377198u));
    // 0x1eabfc: 0x8dedfff4  lw          $t5, -0xC($t7)
    ctx->pc = 0x1eabfcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x1eac00: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1eac00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1eac04: 0xa1ec0000  sb          $t4, 0x0($t7)
    ctx->pc = 0x1eac04u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 12));
    // 0x1eac08: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC08u;
        // 0x1eac0c: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAC10u;
}
