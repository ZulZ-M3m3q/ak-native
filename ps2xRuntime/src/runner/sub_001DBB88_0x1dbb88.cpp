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

// Function: sub_001DBB88
// Address: 0x1dbb88 - 0x1dbba0
void sub_001DBB88_0x1dbb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBB88_0x1dbb88");
#endif

    ctx->pc = 0x1dbb88u;

    // 0x1dbb88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dbb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dbb8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dbb8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dbb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dbb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbb94: 0x8076eb4  j           func_1DBAD0
    ctx->pc = 0x1DBB94u;
    ctx->pc = 0x1DBB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBB94u;
    // 0x1dbb98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBAD0u;
    sub_001DBAD0_0x1dbad0(rdram, ctx, runtime); return;
    ctx->pc = 0x1DBB9Cu;
    // 0x1dbb9c: 0x0  nop
    ctx->pc = 0x1dbb9cu;
    // NOP
    ctx->pc = 0x1dbba0u;
}
