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

// Function: sub_002588A0
// Address: 0x2588a0 - 0x2588d8
void sub_002588A0_0x2588a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002588A0_0x2588a0");
#endif

    switch (ctx->pc) {
        case 0x2588c0u: goto label_2588c0;
        default: break;
    }

    ctx->pc = 0x2588a0u;

    // 0x2588a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2588a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2588a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2588a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2588a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2588a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2588ac: 0x25ef9d40  addiu       $t7, $t7, -0x62C0
    ctx->pc = 0x2588acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942016));
    // 0x2588b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2588b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2588b4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x2588b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x2588b8: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x2588B8u;
    SET_GPR_U32(ctx, 31, 0x2588C0u);
    ctx->pc = 0x2588BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2588B8u;
    // 0x2588bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x2588B8u, 0x2588C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2588C0u;
label_2588c0:
    // 0x2588c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2588c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2588c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2588c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2588c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2588c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2588cc: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x2588CCu;
    ctx->pc = 0x2588D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2588CCu;
    // 0x2588d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x2588D4u;
    // 0x2588d4: 0x0  nop
    ctx->pc = 0x2588d4u;
    // NOP
    ctx->pc = 0x2588d8u;
}
