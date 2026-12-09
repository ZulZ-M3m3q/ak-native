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

// Function: sub_00268988
// Address: 0x268988 - 0x2689a8
void sub_00268988_0x268988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268988_0x268988");
#endif

    ctx->pc = 0x268988u;

    // 0x268988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x268988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26898c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x26898cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x268990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x268990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x268994: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x268994u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x268998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x268998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26899c: 0x809a1f0  j           func_2687C0
    ctx->pc = 0x26899Cu;
    ctx->pc = 0x2689A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26899Cu;
    // 0x2689a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2687C0u;
    sub_002687C0_0x2687c0(rdram, ctx, runtime); return;
    ctx->pc = 0x2689A4u;
    // 0x2689a4: 0x0  nop
    ctx->pc = 0x2689a4u;
    // NOP
    ctx->pc = 0x2689a8u;
}
