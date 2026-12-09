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

// Function: sub_002180A0
// Address: 0x2180a0 - 0x2180a8
void sub_002180A0_0x2180a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002180A0_0x2180a0");
#endif

    ctx->pc = 0x2180a0u;

    // 0x2180a0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2180a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2180a4: 0x0  nop
    ctx->pc = 0x2180a4u;
    // NOP
    ctx->pc = 0x2180a8u;
}
