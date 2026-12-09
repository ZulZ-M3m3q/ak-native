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

// Function: sub_001ACDB0
// Address: 0x1acdb0 - 0x1acde8
void sub_001ACDB0_0x1acdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ACDB0_0x1acdb0");
#endif

    switch (ctx->pc) {
        case 0x1acdc0u: goto label_1acdc0;
        default: break;
    }

    ctx->pc = 0x1acdb0u;

    // 0x1acdb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1acdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1acdb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1acdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1acdb8: 0xc079c52  jal         func_1E7148
    ctx->pc = 0x1ACDB8u;
    SET_GPR_U32(ctx, 31, 0x1ACDC0u);
    ctx->pc = 0x1ACDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACDB8u;
    // 0x1acdbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7148u, 0x1ACDB8u, 0x1ACDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACDC0u;
label_1acdc0:
    // 0x1acdc0: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1acdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1acdc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1acdc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acdc8: 0x3c070032  lui         $a3, 0x32
    ctx->pc = 0x1acdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)50 << 16));
    // 0x1acdcc: 0x24843fc0  addiu       $a0, $a0, 0x3FC0
    ctx->pc = 0x1acdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16320));
    // 0x1acdd0: 0x24e74000  addiu       $a3, $a3, 0x4000
    ctx->pc = 0x1acdd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16384));
    // 0x1acdd4: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1acdd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1acdd8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1acdd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1acddc: 0x8067c36  j           func_19F0D8
    ctx->pc = 0x1ACDDCu;
    ctx->pc = 0x1ACDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACDDCu;
    // 0x1acde0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0D8u, 0x1ACDDCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ACDE4u;
    // 0x1acde4: 0x0  nop
    ctx->pc = 0x1acde4u;
    // NOP
    ctx->pc = 0x1acde8u;
}
