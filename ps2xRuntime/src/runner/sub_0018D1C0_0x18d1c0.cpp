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

// Function: sub_0018D1C0
// Address: 0x18d1c0 - 0x18d1e0
void sub_0018D1C0_0x18d1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D1C0_0x18d1c0");
#endif

    ctx->pc = 0x18d1c0u;

    // 0x18d1c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18d1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18d1c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18d1c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d1c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d1cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18d1ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d1d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x18d1d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d1d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d1d8: 0x8072a80  j           func_1CAA00
    ctx->pc = 0x18D1D8u;
    ctx->pc = 0x18D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D1D8u;
    // 0x18d1dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAA00u, 0x18D1D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18D1E0u;
}
