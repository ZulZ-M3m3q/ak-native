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

// Function: sub_0023D4A0
// Address: 0x23d4a0 - 0x23d4b8
void sub_0023D4A0_0x23d4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D4A0_0x23d4a0");
#endif

    ctx->pc = 0x23d4a0u;

    // 0x23d4a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23d4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d4a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d4ac: 0x808f48c  j           func_23D230
    ctx->pc = 0x23D4ACu;
    ctx->pc = 0x23D4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D4ACu;
    // 0x23d4b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D230u;
    sub_0023D230_0x23d230(rdram, ctx, runtime); return;
    ctx->pc = 0x23D4B4u;
    // 0x23d4b4: 0x0  nop
    ctx->pc = 0x23d4b4u;
    // NOP
    ctx->pc = 0x23d4b8u;
}
