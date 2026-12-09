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

// Function: sub_0026BD88
// Address: 0x26bd88 - 0x26bda0
void sub_0026BD88_0x26bd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026BD88_0x26bd88");
#endif

    ctx->pc = 0x26bd88u;

    // 0x26bd88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26bd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26bd8c: 0x2484fff8  addiu       $a0, $a0, -0x8
    ctx->pc = 0x26bd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x26bd90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26bd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26bd94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26bd94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26bd98: 0x809af14  j           func_26BC50
    ctx->pc = 0x26BD98u;
    ctx->pc = 0x26BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BD98u;
    // 0x26bd9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BC50u;
    sub_0026BC50_0x26bc50(rdram, ctx, runtime); return;
    ctx->pc = 0x26BDA0u;
}
