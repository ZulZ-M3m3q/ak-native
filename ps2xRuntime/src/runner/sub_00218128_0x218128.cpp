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

// Function: sub_00218128
// Address: 0x218128 - 0x218148
void sub_00218128_0x218128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218128_0x218128");
#endif

    ctx->pc = 0x218128u;

    // 0x218128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21812c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21812cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x218130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x218130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x218134: 0x25ef5e00  addiu       $t7, $t7, 0x5E00
    ctx->pc = 0x218134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24064));
    // 0x218138: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x218138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x21813c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21813cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218140: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x218140u;
    ctx->pc = 0x218144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218140u;
    // 0x218144: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x218148u;
}
