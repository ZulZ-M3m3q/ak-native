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

// Function: sub_00110CC8
// Address: 0x110cc8 - 0x110cf0
void sub_00110CC8_0x110cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110CC8_0x110cc8");
#endif

    ctx->pc = 0x110cc8u;

    // 0x110cc8: 0x8f8e8510  lw          $t6, -0x7AF0($gp)
    ctx->pc = 0x110cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935824)));
    // 0x110ccc: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x110CCCu;
    {
        const bool branch_taken_0x110ccc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x110CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110CCCu;
        // 0x110cd0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110ccc) {
            ctx->pc = 0x110CE4u;
            goto label_110ce4;
        }
    }
    ctx->pc = 0x110CD4u;
    // 0x110cd4: 0x8dce0040  lw          $t6, 0x40($t6)
    ctx->pc = 0x110cd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x110cd8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x110cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x110cdc: 0x39ef0004  xori        $t7, $t7, 0x4
    ctx->pc = 0x110cdcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)4);
    // 0x110ce0: 0x2def0001  sltiu       $t7, $t7, 0x1
    ctx->pc = 0x110ce0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_110ce4:
    // 0x110ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x110CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110CE4u;
        // 0x110ce8: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110CECu;
    // 0x110cec: 0x0  nop
    ctx->pc = 0x110cecu;
    // NOP
    ctx->pc = 0x110cf0u;
}
