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

// Function: sub_00200010
// Address: 0x200010 - 0x200020
void sub_00200010_0x200010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200010_0x200010");
#endif

    ctx->pc = 0x200010u;

    // 0x200010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x200010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x200014: 0xadc044c4  sw          $zero, 0x44C4($t6)
    ctx->pc = 0x200014u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17604), GPR_U32(ctx, 0));
    // 0x200018: 0x8084e9e  j           func_213A78
    ctx->pc = 0x200018u;
    ctx->pc = 0x20001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200018u;
    // 0x20001c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x200020u;
}
