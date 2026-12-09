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

// Function: sub_0024E4C8
// Address: 0x24e4c8 - 0x24e4e0
void sub_0024E4C8_0x24e4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E4C8_0x24e4c8");
#endif

    ctx->pc = 0x24e4c8u;

    // 0x24e4c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e4cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24e4ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24e4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24e4d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24e4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e4d8: 0x8093900  j           func_24E400
    ctx->pc = 0x24E4D8u;
    ctx->pc = 0x24E4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E4D8u;
    // 0x24e4dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E400u, 0x24E4D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x24E4E0u;
}
