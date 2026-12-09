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

// Function: sub_00180038
// Address: 0x180038 - 0x18003c
void sub_00180038_0x180038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180038_0x180038");
#endif

    ctx->pc = 0x180038u;

    // 0x180038: 0x0  nop
    ctx->pc = 0x180038u;
    // NOP
    ctx->pc = 0x18003cu;
}
