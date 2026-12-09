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

// Function: sub_0026B438
// Address: 0x26b438 - 0x26b458
void sub_0026B438_0x26b438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026B438_0x26b438");
#endif

    ctx->pc = 0x26b438u;

    // 0x26b438: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26b438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26b43c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26b43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26b440: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x26b440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26b444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26b444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b448: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26b448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26b44c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x26b44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x26b450: 0x809acca  j           func_26B328
    ctx->pc = 0x26B450u;
    ctx->pc = 0x26B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B450u;
    // 0x26b454: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26B328u;
    sub_0026B328_0x26b328(rdram, ctx, runtime); return;
    ctx->pc = 0x26B458u;
}
