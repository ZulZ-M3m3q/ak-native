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

// Function: sub_001BD3B0
// Address: 0x1bd3b0 - 0x1bd3d0
void sub_001BD3B0_0x1bd3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD3B0_0x1bd3b0");
#endif

    ctx->pc = 0x1bd3b0u;

    // 0x1bd3b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bd3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bd3b4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1bd3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1bd3b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bd3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bd3bc: 0x24844580  addiu       $a0, $a0, 0x4580
    ctx->pc = 0x1bd3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    // 0x1bd3c0: 0x24840068  addiu       $a0, $a0, 0x68
    ctx->pc = 0x1bd3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    // 0x1bd3c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bd3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bd3c8: 0x80661e8  j           func_1987A0
    ctx->pc = 0x1BD3C8u;
    ctx->pc = 0x1BD3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD3C8u;
    // 0x1bd3cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1987A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1987A0u, 0x1BD3C8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BD3D0u;
}
