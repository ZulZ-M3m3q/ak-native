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

// Function: sub_001376A0
// Address: 0x1376a0 - 0x1376c0
void sub_001376A0_0x1376a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001376A0_0x1376a0");
#endif

    ctx->pc = 0x1376a0u;

    // 0x1376a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1376a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1376a4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1376a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1376a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1376a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1376ac: 0x25ef6690  addiu       $t7, $t7, 0x6690
    ctx->pc = 0x1376acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26256));
    // 0x1376b0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1376b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1376b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1376b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1376b8: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x1376B8u;
    ctx->pc = 0x1376BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1376B8u;
    // 0x1376bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x1376C0u;
}
