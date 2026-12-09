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

// Function: sub_0013F0C8
// Address: 0x13f0c8 - 0x13f0e0
void sub_0013F0C8_0x13f0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F0C8_0x13f0c8");
#endif

    ctx->pc = 0x13f0c8u;

    // 0x13f0c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13f0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13f0cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13f0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13f0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13f0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13f0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f0d8: 0x804ff1c  j           func_13FC70
    ctx->pc = 0x13F0D8u;
    ctx->pc = 0x13F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F0D8u;
    // 0x13f0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FC70u;
    sub_0013FC70_0x13fc70(rdram, ctx, runtime); return;
    ctx->pc = 0x13F0E0u;
}
