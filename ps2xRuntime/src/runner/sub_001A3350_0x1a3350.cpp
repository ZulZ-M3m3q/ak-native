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

// Function: sub_001A3350
// Address: 0x1a3350 - 0x1a3378
void sub_001A3350_0x1a3350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3350_0x1a3350");
#endif

    ctx->pc = 0x1a3350u;

    // 0x1a3350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a3354: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1a3354u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a335c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a335cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3360: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1a3360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1a3364: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1a3364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a336c: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x1a336cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x1a3370: 0x806435c  j           func_190D70
    ctx->pc = 0x1A3370u;
    ctx->pc = 0x1A3374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3370u;
    // 0x1a3374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190D70u, 0x1A3370u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A3378u;
}
