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

// Function: sub_001012A0
// Address: 0x1012a0 - 0x1012b8
void sub_001012A0_0x1012a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001012A0_0x1012a0");
#endif

    ctx->pc = 0x1012a0u;

    // 0x1012a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1012a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1012a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1012a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1012a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1012a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1012ac: 0x8076760  j           func_1D9D80
    ctx->pc = 0x1012ACu;
    ctx->pc = 0x1012B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1012ACu;
    // 0x1012b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9D80u, 0x1012ACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1012B4u;
    // 0x1012b4: 0x0  nop
    ctx->pc = 0x1012b4u;
    // NOP
    ctx->pc = 0x1012b8u;
}
