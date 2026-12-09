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

// Function: sub_00266A00
// Address: 0x266a00 - 0x266a18
void sub_00266A00_0x266a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266A00_0x266a00");
#endif

    ctx->pc = 0x266a00u;

    // 0x266a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266a04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266a0c: 0x80999fe  j           func_2667F8
    ctx->pc = 0x266A0Cu;
    ctx->pc = 0x266A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266A0Cu;
    // 0x266a10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2667F8u;
    sub_002667F8_0x2667f8(rdram, ctx, runtime); return;
    ctx->pc = 0x266A14u;
    // 0x266a14: 0x0  nop
    ctx->pc = 0x266a14u;
    // NOP
    ctx->pc = 0x266a18u;
}
