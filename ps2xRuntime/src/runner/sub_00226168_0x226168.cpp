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

// Function: sub_00226168
// Address: 0x226168 - 0x226188
void sub_00226168_0x226168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226168_0x226168");
#endif

    ctx->pc = 0x226168u;

    // 0x226168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22616c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22616cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x226170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x226174: 0x25ef6918  addiu       $t7, $t7, 0x6918
    ctx->pc = 0x226174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26904));
    // 0x226178: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x226178u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x22617c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22617cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226180: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x226180u;
    ctx->pc = 0x226184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226180u;
    // 0x226184: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x226188u;
}
