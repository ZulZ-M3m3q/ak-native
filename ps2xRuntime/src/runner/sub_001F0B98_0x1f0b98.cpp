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

// Function: sub_001F0B98
// Address: 0x1f0b98 - 0x1f0bd0
void sub_001F0B98_0x1f0b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0B98_0x1f0b98");
#endif

    switch (ctx->pc) {
        case 0x1f0bb8u: goto label_1f0bb8;
        default: break;
    }

    ctx->pc = 0x1f0b98u;

    // 0x1f0b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f0b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f0b9c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1f0b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1f0ba0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f0ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f0ba4: 0x25ef9f60  addiu       $t7, $t7, -0x60A0
    ctx->pc = 0x1f0ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942560));
    // 0x1f0ba8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1f0ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1f0bac: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1f0bacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1f0bb0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x1F0BB0u;
    SET_GPR_U32(ctx, 31, 0x1F0BB8u);
    ctx->pc = 0x1F0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0BB0u;
    // 0x1f0bb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x1F0BB0u, 0x1F0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0BB8u;
label_1f0bb8:
    // 0x1f0bb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f0bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0bbc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f0bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f0bc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f0bc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0bc4: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x1F0BC4u;
    ctx->pc = 0x1F0BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0BC4u;
    // 0x1f0bc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x1F0BCCu;
    // 0x1f0bcc: 0x0  nop
    ctx->pc = 0x1f0bccu;
    // NOP
    ctx->pc = 0x1f0bd0u;
}
