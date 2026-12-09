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

// Function: sub_00224B48
// Address: 0x224b48 - 0x224b60
void sub_00224B48_0x224b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224B48_0x224b48");
#endif

    ctx->pc = 0x224b48u;

    // 0x224b48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224b4c: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x224b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x224b50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224b58: 0x804ead4  j           func_13AB50
    ctx->pc = 0x224B58u;
    ctx->pc = 0x224B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224B58u;
    // 0x224b5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AB50u;
    sub_0013AB50_0x13ab50(rdram, ctx, runtime); return;
    ctx->pc = 0x224B60u;
}
