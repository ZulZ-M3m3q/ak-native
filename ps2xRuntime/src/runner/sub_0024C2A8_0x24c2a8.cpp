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

// Function: sub_0024C2A8
// Address: 0x24c2a8 - 0x24c2e0
void sub_0024C2A8_0x24c2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C2A8_0x24c2a8");
#endif

    switch (ctx->pc) {
        case 0x24c2c8u: goto label_24c2c8;
        default: break;
    }

    ctx->pc = 0x24c2a8u;

    // 0x24c2a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c2ac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24c2acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24c2b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24c2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24c2b4: 0x25ef8f78  addiu       $t7, $t7, -0x7088
    ctx->pc = 0x24c2b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938488));
    // 0x24c2b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24c2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24c2bc: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24c2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24c2c0: 0xc06bf68  jal         func_1AFDA0
    ctx->pc = 0x24C2C0u;
    SET_GPR_U32(ctx, 31, 0x24C2C8u);
    ctx->pc = 0x24C2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C2C0u;
    // 0x24c2c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFDA0u, 0x24C2C0u, 0x24C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C2C8u;
label_24c2c8:
    // 0x24c2c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24c2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c2cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24c2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24c2d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24c2d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c2d4: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x24C2D4u;
    ctx->pc = 0x24C2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C2D4u;
    // 0x24c2d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x24C2DCu;
    // 0x24c2dc: 0x0  nop
    ctx->pc = 0x24c2dcu;
    // NOP
    ctx->pc = 0x24c2e0u;
}
