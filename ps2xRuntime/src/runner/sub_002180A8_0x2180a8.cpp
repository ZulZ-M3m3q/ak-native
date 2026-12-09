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

// Function: sub_002180A8
// Address: 0x2180a8 - 0x2180c0
void sub_002180A8_0x2180a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002180A8_0x2180a8");
#endif

    ctx->pc = 0x2180a8u;

    // 0x2180a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2180a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2180ac: 0x2484fff0  addiu       $a0, $a0, -0x10
    ctx->pc = 0x2180acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    // 0x2180b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2180b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2180b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2180b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2180b8: 0x804c71a  j           func_131C68
    ctx->pc = 0x2180B8u;
    ctx->pc = 0x2180BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2180B8u;
    // 0x2180bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131C68u;
    sub_00131C68_0x131c68(rdram, ctx, runtime); return;
    ctx->pc = 0x2180C0u;
}
