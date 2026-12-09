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

// Function: sub_00173C08
// Address: 0x173c08 - 0x173c20
void sub_00173C08_0x173c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173C08_0x173c08");
#endif

    ctx->pc = 0x173c08u;

    // 0x173c08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173c0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x173c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x173c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173c14: 0x805b002  j           func_16C008
    ctx->pc = 0x173C14u;
    ctx->pc = 0x173C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173C14u;
    // 0x173c18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16C008u;
    sub_0016C008_0x16c008(rdram, ctx, runtime); return;
    ctx->pc = 0x173C1Cu;
    // 0x173c1c: 0x0  nop
    ctx->pc = 0x173c1cu;
    // NOP
    ctx->pc = 0x173c20u;
}
