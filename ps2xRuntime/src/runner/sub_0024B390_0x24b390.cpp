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

// Function: sub_0024B390
// Address: 0x24b390 - 0x24b3a8
void sub_0024B390_0x24b390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B390_0x24b390");
#endif

    ctx->pc = 0x24b390u;

    // 0x24b390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b394: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24b394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24b39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b3a0: 0x806e8fe  j           func_1BA3F8
    ctx->pc = 0x24B3A0u;
    ctx->pc = 0x24B3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B3A0u;
    // 0x24b3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA3F8u, 0x24B3A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24B3A8u;
}
