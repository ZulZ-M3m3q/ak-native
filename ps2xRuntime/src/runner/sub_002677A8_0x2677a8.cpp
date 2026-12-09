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

// Function: sub_002677A8
// Address: 0x2677a8 - 0x2677c0
void sub_002677A8_0x2677a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002677A8_0x2677a8");
#endif

    ctx->pc = 0x2677a8u;

    // 0x2677a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2677a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2677ac: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x2677acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2677b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2677b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2677b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2677b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2677b8: 0x8099d08  j           func_267420
    ctx->pc = 0x2677B8u;
    ctx->pc = 0x2677BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2677B8u;
    // 0x2677bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267420u, 0x2677B8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2677C0u;
}
