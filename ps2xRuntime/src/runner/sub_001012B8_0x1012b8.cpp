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

// Function: sub_001012B8
// Address: 0x1012b8 - 0x101300
void sub_001012B8_0x1012b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001012B8_0x1012b8");
#endif

    switch (ctx->pc) {
        case 0x1012d0u: goto label_1012d0;
        case 0x1012e8u: goto label_1012e8;
        default: break;
    }

    ctx->pc = 0x1012b8u;

    // 0x1012b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1012b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1012bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1012bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1012c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1012c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1012c4: 0x8076752  j           func_1D9D48
    ctx->pc = 0x1012C4u;
    ctx->pc = 0x1012C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1012C4u;
    // 0x1012c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9D48u, 0x1012C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1012CCu;
    // 0x1012cc: 0x0  nop
    ctx->pc = 0x1012ccu;
    // NOP
label_1012d0:
    // 0x1012d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1012d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1012d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1012d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1012d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1012d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1012dc: 0x8076766  j           func_1D9D98
    ctx->pc = 0x1012DCu;
    ctx->pc = 0x1012E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1012DCu;
    // 0x1012e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9D98u, 0x1012DCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1012E4u;
    // 0x1012e4: 0x0  nop
    ctx->pc = 0x1012e4u;
    // NOP
label_1012e8:
    // 0x1012e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1012e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1012ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1012ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1012f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1012f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1012f4: 0x807676c  j           func_1D9DB0
    ctx->pc = 0x1012F4u;
    ctx->pc = 0x1012F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1012F4u;
    // 0x1012f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9DB0u, 0x1012F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1012FCu;
    // 0x1012fc: 0x0  nop
    ctx->pc = 0x1012fcu;
    // NOP
    ctx->pc = 0x101300u;
}
