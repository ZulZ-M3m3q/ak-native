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

// Function: sub_00101240
// Address: 0x101240 - 0x101258
void sub_00101240_0x101240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101240_0x101240");
#endif

    ctx->pc = 0x101240u;

    // 0x101240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x101240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x101244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x101244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x101248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x101248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10124c: 0x80761f4  j           func_1D87D0
    ctx->pc = 0x10124Cu;
    ctx->pc = 0x101250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10124Cu;
    // 0x101250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D87D0u;
    sub_001D87D0_0x1d87d0(rdram, ctx, runtime); return;
    ctx->pc = 0x101254u;
    // 0x101254: 0x0  nop
    ctx->pc = 0x101254u;
    // NOP
    ctx->pc = 0x101258u;
}
