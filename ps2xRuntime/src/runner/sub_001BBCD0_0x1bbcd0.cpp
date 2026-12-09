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

// Function: sub_001BBCD0
// Address: 0x1bbcd0 - 0x1bbd00
void sub_001BBCD0_0x1bbcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBCD0_0x1bbcd0");
#endif

    ctx->pc = 0x1bbcd0u;

    // 0x1bbcd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bbcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bbcd4: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x1bbcd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x1bbcd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bbcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bbcdc: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1bbcdcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bbce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bbce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbce4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1bbce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1bbce8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bbce8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bbcec: 0x35ef8004  ori         $t7, $t7, 0x8004
    ctx->pc = 0x1bbcecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32772);
    // 0x1bbcf0: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1bbcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1bbcf4: 0x806ed72  j           func_1BB5C8
    ctx->pc = 0x1BBCF4u;
    ctx->pc = 0x1BBCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBCF4u;
    // 0x1bbcf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5C8u;
    sub_001BB5C8_0x1bb5c8(rdram, ctx, runtime); return;
    ctx->pc = 0x1BBCFCu;
    // 0x1bbcfc: 0x0  nop
    ctx->pc = 0x1bbcfcu;
    // NOP
    ctx->pc = 0x1bbd00u;
}
