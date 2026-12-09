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

// Function: sub_0014A5F8
// Address: 0x14a5f8 - 0x14a610
void sub_0014A5F8_0x14a5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A5F8_0x14a5f8");
#endif

    ctx->pc = 0x14a5f8u;

    // 0x14a5f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14a5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14a5fc: 0xaf808ed0  sw          $zero, -0x7130($gp)
    ctx->pc = 0x14a5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938320), GPR_U32(ctx, 0));
    // 0x14a600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14a600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14a604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14a604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a608: 0x8052a0c  j           func_14A830
    ctx->pc = 0x14A608u;
    ctx->pc = 0x14A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A608u;
    // 0x14a60c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A830u;
    sub_0014A830_0x14a830(rdram, ctx, runtime); return;
    ctx->pc = 0x14A610u;
}
