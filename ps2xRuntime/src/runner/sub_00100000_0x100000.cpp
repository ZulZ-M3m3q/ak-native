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

// Function: sub_00100000
// Address: 0x100000 - 0x100008
void sub_00100000_0x100000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100000_0x100000");
#endif

    ctx->pc = 0x100000u;

    // 0x100000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x100000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x100004: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x100004u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    ctx->pc = 0x100008u;
}
