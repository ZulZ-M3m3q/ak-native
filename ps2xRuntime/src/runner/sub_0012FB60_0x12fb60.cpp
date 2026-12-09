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

// Function: sub_0012FB60
// Address: 0x12fb60 - 0x12fb80
void sub_0012FB60_0x12fb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FB60_0x12fb60");
#endif

    ctx->pc = 0x12fb60u;

    // 0x12fb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12fb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12fb64: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x12fb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x12fb68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12fb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12fb6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12fb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fb70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12fb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fb74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12fb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fb78: 0x804fb22  j           func_13EC88
    ctx->pc = 0x12FB78u;
    ctx->pc = 0x12FB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FB78u;
    // 0x12fb7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    sub_0013EC88_0x13ec88(rdram, ctx, runtime); return;
    ctx->pc = 0x12FB80u;
}
