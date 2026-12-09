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

// Function: sub_0024B000
// Address: 0x24b000 - 0x24b018
void sub_0024B000_0x24b000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B000_0x24b000");
#endif

    ctx->pc = 0x24b000u;

    // 0x24b000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b004: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x24b004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x24b008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24b00c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b010: 0x80660aa  j           func_1982A8
    ctx->pc = 0x24B010u;
    ctx->pc = 0x24B014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B010u;
    // 0x24b014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982A8u;
    sub_001982A8_0x1982a8(rdram, ctx, runtime); return;
    ctx->pc = 0x24B018u;
}
