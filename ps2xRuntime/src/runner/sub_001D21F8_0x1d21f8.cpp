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

// Function: sub_001D21F8
// Address: 0x1d21f8 - 0x1d2230
void sub_001D21F8_0x1d21f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D21F8_0x1d21f8");
#endif

    switch (ctx->pc) {
        case 0x1d2208u: goto label_1d2208;
        default: break;
    }

    ctx->pc = 0x1d21f8u;

    // 0x1d21f8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d21f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d21fc: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1d21fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d2200: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d2200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d2204: 0x240e01ff  addiu       $t6, $zero, 0x1FF
    ctx->pc = 0x1d2204u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1d2208:
    // 0x1d2208: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x1d2208u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1d220c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1d220cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1d2210: 0x0  nop
    ctx->pc = 0x1d2210u;
    // NOP
    // 0x1d2214: 0x0  nop
    ctx->pc = 0x1d2214u;
    // NOP
    // 0x1d2218: 0x0  nop
    ctx->pc = 0x1d2218u;
    // NOP
    // 0x1d221c: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D221Cu;
    {
        const bool branch_taken_0x1d221c = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1D2220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D221Cu;
        // 0x1d2220: 0x25ef0040  addiu       $t7, $t7, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d221c) {
            ctx->pc = 0x1D2208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2208;
        }
    }
    ctx->pc = 0x1D2224u;
    // 0x1d2224: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D222Cu;
    // 0x1d222c: 0x0  nop
    ctx->pc = 0x1d222cu;
    // NOP
    ctx->pc = 0x1d2230u;
}
