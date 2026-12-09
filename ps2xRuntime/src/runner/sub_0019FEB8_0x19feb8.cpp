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

// Function: sub_0019FEB8
// Address: 0x19feb8 - 0x19fed8
void sub_0019FEB8_0x19feb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FEB8_0x19feb8");
#endif

    ctx->pc = 0x19feb8u;

    // 0x19feb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19feb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19febc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19febcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fec4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19fec4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19fec8: 0x24843f80  addiu       $a0, $a0, 0x3F80
    ctx->pc = 0x19fec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16256));
    // 0x19fecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19feccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fed0: 0x8067fd6  j           func_19FF58
    ctx->pc = 0x19FED0u;
    ctx->pc = 0x19FED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FED0u;
    // 0x19fed4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FF58u, 0x19FED0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x19FED8u;
}
