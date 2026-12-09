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

// Function: sub_00266A18
// Address: 0x266a18 - 0x266a30
void sub_00266A18_0x266a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266A18_0x266a18");
#endif

    ctx->pc = 0x266a18u;

    // 0x266a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266a1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266a24: 0x80999fe  j           func_2667F8
    ctx->pc = 0x266A24u;
    ctx->pc = 0x266A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266A24u;
    // 0x266a28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2667F8u;
    sub_002667F8_0x2667f8(rdram, ctx, runtime); return;
    ctx->pc = 0x266A2Cu;
    // 0x266a2c: 0x0  nop
    ctx->pc = 0x266a2cu;
    // NOP
    ctx->pc = 0x266a30u;
}
