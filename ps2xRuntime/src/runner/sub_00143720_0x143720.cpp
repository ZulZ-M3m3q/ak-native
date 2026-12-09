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

// Function: sub_00143720
// Address: 0x143720 - 0x143738
void sub_00143720_0x143720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143720_0x143720");
#endif

    ctx->pc = 0x143720u;

    // 0x143720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x143724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x143724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x143728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x143728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14372c: 0x8050d0c  j           func_143430
    ctx->pc = 0x14372Cu;
    ctx->pc = 0x143730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14372Cu;
    // 0x143730: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143430u, 0x14372Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x143734u;
    // 0x143734: 0x0  nop
    ctx->pc = 0x143734u;
    // NOP
    ctx->pc = 0x143738u;
}
