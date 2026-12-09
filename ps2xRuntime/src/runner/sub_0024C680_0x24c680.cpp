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

// Function: sub_0024C680
// Address: 0x24c680 - 0x24c6a8
void sub_0024C680_0x24c680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C680_0x24c680");
#endif

    ctx->pc = 0x24c680u;

    // 0x24c680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c684: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24c684u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24c688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c68c: 0x25ef8c78  addiu       $t7, $t7, -0x7388
    ctx->pc = 0x24c68cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937720));
    // 0x24c690: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24c690u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24c694: 0x248e0048  addiu       $t6, $a0, 0x48
    ctx->pc = 0x24c694u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x24c698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c69c: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x24c69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6a0: 0x806e438  j           func_1B90E0
    ctx->pc = 0x24C6A0u;
    ctx->pc = 0x24C6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C6A0u;
    // 0x24c6a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B90E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B90E0u, 0x24C6A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24C6A8u;
}
