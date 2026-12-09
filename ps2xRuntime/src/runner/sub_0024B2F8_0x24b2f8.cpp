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

// Function: sub_0024B2F8
// Address: 0x24b2f8 - 0x24b310
void sub_0024B2F8_0x24b2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B2F8_0x24b2f8");
#endif

    ctx->pc = 0x24b2f8u;

    // 0x24b2f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b2fc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24b2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24b304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b308: 0x806e8ea  j           func_1BA3A8
    ctx->pc = 0x24B308u;
    ctx->pc = 0x24B30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B308u;
    // 0x24b30c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA3A8u, 0x24B308u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24B310u;
}
