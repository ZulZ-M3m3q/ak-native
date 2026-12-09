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

// Function: sub_0021A788
// Address: 0x21a788 - 0x21a7b8
void sub_0021A788_0x21a788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A788_0x21a788");
#endif

    ctx->pc = 0x21a788u;

    // 0x21a788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a78c: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x21a78cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x21a790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a794: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x21a794u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x21a798: 0x25ad5c40  addiu       $t5, $t5, 0x5C40
    ctx->pc = 0x21a798u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 23616));
    // 0x21a79c: 0x25ce5e00  addiu       $t6, $t6, 0x5E00
    ctx->pc = 0x21a79cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 24064));
    // 0x21a7a0: 0x25ad0044  addiu       $t5, $t5, 0x44
    ctx->pc = 0x21a7a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 68));
    // 0x21a7a4: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x21a7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x21a7a8: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x21a7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x21a7ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a7b0: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x21A7B0u;
    ctx->pc = 0x21A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A7B0u;
    // 0x21a7b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x21A7B8u;
}
