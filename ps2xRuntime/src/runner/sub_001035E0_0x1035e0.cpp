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

// Function: sub_001035E0
// Address: 0x1035e0 - 0x1035f8
void sub_001035E0_0x1035e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001035E0_0x1035e0");
#endif

    ctx->pc = 0x1035e0u;

    // 0x1035e0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1035e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1035e4: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1035E4u;
    {
        const bool branch_taken_0x1035e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1035E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035E4u;
        // 0x1035e8: 0xa47821  addu        $t7, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1035e4) {
            ctx->pc = 0x1035F0u;
            goto label_1035f0;
        }
    }
    ctx->pc = 0x1035ECu;
    // 0x1035ec: 0xa1e60090  sb          $a2, 0x90($t7)
    ctx->pc = 0x1035ecu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 144), (uint8_t)GPR_U32(ctx, 6));
label_1035f0:
    // 0x1035f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1035F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1035F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1035F8u;
}
