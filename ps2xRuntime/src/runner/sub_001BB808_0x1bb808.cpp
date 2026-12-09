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

// Function: sub_001BB808
// Address: 0x1bb808 - 0x1bb838
void sub_001BB808_0x1bb808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB808_0x1bb808");
#endif

    ctx->pc = 0x1bb808u;

    // 0x1bb808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb80c: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x1bb80cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x1bb810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb814: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1bb814u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bb818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb81c: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1bb81cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1bb820: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bb820u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bb824: 0x35ef80cc  ori         $t7, $t7, 0x80CC
    ctx->pc = 0x1bb824u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32972);
    // 0x1bb828: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1bb828u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1bb82c: 0x806ed7e  j           func_1BB5F8
    ctx->pc = 0x1BB82Cu;
    ctx->pc = 0x1BB830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB82Cu;
    // 0x1bb830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5F8u, 0x1BB82Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB834u;
    // 0x1bb834: 0x0  nop
    ctx->pc = 0x1bb834u;
    // NOP
    ctx->pc = 0x1bb838u;
}
