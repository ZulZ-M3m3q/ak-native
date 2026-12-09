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

// Function: sub_001B9CE0
// Address: 0x1b9ce0 - 0x1b9d00
void sub_001B9CE0_0x1b9ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9CE0_0x1b9ce0");
#endif

    ctx->pc = 0x1b9ce0u;

    // 0x1b9ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9ce4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b9ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ce8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9cec: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1b9cecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1b9cf0: 0x24844100  addiu       $a0, $a0, 0x4100
    ctx->pc = 0x1b9cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16640));
    // 0x1b9cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9cf8: 0x8093222  j           func_24C888
    ctx->pc = 0x1B9CF8u;
    ctx->pc = 0x1B9CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9CF8u;
    // 0x1b9cfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C888u, 0x1B9CF8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B9D00u;
}
