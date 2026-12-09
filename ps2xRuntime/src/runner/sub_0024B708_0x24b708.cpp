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

// Function: sub_0024B708
// Address: 0x24b708 - 0x24b720
void sub_0024B708_0x24b708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B708_0x24b708");
#endif

    ctx->pc = 0x24b708u;

    // 0x24b708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24b70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24b710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b714: 0x8067c6a  j           func_19F1A8
    ctx->pc = 0x24B714u;
    ctx->pc = 0x24B718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B714u;
    // 0x24b718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F1A8u;
    sub_0019F1A8_0x19f1a8(rdram, ctx, runtime); return;
    ctx->pc = 0x24B71Cu;
    // 0x24b71c: 0x0  nop
    ctx->pc = 0x24b71cu;
    // NOP
    ctx->pc = 0x24b720u;
}
