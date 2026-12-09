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

// Function: sub_001F2270
// Address: 0x1f2270 - 0x1f2290
void sub_001F2270_0x1f2270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2270_0x1f2270");
#endif

    ctx->pc = 0x1f2270u;

    // 0x1f2270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f2270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f2274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f2274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f2278: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1f2278u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f227c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f227cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f2280: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1f2280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2284: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f2284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2288: 0x807fb4c  j           func_1FED30
    ctx->pc = 0x1F2288u;
    ctx->pc = 0x1F228Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2288u;
    // 0x1f228c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FED30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FED30u, 0x1F2288u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F2290u;
}
