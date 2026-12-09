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

// Function: sub_00106870
// Address: 0x106870 - 0x106888
void sub_00106870_0x106870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106870_0x106870");
#endif

    ctx->pc = 0x106870u;

    // 0x106870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x106870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x106874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x106874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x106878: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x106878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x10687c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10687cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x106880: 0x80598dc  j           func_166370
    ctx->pc = 0x106880u;
    ctx->pc = 0x106884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106880u;
    // 0x106884: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    sub_00166370_0x166370(rdram, ctx, runtime); return;
    ctx->pc = 0x106888u;
}
