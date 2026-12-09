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

// Function: sub_00188E30
// Address: 0x188e30 - 0x188e48
void sub_00188E30_0x188e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188E30_0x188e30");
#endif

    ctx->pc = 0x188e30u;

    // 0x188e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x188e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x188e34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x188e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x188e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x188e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188e3c: 0x8063c58  j           func_18F160
    ctx->pc = 0x188E3Cu;
    ctx->pc = 0x188E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188E3Cu;
    // 0x188e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F160u;
    sub_0018F160_0x18f160(rdram, ctx, runtime); return;
    ctx->pc = 0x188E44u;
    // 0x188e44: 0x0  nop
    ctx->pc = 0x188e44u;
    // NOP
    ctx->pc = 0x188e48u;
}
