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

// Function: sub_00196510
// Address: 0x196510 - 0x196528
void sub_00196510_0x196510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196510_0x196510");
#endif

    ctx->pc = 0x196510u;

    // 0x196510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x196514: 0x24a40040  addiu       $a0, $a1, 0x40
    ctx->pc = 0x196514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x196518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19651c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19651cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196520: 0x8065718  j           func_195C60
    ctx->pc = 0x196520u;
    ctx->pc = 0x196524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196520u;
    // 0x196524: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195C60u, 0x196520u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x196528u;
}
