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

// Function: sub_00269BB8
// Address: 0x269bb8 - 0x269bd8
void sub_00269BB8_0x269bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269BB8_0x269bb8");
#endif

    ctx->pc = 0x269bb8u;

    // 0x269bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x269bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x269bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x269bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x269bc0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x269bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x269bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269bc8: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x269bc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269bcc: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x269bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x269bd0: 0x809a6c4  j           func_269B10
    ctx->pc = 0x269BD0u;
    ctx->pc = 0x269BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269BD0u;
    // 0x269bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269B10u;
    sub_00269B10_0x269b10(rdram, ctx, runtime); return;
    ctx->pc = 0x269BD8u;
}
