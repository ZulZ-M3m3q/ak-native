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

// Function: sub_0025F9A8
// Address: 0x25f9a8 - 0x25f9e0
void sub_0025F9A8_0x25f9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F9A8_0x25f9a8");
#endif

    switch (ctx->pc) {
        case 0x25f9c8u: goto label_25f9c8;
        default: break;
    }

    ctx->pc = 0x25f9a8u;

    // 0x25f9a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25f9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25f9ac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25f9acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25f9b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25f9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25f9b4: 0x25ef9f60  addiu       $t7, $t7, -0x60A0
    ctx->pc = 0x25f9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942560));
    // 0x25f9b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25f9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25f9bc: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x25f9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x25f9c0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25F9C0u;
    SET_GPR_U32(ctx, 31, 0x25F9C8u);
    ctx->pc = 0x25F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9C0u;
    // 0x25f9c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25F9C0u, 0x25F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F9C8u;
label_25f9c8:
    // 0x25f9c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25f9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25f9cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25f9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25f9d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25f9d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f9d4: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x25F9D4u;
    ctx->pc = 0x25F9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9D4u;
    // 0x25f9d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x25F9DCu;
    // 0x25f9dc: 0x0  nop
    ctx->pc = 0x25f9dcu;
    // NOP
    ctx->pc = 0x25f9e0u;
}
