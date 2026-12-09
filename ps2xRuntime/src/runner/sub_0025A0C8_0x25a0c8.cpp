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

// Function: sub_0025A0C8
// Address: 0x25a0c8 - 0x25a100
void sub_0025A0C8_0x25a0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A0C8_0x25a0c8");
#endif

    switch (ctx->pc) {
        case 0x25a0e8u: goto label_25a0e8;
        default: break;
    }

    ctx->pc = 0x25a0c8u;

    // 0x25a0c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25a0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25a0cc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25a0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25a0d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25a0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25a0d4: 0x25ef9ce8  addiu       $t7, $t7, -0x6318
    ctx->pc = 0x25a0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941928));
    // 0x25a0d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25a0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25a0dc: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x25a0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x25a0e0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x25A0E0u;
    SET_GPR_U32(ctx, 31, 0x25A0E8u);
    ctx->pc = 0x25A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A0E0u;
    // 0x25a0e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x25A0E0u, 0x25A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A0E8u;
label_25a0e8:
    // 0x25a0e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25a0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a0ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25a0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25a0f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25a0f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a0f4: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x25A0F4u;
    ctx->pc = 0x25A0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A0F4u;
    // 0x25a0f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x25A0FCu;
    // 0x25a0fc: 0x0  nop
    ctx->pc = 0x25a0fcu;
    // NOP
    ctx->pc = 0x25a100u;
}
