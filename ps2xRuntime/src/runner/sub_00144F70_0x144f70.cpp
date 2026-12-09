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

// Function: sub_00144F70
// Address: 0x144f70 - 0x144f88
void sub_00144F70_0x144f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144F70_0x144f70");
#endif

    ctx->pc = 0x144f70u;

    // 0x144f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x144f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x144f74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x144f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x144f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x144f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144f7c: 0x8051380  j           func_144E00
    ctx->pc = 0x144F7Cu;
    ctx->pc = 0x144F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144F7Cu;
    // 0x144f80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144E00u, 0x144F7Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x144F84u;
    // 0x144f84: 0x0  nop
    ctx->pc = 0x144f84u;
    // NOP
    ctx->pc = 0x144f88u;
}
