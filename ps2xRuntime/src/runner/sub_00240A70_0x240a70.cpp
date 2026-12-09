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

// Function: sub_00240A70
// Address: 0x240a70 - 0x240aa8
void sub_00240A70_0x240a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240A70_0x240a70");
#endif

    ctx->pc = 0x240a70u;

    // 0x240a70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x240a74: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x240a74u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x240a7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a80: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x240a80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x240a84: 0x8c8d0014  lw          $t5, 0x14($a0)
    ctx->pc = 0x240a84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x240a88: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x240a88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x240a8c: 0xaded0018  sw          $t5, 0x18($t7)
    ctx->pc = 0x240a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 13));
    // 0x240a90: 0xadee0014  sw          $t6, 0x14($t7)
    ctx->pc = 0x240a90u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
    // 0x240a94: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x240a94u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x240a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240a9c: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x240a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240aa0: 0x807ffb0  j           func_1FFEC0
    ctx->pc = 0x240AA0u;
    ctx->pc = 0x240AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240AA0u;
    // 0x240aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    sub_001FFEC0_0x1ffec0(rdram, ctx, runtime); return;
    ctx->pc = 0x240AA8u;
}
