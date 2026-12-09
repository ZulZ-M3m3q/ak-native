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

// Function: sub_00266C98
// Address: 0x266c98 - 0x266cb8
void sub_00266C98_0x266c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266C98_0x266c98");
#endif

    ctx->pc = 0x266c98u;

    // 0x266c98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266ca0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x266ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x266ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266ca8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266cac: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x266cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x266cb0: 0x8099b14  j           func_266C50
    ctx->pc = 0x266CB0u;
    ctx->pc = 0x266CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266CB0u;
    // 0x266cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C50u;
    sub_00266C50_0x266c50(rdram, ctx, runtime); return;
    ctx->pc = 0x266CB8u;
}
