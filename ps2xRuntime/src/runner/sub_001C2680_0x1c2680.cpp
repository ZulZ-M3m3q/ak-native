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

// Function: sub_001C2680
// Address: 0x1c2680 - 0x1c26a8
void sub_001C2680_0x1c2680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2680_0x1c2680");
#endif

    ctx->pc = 0x1c2680u;

    // 0x1c2680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c2680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c2684: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1c2684u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c2688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c268c: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1c268cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c2690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c2690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2694: 0x2484001e  addiu       $a0, $a0, 0x1E
    ctx->pc = 0x1c2694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30));
    // 0x1c2698: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1c2698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c269c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c269cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c26a0: 0x806e696  j           func_1B9A58
    ctx->pc = 0x1C26A0u;
    ctx->pc = 0x1C26A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C26A0u;
    // 0x1c26a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9A58u, 0x1C26A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C26A8u;
}
