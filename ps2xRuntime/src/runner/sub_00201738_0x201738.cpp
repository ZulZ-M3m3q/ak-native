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

// Function: sub_00201738
// Address: 0x201738 - 0x201750
void sub_00201738_0x201738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00201738_0x201738");
#endif

    ctx->pc = 0x201738u;

    // 0x201738: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x201738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20173c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20173cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x201740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x201740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201744: 0x808057d  j           func_2015F4
    ctx->pc = 0x201744u;
    ctx->pc = 0x201748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x201744u;
    // 0x201748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    sub_002015F4_0x2015f4(rdram, ctx, runtime); return;
    ctx->pc = 0x20174Cu;
    // 0x20174c: 0x0  nop
    ctx->pc = 0x20174cu;
    // NOP
    ctx->pc = 0x201750u;
}
