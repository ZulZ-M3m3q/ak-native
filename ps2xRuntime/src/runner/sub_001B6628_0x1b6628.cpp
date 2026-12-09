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

// Function: sub_001B6628
// Address: 0x1b6628 - 0x1b6640
void sub_001B6628_0x1b6628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6628_0x1b6628");
#endif

    ctx->pc = 0x1b6628u;

    // 0x1b6628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b6628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b662c: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1b662cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1b6630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b6630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b6634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b6634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6638: 0x8067ef0  j           func_19FBC0
    ctx->pc = 0x1B6638u;
    ctx->pc = 0x1B663Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6638u;
    // 0x1b663c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBC0u;
    sub_0019FBC0_0x19fbc0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B6640u;
}
