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

// Function: sub_00143F58
// Address: 0x143f58 - 0x143f78
void sub_00143F58_0x143f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143F58_0x143f58");
#endif

    ctx->pc = 0x143f58u;

    // 0x143f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x143f5c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x143f5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x143f60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x143f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x143f64: 0x8f848d78  lw          $a0, -0x7288($gp)
    ctx->pc = 0x143f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937976)));
    // 0x143f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x143f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143f6c: 0x8050f24  j           func_143C90
    ctx->pc = 0x143F6Cu;
    ctx->pc = 0x143F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143F6Cu;
    // 0x143f70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143C90u;
    sub_00143C90_0x143c90(rdram, ctx, runtime); return;
    ctx->pc = 0x143F74u;
    // 0x143f74: 0x0  nop
    ctx->pc = 0x143f74u;
    // NOP
    ctx->pc = 0x143f78u;
}
