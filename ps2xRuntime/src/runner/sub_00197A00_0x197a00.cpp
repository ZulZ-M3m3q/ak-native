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

// Function: sub_00197A00
// Address: 0x197a00 - 0x197a18
void sub_00197A00_0x197a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197A00_0x197a00");
#endif

    ctx->pc = 0x197a00u;

    // 0x197a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197a04: 0x248401c0  addiu       $a0, $a0, 0x1C0
    ctx->pc = 0x197a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 448));
    // 0x197a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x197a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x197a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x197a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197a10: 0x806d07a  j           func_1B41E8
    ctx->pc = 0x197A10u;
    ctx->pc = 0x197A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197A10u;
    // 0x197a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B41E8u, 0x197A10u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x197A18u;
}
