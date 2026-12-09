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

// Function: sub_00180018
// Address: 0x180018 - 0x180020
void sub_00180018_0x180018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180018_0x180018");
#endif

    ctx->pc = 0x180018u;

    // 0x180018: 0x0  nop
    ctx->pc = 0x180018u;
    // NOP
    // 0x18001c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x18001cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x180020u;
}
