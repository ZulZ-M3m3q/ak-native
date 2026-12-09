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

// Function: sub_0024AF70
// Address: 0x24af70 - 0x24af88
void sub_0024AF70_0x24af70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024AF70_0x24af70");
#endif

    ctx->pc = 0x24af70u;

    // 0x24af70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24af70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24af74: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x24af74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x24af78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24af78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24af7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24af7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24af80: 0x8066074  j           func_1981D0
    ctx->pc = 0x24AF80u;
    ctx->pc = 0x24AF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AF80u;
    // 0x24af84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1981D0u;
    sub_001981D0_0x1981d0(rdram, ctx, runtime); return;
    ctx->pc = 0x24AF88u;
}
