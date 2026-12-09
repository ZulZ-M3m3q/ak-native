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

// Function: sub_00131148
// Address: 0x131148 - 0x131160
void sub_00131148_0x131148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131148_0x131148");
#endif

    ctx->pc = 0x131148u;

    // 0x131148: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13114c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13114cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x131150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x131150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131154: 0x805cb48  j           func_172D20
    ctx->pc = 0x131154u;
    ctx->pc = 0x131158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131154u;
    // 0x131158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172D20u, 0x131154u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13115Cu;
    // 0x13115c: 0x0  nop
    ctx->pc = 0x13115cu;
    // NOP
    ctx->pc = 0x131160u;
}
