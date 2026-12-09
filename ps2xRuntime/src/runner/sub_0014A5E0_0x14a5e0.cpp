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

// Function: sub_0014A5E0
// Address: 0x14a5e0 - 0x14a5f8
void sub_0014A5E0_0x14a5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A5E0_0x14a5e0");
#endif

    ctx->pc = 0x14a5e0u;

    // 0x14a5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14a5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14a5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14a5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14a5e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14a5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a5ec: 0x8052910  j           func_14A440
    ctx->pc = 0x14A5ECu;
    ctx->pc = 0x14A5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A5ECu;
    // 0x14a5f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A440u, 0x14A5ECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14A5F4u;
    // 0x14a5f4: 0x0  nop
    ctx->pc = 0x14a5f4u;
    // NOP
    ctx->pc = 0x14a5f8u;
}
