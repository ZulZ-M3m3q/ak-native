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

// Function: sub_00260E30
// Address: 0x260e30 - 0x260e60
void sub_00260E30_0x260e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260E30_0x260e30");
#endif

    switch (ctx->pc) {
        case 0x260e48u: goto label_260e48;
        default: break;
    }

    ctx->pc = 0x260e30u;

    // 0x260e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x260e34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x260e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x260e38: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x260e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x260e3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e40: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x260E40u;
    SET_GPR_U32(ctx, 31, 0x260E48u);
    ctx->pc = 0x260E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260E40u;
    // 0x260e44: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x260E40u, 0x260E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260E48u;
label_260e48:
    // 0x260e48: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x260e48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x260e4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x260e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260e50: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x260e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x260e54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x260e54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260e58: 0x809827e  j           func_2609F8
    ctx->pc = 0x260E58u;
    ctx->pc = 0x260E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260E58u;
    // 0x260e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2609F8u;
    sub_002609F8_0x2609f8(rdram, ctx, runtime); return;
    ctx->pc = 0x260E60u;
}
