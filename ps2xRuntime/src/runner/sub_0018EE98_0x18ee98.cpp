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

// Function: sub_0018EE98
// Address: 0x18ee98 - 0x18eeb0
void sub_0018EE98_0x18ee98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018EE98_0x18ee98");
#endif

    ctx->pc = 0x18ee98u;

    // 0x18ee98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18ee98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18ee9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18ee9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18eea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18eea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18eea4: 0x80683ac  j           func_1A0EB0
    ctx->pc = 0x18EEA4u;
    ctx->pc = 0x18EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EEA4u;
    // 0x18eea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0EB0u;
    sub_001A0EB0_0x1a0eb0(rdram, ctx, runtime); return;
    ctx->pc = 0x18EEACu;
    // 0x18eeac: 0x0  nop
    ctx->pc = 0x18eeacu;
    // NOP
    ctx->pc = 0x18eeb0u;
}
