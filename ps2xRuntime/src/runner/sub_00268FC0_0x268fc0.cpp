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

// Function: sub_00268FC0
// Address: 0x268fc0 - 0x268fe0
void sub_00268FC0_0x268fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268FC0_0x268fc0");
#endif

    ctx->pc = 0x268fc0u;

    // 0x268fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x268fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x268fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x268fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x268fc8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x268fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x268fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x268fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268fd0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x268fd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x268fd4: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x268fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x268fd8: 0x809a3ce  j           func_268F38
    ctx->pc = 0x268FD8u;
    ctx->pc = 0x268FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268FD8u;
    // 0x268fdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268F38u;
    sub_00268F38_0x268f38(rdram, ctx, runtime); return;
    ctx->pc = 0x268FE0u;
}
