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

// Function: sub_0013F0B0
// Address: 0x13f0b0 - 0x13f0c8
void sub_0013F0B0_0x13f0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F0B0_0x13f0b0");
#endif

    ctx->pc = 0x13f0b0u;

    // 0x13f0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13f0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13f0b4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x13f0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13f0b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13f0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13f0bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13f0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f0c0: 0x804fb22  j           func_13EC88
    ctx->pc = 0x13F0C0u;
    ctx->pc = 0x13F0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F0C0u;
    // 0x13f0c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    sub_0013EC88_0x13ec88(rdram, ctx, runtime); return;
    ctx->pc = 0x13F0C8u;
}
