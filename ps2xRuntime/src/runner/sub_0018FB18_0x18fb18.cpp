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

// Function: sub_0018FB18
// Address: 0x18fb18 - 0x18fb38
void sub_0018FB18_0x18fb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FB18_0x18fb18");
#endif

    ctx->pc = 0x18fb18u;

    // 0x18fb18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fb1c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x18fb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x18fb20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fb24: 0x2484bb40  addiu       $a0, $a0, -0x44C0
    ctx->pc = 0x18fb24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949696));
    // 0x18fb28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fb2c: 0x8064124  j           func_190490
    ctx->pc = 0x18FB2Cu;
    ctx->pc = 0x18FB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FB2Cu;
    // 0x18fb30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190490u, 0x18FB2Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FB34u;
    // 0x18fb34: 0x0  nop
    ctx->pc = 0x18fb34u;
    // NOP
    ctx->pc = 0x18fb38u;
}
