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

// Function: sub_001E4678
// Address: 0x1e4678 - 0x1e4688
void sub_001E4678_0x1e4678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4678_0x1e4678");
#endif

    ctx->pc = 0x1e4678u;

    // 0x1e4678: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e4678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e467c: 0x8077f84  j           func_1DFE10
    ctx->pc = 0x1E467Cu;
    ctx->pc = 0x1E4680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E467Cu;
    // 0x1e4680: 0x24a53198  addiu       $a1, $a1, 0x3198 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    sub_001DFE10_0x1dfe10(rdram, ctx, runtime); return;
    ctx->pc = 0x1E4684u;
    // 0x1e4684: 0x0  nop
    ctx->pc = 0x1e4684u;
    // NOP
    ctx->pc = 0x1e4688u;
}
