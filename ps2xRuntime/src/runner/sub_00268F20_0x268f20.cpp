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

// Function: sub_00268F20
// Address: 0x268f20 - 0x268f38
void sub_00268F20_0x268f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268F20_0x268f20");
#endif

    ctx->pc = 0x268f20u;

    // 0x268f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x268f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x268f24: 0x2484fff8  addiu       $a0, $a0, -0x8
    ctx->pc = 0x268f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x268f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x268f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x268f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x268f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268f30: 0x809a39e  j           func_268E78
    ctx->pc = 0x268F30u;
    ctx->pc = 0x268F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268F30u;
    // 0x268f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E78u;
    sub_00268E78_0x268e78(rdram, ctx, runtime); return;
    ctx->pc = 0x268F38u;
}
