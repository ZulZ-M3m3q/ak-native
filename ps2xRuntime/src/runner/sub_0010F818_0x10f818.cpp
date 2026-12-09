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

// Function: sub_0010F818
// Address: 0x10f818 - 0x10f830
void sub_0010F818_0x10f818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F818_0x10f818");
#endif

    ctx->pc = 0x10f818u;

    // 0x10f818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10f818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10f81c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10f81cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10f820: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x10f820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x10f824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10f824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f828: 0x8043d3a  j           func_10F4E8
    ctx->pc = 0x10F828u;
    ctx->pc = 0x10F82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F828u;
    // 0x10f82c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F4E8u, 0x10F828u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10F830u;
}
