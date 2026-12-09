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

// Function: sub_0025C590
// Address: 0x25c590 - 0x25c5c8
void sub_0025C590_0x25c590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C590_0x25c590");
#endif

    switch (ctx->pc) {
        case 0x25c5b0u: goto label_25c5b0;
        default: break;
    }

    ctx->pc = 0x25c590u;

    // 0x25c590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c594: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c594u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c598: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c59c: 0x25ef9f90  addiu       $t7, $t7, -0x6070
    ctx->pc = 0x25c59cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942608));
    // 0x25c5a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25c5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25c5a4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x25c5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x25c5a8: 0xc07bacc  jal         func_1EEB30
    ctx->pc = 0x25C5A8u;
    SET_GPR_U32(ctx, 31, 0x25C5B0u);
    ctx->pc = 0x25C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5A8u;
    // 0x25c5ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEB30u, 0x25C5A8u, 0x25C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C5B0u;
label_25c5b0:
    // 0x25c5b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c5b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25c5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c5b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c5b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c5bc: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x25C5BCu;
    ctx->pc = 0x25C5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C5BCu;
    // 0x25c5c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x25C5C4u;
    // 0x25c5c4: 0x0  nop
    ctx->pc = 0x25c5c4u;
    // NOP
    ctx->pc = 0x25c5c8u;
}
