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

// Function: sub_00224B30
// Address: 0x224b30 - 0x224b48
void sub_00224B30_0x224b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224B30_0x224b30");
#endif

    ctx->pc = 0x224b30u;

    // 0x224b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224b34: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x224b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x224b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224b40: 0x804e922  j           func_13A488
    ctx->pc = 0x224B40u;
    ctx->pc = 0x224B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224B40u;
    // 0x224b44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A488u;
    sub_0013A488_0x13a488(rdram, ctx, runtime); return;
    ctx->pc = 0x224B48u;
}
