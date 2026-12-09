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

// Function: sub_00224B18
// Address: 0x224b18 - 0x224b30
void sub_00224B18_0x224b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224B18_0x224b18");
#endif

    ctx->pc = 0x224b18u;

    // 0x224b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224b1c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x224b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x224b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224b28: 0x804dfca  j           func_137F28
    ctx->pc = 0x224B28u;
    ctx->pc = 0x224B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224B28u;
    // 0x224b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137F28u;
    sub_00137F28_0x137f28(rdram, ctx, runtime); return;
    ctx->pc = 0x224B30u;
}
