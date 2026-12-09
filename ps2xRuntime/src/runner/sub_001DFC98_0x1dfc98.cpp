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

// Function: sub_001DFC98
// Address: 0x1dfc98 - 0x1dfca8
void sub_001DFC98_0x1dfc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFC98_0x1dfc98");
#endif

    ctx->pc = 0x1dfc98u;

    // 0x1dfc98: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1dfc98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfc9c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1dfc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1dfca0: 0x80833b4  j           func_20CED0
    ctx->pc = 0x1DFCA0u;
    ctx->pc = 0x1DFCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFCA0u;
    // 0x1dfca4: 0x24842ed0  addiu       $a0, $a0, 0x2ED0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    sub_0020CED0_0x20ced0(rdram, ctx, runtime); return;
    ctx->pc = 0x1DFCA8u;
}
