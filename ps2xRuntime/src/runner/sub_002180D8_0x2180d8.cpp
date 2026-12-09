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

// Function: sub_002180D8
// Address: 0x2180d8 - 0x2180f0
void sub_002180D8_0x2180d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002180D8_0x2180d8");
#endif

    ctx->pc = 0x2180d8u;

    // 0x2180d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2180d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2180dc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x2180dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x2180e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2180e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2180e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2180e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2180e8: 0x804d970  j           func_1365C0
    ctx->pc = 0x2180E8u;
    ctx->pc = 0x2180ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2180E8u;
    // 0x2180ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1365C0u;
    sub_001365C0_0x1365c0(rdram, ctx, runtime); return;
    ctx->pc = 0x2180F0u;
}
