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

// Function: sub_00171CA8
// Address: 0x171ca8 - 0x171ce0
void sub_00171CA8_0x171ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171CA8_0x171ca8");
#endif

    switch (ctx->pc) {
        case 0x171cc0u: goto label_171cc0;
        default: break;
    }

    ctx->pc = 0x171ca8u;

    // 0x171ca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x171cac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x171cb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x171cb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171cb8: 0xc05c14c  jal         func_170530
    ctx->pc = 0x171CB8u;
    SET_GPR_U32(ctx, 31, 0x171CC0u);
    ctx->pc = 0x171CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171CB8u;
    // 0x171cbc: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x171CB8u, 0x171CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171CC0u;
label_171cc0:
    // 0x171cc0: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x171cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x171cc4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x171cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171cc8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x171cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x171ccc: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x171cccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x171cd0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x171cd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171cd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171cd8: 0x805af4a  j           func_16BD28
    ctx->pc = 0x171CD8u;
    ctx->pc = 0x171CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171CD8u;
    // 0x171cdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BD28u;
    sub_0016BD28_0x16bd28(rdram, ctx, runtime); return;
    ctx->pc = 0x171CE0u;
}
