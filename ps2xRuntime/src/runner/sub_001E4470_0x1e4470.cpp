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

// Function: sub_001E4470
// Address: 0x1e4470 - 0x1e4480
void sub_001E4470_0x1e4470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4470_0x1e4470");
#endif

    ctx->pc = 0x1e4470u;

    // 0x1e4470: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e4470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e4474: 0x8077f84  j           func_1DFE10
    ctx->pc = 0x1E4474u;
    ctx->pc = 0x1E4478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4474u;
    // 0x1e4478: 0x24a53150  addiu       $a1, $a1, 0x3150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    sub_001DFE10_0x1dfe10(rdram, ctx, runtime); return;
    ctx->pc = 0x1E447Cu;
    // 0x1e447c: 0x0  nop
    ctx->pc = 0x1e447cu;
    // NOP
    ctx->pc = 0x1e4480u;
}
