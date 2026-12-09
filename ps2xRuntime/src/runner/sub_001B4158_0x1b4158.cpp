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

// Function: sub_001B4158
// Address: 0x1b4158 - 0x1b4170
void sub_001B4158_0x1b4158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4158_0x1b4158");
#endif

    ctx->pc = 0x1b4158u;

    // 0x1b4158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b4158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b415c: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x1b415cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1b4160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b4160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b4164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b4164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4168: 0x806d1d8  j           func_1B4760
    ctx->pc = 0x1B4168u;
    ctx->pc = 0x1B416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4168u;
    // 0x1b416c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4760u, 0x1B4168u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B4170u;
}
