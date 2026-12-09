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

// Function: sub_00259B60
// Address: 0x259b60 - 0x259b98
void sub_00259B60_0x259b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259B60_0x259b60");
#endif

    switch (ctx->pc) {
        case 0x259b80u: goto label_259b80;
        default: break;
    }

    ctx->pc = 0x259b60u;

    // 0x259b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x259b64: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x259b64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x259b68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x259b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x259b6c: 0x25ef9d28  addiu       $t7, $t7, -0x62D8
    ctx->pc = 0x259b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941992));
    // 0x259b70: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x259b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x259b74: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x259b74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x259b78: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x259B78u;
    SET_GPR_U32(ctx, 31, 0x259B80u);
    ctx->pc = 0x259B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B78u;
    // 0x259b7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x259B78u, 0x259B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259B80u;
label_259b80:
    // 0x259b80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x259b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259b84: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x259b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x259b88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x259b88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259b8c: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x259B8Cu;
    ctx->pc = 0x259B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259B8Cu;
    // 0x259b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x259B94u;
    // 0x259b94: 0x0  nop
    ctx->pc = 0x259b94u;
    // NOP
    ctx->pc = 0x259b98u;
}
