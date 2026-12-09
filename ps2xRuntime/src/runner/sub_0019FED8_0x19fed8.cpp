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

// Function: sub_0019FED8
// Address: 0x19fed8 - 0x19fef8
void sub_0019FED8_0x19fed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FED8_0x19fed8");
#endif

    ctx->pc = 0x19fed8u;

    // 0x19fed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fedc: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19fedcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19fee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fee4: 0x24843f80  addiu       $a0, $a0, 0x3F80
    ctx->pc = 0x19fee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16256));
    // 0x19fee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19feec: 0x8067fe2  j           func_19FF88
    ctx->pc = 0x19FEECu;
    ctx->pc = 0x19FEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FEECu;
    // 0x19fef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FF88u, 0x19FEECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19FEF4u;
    // 0x19fef4: 0x0  nop
    ctx->pc = 0x19fef4u;
    // NOP
    ctx->pc = 0x19fef8u;
}
