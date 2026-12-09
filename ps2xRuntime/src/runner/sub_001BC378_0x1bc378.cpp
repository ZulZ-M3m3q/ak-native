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

// Function: sub_001BC378
// Address: 0x1bc378 - 0x1bc390
void sub_001BC378_0x1bc378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC378_0x1bc378");
#endif

    ctx->pc = 0x1bc378u;

    // 0x1bc378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bc378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bc37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bc37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bc380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bc380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc384: 0x806f0ca  j           func_1BC328
    ctx->pc = 0x1BC384u;
    ctx->pc = 0x1BC388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC384u;
    // 0x1bc388: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC328u, 0x1BC384u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BC38Cu;
    // 0x1bc38c: 0x0  nop
    ctx->pc = 0x1bc38cu;
    // NOP
    ctx->pc = 0x1bc390u;
}
