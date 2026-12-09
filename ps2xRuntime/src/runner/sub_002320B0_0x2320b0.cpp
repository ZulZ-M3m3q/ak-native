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

// Function: sub_002320B0
// Address: 0x2320b0 - 0x2320c8
void sub_002320B0_0x2320b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002320B0_0x2320b0");
#endif

    ctx->pc = 0x2320b0u;

    // 0x2320b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2320b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2320b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2320b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2320b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2320b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2320bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2320bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2320c0: 0x808f416  j           func_23D058
    ctx->pc = 0x2320C0u;
    ctx->pc = 0x2320C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2320C0u;
    // 0x2320c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D058u, 0x2320C0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2320C8u;
}
