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

// Function: sub_001BB838
// Address: 0x1bb838 - 0x1bb868
void sub_001BB838_0x1bb838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB838_0x1bb838");
#endif

    ctx->pc = 0x1bb838u;

    // 0x1bb838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb83c: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x1bb83cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x1bb840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb844: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1bb844u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bb848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb84c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1bb84cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1bb850: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bb850u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bb854: 0x35efc0cd  ori         $t7, $t7, 0xC0CD
    ctx->pc = 0x1bb854u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)49357);
    // 0x1bb858: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1bb858u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1bb85c: 0x806ed8a  j           func_1BB628
    ctx->pc = 0x1BB85Cu;
    ctx->pc = 0x1BB860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB85Cu;
    // 0x1bb860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB628u, 0x1BB85Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB864u;
    // 0x1bb864: 0x0  nop
    ctx->pc = 0x1bb864u;
    // NOP
    ctx->pc = 0x1bb868u;
}
