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

// Function: sub_0018EE20
// Address: 0x18ee20 - 0x18ee38
void sub_0018EE20_0x18ee20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018EE20_0x18ee20");
#endif

    ctx->pc = 0x18ee20u;

    // 0x18ee20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18ee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18ee24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18ee24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18ee28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18ee28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ee2c: 0x8068724  j           func_1A1C90
    ctx->pc = 0x18EE2Cu;
    ctx->pc = 0x18EE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EE2Cu;
    // 0x18ee30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1C90u;
    sub_001A1C90_0x1a1c90(rdram, ctx, runtime); return;
    ctx->pc = 0x18EE34u;
    // 0x18ee34: 0x0  nop
    ctx->pc = 0x18ee34u;
    // NOP
    ctx->pc = 0x18ee38u;
}
