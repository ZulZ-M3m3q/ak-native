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

// Function: sub_0018BD28
// Address: 0x18bd28 - 0x18bd40
void sub_0018BD28_0x18bd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BD28_0x18bd28");
#endif

    ctx->pc = 0x18bd28u;

    // 0x18bd28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18bd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18bd2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18bd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18bd30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18bd30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18bd34: 0x8062a6c  j           func_18A9B0
    ctx->pc = 0x18BD34u;
    ctx->pc = 0x18BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BD34u;
    // 0x18bd38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9B0u, 0x18BD34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18BD3Cu;
    // 0x18bd3c: 0x0  nop
    ctx->pc = 0x18bd3cu;
    // NOP
    ctx->pc = 0x18bd40u;
}
