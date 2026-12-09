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

// Function: sub_001BBCA0
// Address: 0x1bbca0 - 0x1bbcd0
void sub_001BBCA0_0x1bbca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBCA0_0x1bbca0");
#endif

    ctx->pc = 0x1bbca0u;

    // 0x1bbca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bbca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bbca4: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x1bbca4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x1bbca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bbca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bbcac: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1bbcacu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bbcb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bbcb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbcb4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1bbcb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1bbcb8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bbcb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bbcbc: 0x35efc003  ori         $t7, $t7, 0xC003
    ctx->pc = 0x1bbcbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)49155);
    // 0x1bbcc0: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1bbcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1bbcc4: 0x806ed66  j           func_1BB598
    ctx->pc = 0x1BBCC4u;
    ctx->pc = 0x1BBCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBCC4u;
    // 0x1bbcc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB598u;
    sub_001BB598_0x1bb598(rdram, ctx, runtime); return;
    ctx->pc = 0x1BBCCCu;
    // 0x1bbccc: 0x0  nop
    ctx->pc = 0x1bbcccu;
    // NOP
    ctx->pc = 0x1bbcd0u;
}
