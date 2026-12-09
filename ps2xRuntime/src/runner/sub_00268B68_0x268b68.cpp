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

// Function: sub_00268B68
// Address: 0x268b68 - 0x268b80
void sub_00268B68_0x268b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268B68_0x268b68");
#endif

    ctx->pc = 0x268b68u;

    // 0x268b68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x268b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x268b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x268b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x268b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x268b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268b74: 0x809a26a  j           func_2689A8
    ctx->pc = 0x268B74u;
    ctx->pc = 0x268B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268B74u;
    // 0x268b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2689A8u;
    sub_002689A8_0x2689a8(rdram, ctx, runtime); return;
    ctx->pc = 0x268B7Cu;
    // 0x268b7c: 0x0  nop
    ctx->pc = 0x268b7cu;
    // NOP
    ctx->pc = 0x268b80u;
}
