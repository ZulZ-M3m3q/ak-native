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

// Function: sub_00199698
// Address: 0x199698 - 0x1996b8
void sub_00199698_0x199698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199698_0x199698");
#endif

    ctx->pc = 0x199698u;

    // 0x199698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19969c: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19969cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1996a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1996a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1996a4: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x1996a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    // 0x1996a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1996a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1996ac: 0x8066828  j           func_19A0A0
    ctx->pc = 0x1996ACu;
    ctx->pc = 0x1996B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1996ACu;
    // 0x1996b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A0A0u, 0x1996ACu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1996B4u;
    // 0x1996b4: 0x0  nop
    ctx->pc = 0x1996b4u;
    // NOP
    ctx->pc = 0x1996b8u;
}
