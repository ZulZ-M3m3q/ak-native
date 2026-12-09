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

// Function: sub_0025F190
// Address: 0x25f190 - 0x25f1b0
void sub_0025F190_0x25f190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F190_0x25f190");
#endif

    ctx->pc = 0x25f190u;

    // 0x25f190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25f190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25f194: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x25f194u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x25f198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25f198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25f19c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x25f19cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x25f1a0: 0x314a00ff  andi        $t2, $t2, 0xFF
    ctx->pc = 0x25f1a0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x25f1a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25f1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25f1a8: 0x8097c6c  j           func_25F1B0
    ctx->pc = 0x25F1A8u;
    ctx->pc = 0x25F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F1A8u;
    // 0x25f1ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F1B0u;
    sub_0025F1B0_0x25f1b0(rdram, ctx, runtime); return;
    ctx->pc = 0x25F1B0u;
}
