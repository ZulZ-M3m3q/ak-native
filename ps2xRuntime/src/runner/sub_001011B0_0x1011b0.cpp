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

// Function: sub_001011B0
// Address: 0x1011b0 - 0x1011c8
void sub_001011B0_0x1011b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001011B0_0x1011b0");
#endif

    ctx->pc = 0x1011b0u;

    // 0x1011b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1011b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1011b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1011b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1011b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1011b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1011bc: 0x8075fec  j           func_1D7FB0
    ctx->pc = 0x1011BCu;
    ctx->pc = 0x1011C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1011BCu;
    // 0x1011c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7FB0u, 0x1011BCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1011C4u;
    // 0x1011c4: 0x0  nop
    ctx->pc = 0x1011c4u;
    // NOP
    ctx->pc = 0x1011c8u;
}
