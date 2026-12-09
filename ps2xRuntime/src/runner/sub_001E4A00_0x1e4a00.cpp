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

// Function: sub_001E4A00
// Address: 0x1e4a00 - 0x1e4a08
void sub_001E4A00_0x1e4a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4A00_0x1e4a00");
#endif

    ctx->pc = 0x1e4a00u;

    // 0x1e4a00: 0x8079228  j           func_1E48A0
    ctx->pc = 0x1E4A00u;
    ctx->pc = 0x1E4A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4A00u;
    // 0x1e4a04: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E48A0u;
    sub_001E48A0_0x1e48a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1E4A08u;
}
