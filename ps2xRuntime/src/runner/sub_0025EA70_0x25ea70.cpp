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

// Function: sub_0025EA70
// Address: 0x25ea70 - 0x25ea88
void sub_0025EA70_0x25ea70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EA70_0x25ea70");
#endif

    ctx->pc = 0x25ea70u;

    // 0x25ea70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25ea70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25ea74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ea74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ea78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ea78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ea7c: 0x8097aa2  j           func_25EA88
    ctx->pc = 0x25EA7Cu;
    ctx->pc = 0x25EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EA7Cu;
    // 0x25ea80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25EA88u;
    sub_0025EA88_0x25ea88(rdram, ctx, runtime); return;
    ctx->pc = 0x25EA84u;
    // 0x25ea84: 0x0  nop
    ctx->pc = 0x25ea84u;
    // NOP
    ctx->pc = 0x25ea88u;
}
