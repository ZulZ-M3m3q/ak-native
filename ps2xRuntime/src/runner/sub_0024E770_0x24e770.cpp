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

// Function: sub_0024E770
// Address: 0x24e770 - 0x24e790
void sub_0024E770_0x24e770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E770_0x24e770");
#endif

    ctx->pc = 0x24e770u;

    // 0x24e770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e774: 0x53600  sll         $a2, $a1, 24
    ctx->pc = 0x24e774u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x24e778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24e778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24e77c: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x24e77cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x24e780: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24e780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24e784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e788: 0x8093a6c  j           func_24E9B0
    ctx->pc = 0x24E788u;
    ctx->pc = 0x24E78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E788u;
    // 0x24e78c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    sub_0024E9B0_0x24e9b0(rdram, ctx, runtime); return;
    ctx->pc = 0x24E790u;
}
