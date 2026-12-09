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

// Function: sub_0021A7C0
// Address: 0x21a7c0 - 0x21a7d8
void sub_0021A7C0_0x21a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A7C0_0x21a7c0");
#endif

    ctx->pc = 0x21a7c0u;

    // 0x21a7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a7c4: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x21a7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x21a7c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a7d0: 0x80869ee  j           func_21A7B8
    ctx->pc = 0x21A7D0u;
    ctx->pc = 0x21A7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A7D0u;
    // 0x21a7d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A7B8u;
    sub_0021A7B8_0x21a7b8(rdram, ctx, runtime); return;
    ctx->pc = 0x21A7D8u;
}
