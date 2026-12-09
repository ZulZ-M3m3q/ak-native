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

// Function: sub_00100378
// Address: 0x100378 - 0x100380
void sub_00100378_0x100378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100378_0x100378");
#endif

    ctx->pc = 0x100378u;

    // 0x100378: 0x8085038  j           func_2140E0
    ctx->pc = 0x100378u;
    ctx->pc = 0x2140E0u;
    sub_002140E0_0x2140e0(rdram, ctx, runtime); return;
    ctx->pc = 0x100380u;
}
