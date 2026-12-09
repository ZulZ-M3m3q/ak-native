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

// Function: sub_0018FB58
// Address: 0x18fb58 - 0x18fb78
void sub_0018FB58_0x18fb58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FB58_0x18fb58");
#endif

    ctx->pc = 0x18fb58u;

    // 0x18fb58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fb5c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18fb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18fb60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fb64: 0x24843cc0  addiu       $a0, $a0, 0x3CC0
    ctx->pc = 0x18fb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15552));
    // 0x18fb68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fb6c: 0x8063f3c  j           func_18FCF0
    ctx->pc = 0x18FB6Cu;
    ctx->pc = 0x18FB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FB6Cu;
    // 0x18fb70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FCF0u, 0x18FB6Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FB74u;
    // 0x18fb74: 0x0  nop
    ctx->pc = 0x18fb74u;
    // NOP
    ctx->pc = 0x18fb78u;
}
