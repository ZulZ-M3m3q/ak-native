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

// Function: sub_001B6B20
// Address: 0x1b6b20 - 0x1b6b38
void sub_001B6B20_0x1b6b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6B20_0x1b6b20");
#endif

    ctx->pc = 0x1b6b20u;

    // 0x1b6b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b6b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b6b24: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1b6b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1b6b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b6b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b6b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b6b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6b30: 0x8067f5a  j           func_19FD68
    ctx->pc = 0x1B6B30u;
    ctx->pc = 0x1B6B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6B30u;
    // 0x1b6b34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD68u, 0x1B6B30u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B6B38u;
}
