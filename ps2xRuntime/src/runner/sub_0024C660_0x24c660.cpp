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

// Function: sub_0024C660
// Address: 0x24c660 - 0x24c678
void sub_0024C660_0x24c660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C660_0x24c660");
#endif

    ctx->pc = 0x24c660u;

    // 0x24c660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c66c: 0x8067c6a  j           func_19F1A8
    ctx->pc = 0x24C66Cu;
    ctx->pc = 0x24C670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C66Cu;
    // 0x24c670: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F1A8u;
    sub_0019F1A8_0x19f1a8(rdram, ctx, runtime); return;
    ctx->pc = 0x24C674u;
    // 0x24c674: 0x0  nop
    ctx->pc = 0x24c674u;
    // NOP
    ctx->pc = 0x24c678u;
}
