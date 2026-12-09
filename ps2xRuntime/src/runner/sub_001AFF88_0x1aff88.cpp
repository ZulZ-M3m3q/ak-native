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

// Function: sub_001AFF88
// Address: 0x1aff88 - 0x1affa0
void sub_001AFF88_0x1aff88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFF88_0x1aff88");
#endif

    ctx->pc = 0x1aff88u;

    // 0x1aff88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aff88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aff8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aff8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aff90: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1aff90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1aff94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aff94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aff98: 0x8082bf4  j           func_20AFD0
    ctx->pc = 0x1AFF98u;
    ctx->pc = 0x1AFF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFF98u;
    // 0x1aff9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AFD0u;
    sub_0020AFD0_0x20afd0(rdram, ctx, runtime); return;
    ctx->pc = 0x1AFFA0u;
}
