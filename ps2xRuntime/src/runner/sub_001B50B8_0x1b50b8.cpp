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

// Function: sub_001B50B8
// Address: 0x1b50b8 - 0x1b50d8
void sub_001B50B8_0x1b50b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B50B8_0x1b50b8");
#endif

    ctx->pc = 0x1b50b8u;

    // 0x1b50b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b50b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b50bc: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b50bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b50c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b50c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b50c4: 0x24a550d8  addiu       $a1, $a1, 0x50D8
    ctx->pc = 0x1b50c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20696));
    // 0x1b50c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b50c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b50cc: 0x8067db0  j           func_19F6C0
    ctx->pc = 0x1B50CCu;
    ctx->pc = 0x1B50D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B50CCu;
    // 0x1b50d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F6C0u, 0x1B50CCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B50D4u;
    // 0x1b50d4: 0x0  nop
    ctx->pc = 0x1b50d4u;
    // NOP
    ctx->pc = 0x1b50d8u;
}
