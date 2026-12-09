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

// Function: sub_0024C318
// Address: 0x24c318 - 0x24c338
void sub_0024C318_0x24c318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C318_0x24c318");
#endif

    ctx->pc = 0x24c318u;

    // 0x24c318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c31c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24c31cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24c320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c324: 0x25ef8860  addiu       $t7, $t7, -0x77A0
    ctx->pc = 0x24c324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936672));
    // 0x24c328: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24c328u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24c32c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c330: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x24C330u;
    ctx->pc = 0x24C334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C330u;
    // 0x24c334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x24C338u;
}
