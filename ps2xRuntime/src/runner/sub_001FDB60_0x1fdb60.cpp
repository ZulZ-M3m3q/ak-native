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

// Function: sub_001FDB60
// Address: 0x1fdb60 - 0x1fdba0
void sub_001FDB60_0x1fdb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDB60_0x1fdb60");
#endif

    ctx->pc = 0x1fdb60u;

label_1fdb60:
    // 0x1fdb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fdb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fdb64: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x1fdb64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
    // 0x1fdb68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fdb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fdb6c: 0x24a5d850  addiu       $a1, $a1, -0x27B0
    ctx->pc = 0x1fdb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957136));
    // 0x1fdb70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fdb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdb74: 0x807fb28  j           func_1FECA0
    ctx->pc = 0x1FDB74u;
    ctx->pc = 0x1FDB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDB74u;
    // 0x1fdb78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FECA0u;
    sub_001FECA0_0x1feca0(rdram, ctx, runtime); return;
    ctx->pc = 0x1FDB7Cu;
    // 0x1fdb7c: 0x0  nop
    ctx->pc = 0x1fdb7cu;
    // NOP
    // 0x1fdb80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fdb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fdb84: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1fdb84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1fdb88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fdb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fdb8c: 0x8de44058  lw          $a0, 0x4058($t7)
    ctx->pc = 0x1fdb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x1fdb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fdb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdb94: 0x807f6d8  j           func_1FDB60
    ctx->pc = 0x1FDB94u;
    ctx->pc = 0x1FDB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDB94u;
    // 0x1fdb98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB60u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1fdb60;
    ctx->pc = 0x1FDB9Cu;
    // 0x1fdb9c: 0x0  nop
    ctx->pc = 0x1fdb9cu;
    // NOP
    ctx->pc = 0x1fdba0u;
}
