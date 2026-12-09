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

// Function: sub_001660C0
// Address: 0x1660c0 - 0x1660e0
void sub_001660C0_0x1660c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001660C0_0x1660c0");
#endif

    ctx->pc = 0x1660c0u;

    // 0x1660c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1660c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1660c4: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1660c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1660c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1660c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1660cc: 0xc5302a  slt         $a2, $a2, $a1
    ctx->pc = 0x1660ccu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1660d0: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x1660d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x1660d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1660d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1660d8: 0x805974e  j           func_165D38
    ctx->pc = 0x1660D8u;
    ctx->pc = 0x1660DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1660D8u;
    // 0x1660dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165D38u, 0x1660D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1660E0u;
}
