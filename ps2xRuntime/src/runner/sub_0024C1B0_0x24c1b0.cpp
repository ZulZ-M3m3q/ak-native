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

// Function: sub_0024C1B0
// Address: 0x24c1b0 - 0x24c1e8
void sub_0024C1B0_0x24c1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C1B0_0x24c1b0");
#endif

    switch (ctx->pc) {
        case 0x24c1d0u: goto label_24c1d0;
        default: break;
    }

    ctx->pc = 0x24c1b0u;

    // 0x24c1b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c1b4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24c1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24c1b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24c1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24c1bc: 0x25ef8f28  addiu       $t7, $t7, -0x70D8
    ctx->pc = 0x24c1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938408));
    // 0x24c1c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24c1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24c1c4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24c1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24c1c8: 0xc06bf68  jal         func_1AFDA0
    ctx->pc = 0x24C1C8u;
    SET_GPR_U32(ctx, 31, 0x24C1D0u);
    ctx->pc = 0x24C1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C1C8u;
    // 0x24c1cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFDA0u, 0x24C1C8u, 0x24C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C1D0u;
label_24c1d0:
    // 0x24c1d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c1d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24c1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24c1d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24c1d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c1dc: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x24C1DCu;
    ctx->pc = 0x24C1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C1DCu;
    // 0x24c1e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x24C1E4u;
    // 0x24c1e4: 0x0  nop
    ctx->pc = 0x24c1e4u;
    // NOP
    ctx->pc = 0x24c1e8u;
}
