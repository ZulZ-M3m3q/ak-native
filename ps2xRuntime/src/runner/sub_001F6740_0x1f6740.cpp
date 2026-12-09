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

// Function: sub_001F6740
// Address: 0x1f6740 - 0x1f6758
void sub_001F6740_0x1f6740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6740_0x1f6740");
#endif

    ctx->pc = 0x1f6740u;

    // 0x1f6740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f6740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f6744: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f6744u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f6748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f674c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f674cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f6750: 0x807d9d6  j           func_1F6758
    ctx->pc = 0x1F6750u;
    ctx->pc = 0x1F6754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6750u;
    // 0x1f6754: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6758u;
    sub_001F6758_0x1f6758(rdram, ctx, runtime); return;
    ctx->pc = 0x1F6758u;
}
