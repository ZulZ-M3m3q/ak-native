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

// Function: sub_0021A840
// Address: 0x21a840 - 0x21a858
void sub_0021A840_0x21a840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A840_0x21a840");
#endif

    ctx->pc = 0x21a840u;

    // 0x21a840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a844: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x21a844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x21a848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a84c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a84cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a850: 0x80869f6  j           func_21A7D8
    ctx->pc = 0x21A850u;
    ctx->pc = 0x21A854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A850u;
    // 0x21a854: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A7D8u;
    sub_0021A7D8_0x21a7d8(rdram, ctx, runtime); return;
    ctx->pc = 0x21A858u;
}
