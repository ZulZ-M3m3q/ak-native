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

// Function: sub_001C1AA8
// Address: 0x1c1aa8 - 0x1c1ac0
void sub_001C1AA8_0x1c1aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1AA8_0x1c1aa8");
#endif

    ctx->pc = 0x1c1aa8u;

    // 0x1c1aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c1ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1ab4: 0x8070656  j           func_1C1958
    ctx->pc = 0x1C1AB4u;
    ctx->pc = 0x1C1AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1AB4u;
    // 0x1c1ab8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1958u, 0x1C1AB4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C1ABCu;
    // 0x1c1abc: 0x0  nop
    ctx->pc = 0x1c1abcu;
    // NOP
    ctx->pc = 0x1c1ac0u;
}
