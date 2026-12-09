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

// Function: sub_0024AD90
// Address: 0x24ad90 - 0x24ada8
void sub_0024AD90_0x24ad90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024AD90_0x24ad90");
#endif

    ctx->pc = 0x24ad90u;

    // 0x24ad90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ad90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ad94: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x24ad94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x24ad98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ad98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ad9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ad9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ada0: 0x8065c50  j           func_197140
    ctx->pc = 0x24ADA0u;
    ctx->pc = 0x24ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24ADA0u;
    // 0x24ada4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197140u;
    sub_00197140_0x197140(rdram, ctx, runtime); return;
    ctx->pc = 0x24ADA8u;
}
