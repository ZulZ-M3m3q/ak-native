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

// Function: sub_00197A18
// Address: 0x197a18 - 0x197a30
void sub_00197A18_0x197a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197A18_0x197a18");
#endif

    ctx->pc = 0x197a18u;

    // 0x197a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197a1c: 0x248401c0  addiu       $a0, $a0, 0x1C0
    ctx->pc = 0x197a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 448));
    // 0x197a20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197a28: 0x806d080  j           func_1B4200
    ctx->pc = 0x197A28u;
    ctx->pc = 0x197A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197A28u;
    // 0x197a2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4200u, 0x197A28u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x197A30u;
}
