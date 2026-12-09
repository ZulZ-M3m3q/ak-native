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

// Function: sub_00266D10
// Address: 0x266d10 - 0x266d30
void sub_00266D10_0x266d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266D10_0x266d10");
#endif

    ctx->pc = 0x266d10u;

    // 0x266d10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266d14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266d18: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x266d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x266d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266d20: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266d20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266d24: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x266d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x266d28: 0x8099b2e  j           func_266CB8
    ctx->pc = 0x266D28u;
    ctx->pc = 0x266D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266D28u;
    // 0x266d2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266CB8u;
    sub_00266CB8_0x266cb8(rdram, ctx, runtime); return;
    ctx->pc = 0x266D30u;
}
