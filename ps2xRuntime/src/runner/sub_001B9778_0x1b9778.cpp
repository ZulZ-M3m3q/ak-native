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

// Function: sub_001B9778
// Address: 0x1b9778 - 0x1b97a0
void sub_001B9778_0x1b9778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9778_0x1b9778");
#endif

    ctx->pc = 0x1b9778u;

    // 0x1b9778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b977c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1b977cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9784: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b9784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9788: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1b9788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1b978c: 0x24844580  addiu       $a0, $a0, 0x4580
    ctx->pc = 0x1b978cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    // 0x1b9790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9794: 0x24840068  addiu       $a0, $a0, 0x68
    ctx->pc = 0x1b9794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    // 0x1b9798: 0x806612c  j           func_1984B0
    ctx->pc = 0x1B9798u;
    ctx->pc = 0x1B979Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9798u;
    // 0x1b979c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1984B0u;
    sub_001984B0_0x1984b0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B97A0u;
}
