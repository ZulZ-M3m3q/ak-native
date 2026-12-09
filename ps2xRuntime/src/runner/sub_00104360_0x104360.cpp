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

// Function: sub_00104360
// Address: 0x104360 - 0x104378
void sub_00104360_0x104360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104360_0x104360");
#endif

    ctx->pc = 0x104360u;

    // 0x104360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x104360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x104364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x104364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x104368: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x104368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x10436c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10436cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104370: 0x8040b66  j           func_102D98
    ctx->pc = 0x104370u;
    ctx->pc = 0x104374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104370u;
    // 0x104374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D98u, 0x104370u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x104378u;
}
