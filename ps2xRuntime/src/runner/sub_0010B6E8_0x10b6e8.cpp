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

// Function: sub_0010B6E8
// Address: 0x10b6e8 - 0x10b708
void sub_0010B6E8_0x10b6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B6E8_0x10b6e8");
#endif

    ctx->pc = 0x10b6e8u;

    // 0x10b6e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b6ec: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x10b6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10b6f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10b6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10b6f4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b6f8: 0x24844558  addiu       $a0, $a0, 0x4558
    ctx->pc = 0x10b6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17752));
    // 0x10b6fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10b6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b700: 0x8080032  j           func_2000C8
    ctx->pc = 0x10B700u;
    ctx->pc = 0x10B704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B700u;
    // 0x10b704: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    sub_002000C8_0x2000c8(rdram, ctx, runtime); return;
    ctx->pc = 0x10B708u;
}
