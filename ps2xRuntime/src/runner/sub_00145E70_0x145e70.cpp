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

// Function: sub_00145E70
// Address: 0x145e70 - 0x145e88
void sub_00145E70_0x145e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145E70_0x145e70");
#endif

    ctx->pc = 0x145e70u;

    // 0x145e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x145e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x145e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x145e78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x145e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145e7c: 0x80515e8  j           func_1457A0
    ctx->pc = 0x145E7Cu;
    ctx->pc = 0x145E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145E7Cu;
    // 0x145e80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1457A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1457A0u, 0x145E7Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x145E84u;
    // 0x145e84: 0x0  nop
    ctx->pc = 0x145e84u;
    // NOP
    ctx->pc = 0x145e88u;
}
