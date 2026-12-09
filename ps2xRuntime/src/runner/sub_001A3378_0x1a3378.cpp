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

// Function: sub_001A3378
// Address: 0x1a3378 - 0x1a33c8
void sub_001A3378_0x1a3378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3378_0x1a3378");
#endif

    switch (ctx->pc) {
        case 0x1a33a0u: goto label_1a33a0;
        default: break;
    }

    ctx->pc = 0x1a3378u;

    // 0x1a3378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a337c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1a337cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3384: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a3384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3388: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1a3388u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1a338c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1a338cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3394: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x1a3394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x1a3398: 0x8064362  j           func_190D88
    ctx->pc = 0x1A3398u;
    ctx->pc = 0x1A339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3398u;
    // 0x1a339c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190D88u, 0x1A3398u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A33A0u;
label_1a33a0:
    // 0x1a33a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a33a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a33a4: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1a33a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a33a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a33a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a33ac: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1a33acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a33b0: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1a33b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1a33b4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1a33b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a33b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a33b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a33bc: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x1a33bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x1a33c0: 0x8064368  j           func_190DA0
    ctx->pc = 0x1A33C0u;
    ctx->pc = 0x1A33C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A33C0u;
    // 0x1a33c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190DA0u, 0x1A33C0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A33C8u;
}
