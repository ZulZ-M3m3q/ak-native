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

// Function: sub_0024C580
// Address: 0x24c580 - 0x24c598
void sub_0024C580_0x24c580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C580_0x24c580");
#endif

    ctx->pc = 0x24c580u;

    // 0x24c580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c58c: 0x8067c50  j           func_19F140
    ctx->pc = 0x24C58Cu;
    ctx->pc = 0x24C590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C58Cu;
    // 0x24c590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F140u;
    sub_0019F140_0x19f140(rdram, ctx, runtime); return;
    ctx->pc = 0x24C594u;
    // 0x24c594: 0x0  nop
    ctx->pc = 0x24c594u;
    // NOP
    ctx->pc = 0x24c598u;
}
