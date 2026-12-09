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

// Function: sub_001B9428
// Address: 0x1b9428 - 0x1b9450
void sub_001B9428_0x1b9428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9428_0x1b9428");
#endif

    ctx->pc = 0x1b9428u;

    // 0x1b9428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b942c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1b942cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9434: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b9434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9438: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1b9438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1b943c: 0x24844580  addiu       $a0, $a0, 0x4580
    ctx->pc = 0x1b943cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    // 0x1b9440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9444: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1b9444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1b9448: 0x80931aa  j           func_24C6A8
    ctx->pc = 0x1B9448u;
    ctx->pc = 0x1B944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9448u;
    // 0x1b944c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C6A8u;
    sub_0024C6A8_0x24c6a8(rdram, ctx, runtime); return;
    ctx->pc = 0x1B9450u;
}
