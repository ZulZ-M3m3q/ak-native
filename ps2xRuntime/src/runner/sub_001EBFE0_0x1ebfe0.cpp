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

// Function: sub_001EBFE0
// Address: 0x1ebfe0 - 0x1ec018
void sub_001EBFE0_0x1ebfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBFE0_0x1ebfe0");
#endif

    switch (ctx->pc) {
        case 0x1ec000u: goto label_1ec000;
        default: break;
    }

    ctx->pc = 0x1ebfe0u;

    // 0x1ebfe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebfe4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebfe8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ebfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ebfec: 0x25ef99b8  addiu       $t7, $t7, -0x6648
    ctx->pc = 0x1ebfecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941112));
    // 0x1ebff0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ebff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ebff4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ebff4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ebff8: 0xc07afa0  jal         func_1EBE80
    ctx->pc = 0x1EBFF8u;
    SET_GPR_U32(ctx, 31, 0x1EC000u);
    ctx->pc = 0x1EBFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFF8u;
    // 0x1ebffc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBE80u, 0x1EBFF8u, 0x1EC000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC000u;
label_1ec000:
    // 0x1ec000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ec000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec004: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ec004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ec008: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ec008u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ec00c: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x1EC00Cu;
    ctx->pc = 0x1EC010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC00Cu;
    // 0x1ec010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x1EC014u;
    // 0x1ec014: 0x0  nop
    ctx->pc = 0x1ec014u;
    // NOP
    ctx->pc = 0x1ec018u;
}
