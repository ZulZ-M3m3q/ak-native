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

// Function: sub_001BE148
// Address: 0x1be148 - 0x1be168
void sub_001BE148_0x1be148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE148_0x1be148");
#endif

    ctx->pc = 0x1be148u;

    // 0x1be148: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1be148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1be14c: 0x30a50003  andi        $a1, $a1, 0x3
    ctx->pc = 0x1be14cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x1be150: 0x240efff9  addiu       $t6, $zero, -0x7
    ctx->pc = 0x1be150u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    // 0x1be154: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1be154u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1be158: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1be158u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1be15c: 0x1e57825  or          $t7, $t7, $a1
    ctx->pc = 0x1be15cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 5));
    // 0x1be160: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE160u;
        // 0x1be164: 0xac8f0008  sw          $t7, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE168u;
}
