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

// Function: sub_001E4480
// Address: 0x1e4480 - 0x1e4490
void sub_001E4480_0x1e4480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4480_0x1e4480");
#endif

    ctx->pc = 0x1e4480u;

    // 0x1e4480: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e4480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e4484: 0x8077f84  j           func_1DFE10
    ctx->pc = 0x1E4484u;
    ctx->pc = 0x1E4488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4484u;
    // 0x1e4488: 0x24a53180  addiu       $a1, $a1, 0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    sub_001DFE10_0x1dfe10(rdram, ctx, runtime); return;
    ctx->pc = 0x1E448Cu;
    // 0x1e448c: 0x0  nop
    ctx->pc = 0x1e448cu;
    // NOP
    ctx->pc = 0x1e4490u;
}
