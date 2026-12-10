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

// Function: entry_20fe24
// Address: 0x20fe24 - 0x20fe28
void entry_20fe24_0x20fe28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_20fe24_0x20fe28");
#endif

    ctx->pc = 0x20fe24u;

    // 0x20fe24: 0x0  nop
    ctx->pc = 0x20fe24u;
    // NOP
    ctx->pc = 0x20fe28u;
}
