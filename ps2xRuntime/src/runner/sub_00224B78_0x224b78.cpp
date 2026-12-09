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

// Function: sub_00224B78
// Address: 0x224b78 - 0x224b90
void sub_00224B78_0x224b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224B78_0x224b78");
#endif

    ctx->pc = 0x224b78u;

    // 0x224b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224b7c: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x224b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x224b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224b84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224b88: 0x804ee1a  j           func_13B868
    ctx->pc = 0x224B88u;
    ctx->pc = 0x224B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224B88u;
    // 0x224b8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B868u;
    sub_0013B868_0x13b868(rdram, ctx, runtime); return;
    ctx->pc = 0x224B90u;
}
