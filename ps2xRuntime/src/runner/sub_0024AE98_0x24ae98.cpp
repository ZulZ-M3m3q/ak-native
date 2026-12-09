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

// Function: sub_0024AE98
// Address: 0x24ae98 - 0x24aeb0
void sub_0024AE98_0x24ae98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024AE98_0x24ae98");
#endif

    ctx->pc = 0x24ae98u;

    // 0x24ae98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ae98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24ae9c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x24ae9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x24aea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24aea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24aea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24aea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24aea8: 0x8065f46  j           func_197D18
    ctx->pc = 0x24AEA8u;
    ctx->pc = 0x24AEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24AEA8u;
    // 0x24aeac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197D18u;
    sub_00197D18_0x197d18(rdram, ctx, runtime); return;
    ctx->pc = 0x24AEB0u;
}
