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

// Function: sub_00263840
// Address: 0x263840 - 0x263860
void sub_00263840_0x263840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263840_0x263840");
#endif

    ctx->pc = 0x263840u;

    // 0x263840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x263844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263848: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x263848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26384c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26384cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263850: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x263850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x263854: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x263854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x263858: 0x8098dfa  j           func_2637E8
    ctx->pc = 0x263858u;
    ctx->pc = 0x26385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263858u;
    // 0x26385c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637E8u;
    sub_002637E8_0x2637e8(rdram, ctx, runtime); return;
    ctx->pc = 0x263860u;
}
