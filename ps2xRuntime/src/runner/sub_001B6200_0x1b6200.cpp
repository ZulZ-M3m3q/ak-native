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

// Function: sub_001B6200
// Address: 0x1b6200 - 0x1b6218
void sub_001B6200_0x1b6200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6200_0x1b6200");
#endif

    ctx->pc = 0x1b6200u;

    // 0x1b6200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b6200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b6204: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1b6204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1b6208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b6208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b620c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b620cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6210: 0x809313c  j           func_24C4F0
    ctx->pc = 0x1B6210u;
    ctx->pc = 0x1B6214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6210u;
    // 0x1b6214: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C4F0u, 0x1B6210u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B6218u;
}
