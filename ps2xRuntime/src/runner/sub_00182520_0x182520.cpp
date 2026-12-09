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

// Function: sub_00182520
// Address: 0x182520 - 0x182540
void sub_00182520_0x182520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182520_0x182520");
#endif

    ctx->pc = 0x182520u;

    // 0x182520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182524: 0x47b40  sll         $t7, $a0, 13
    ctx->pc = 0x182524u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 13));
    // 0x182528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x182528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18252c: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x18252cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x182530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182534: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x182534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x182538: 0x8062fb0  j           func_18BEC0
    ctx->pc = 0x182538u;
    ctx->pc = 0x18253Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182538u;
    // 0x18253c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BEC0u, 0x182538u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182540u;
}
