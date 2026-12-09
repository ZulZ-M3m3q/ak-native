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

// Function: sub_0024CCF0
// Address: 0x24ccf0 - 0x24cd18
void sub_0024CCF0_0x24ccf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CCF0_0x24ccf0");
#endif

    switch (ctx->pc) {
        case 0x24cd00u: goto label_24cd00;
        default: break;
    }

    ctx->pc = 0x24ccf0u;

    // 0x24ccf0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24ccf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24ccf4: 0x25ef8ec8  addiu       $t7, $t7, -0x7138
    ctx->pc = 0x24ccf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938312));
    // 0x24ccf8: 0x3e00008  jr          $ra
    ctx->pc = 0x24CCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CCF8u;
        // 0x24ccfc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CD00u;
label_24cd00:
    // 0x24cd00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24cd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24cd04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24cd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24cd08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24cd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24cd0c: 0x8067c6a  j           func_19F1A8
    ctx->pc = 0x24CD0Cu;
    ctx->pc = 0x24CD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24CD0Cu;
    // 0x24cd10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F1A8u;
    sub_0019F1A8_0x19f1a8(rdram, ctx, runtime); return;
    ctx->pc = 0x24CD14u;
    // 0x24cd14: 0x0  nop
    ctx->pc = 0x24cd14u;
    // NOP
    ctx->pc = 0x24cd18u;
}
