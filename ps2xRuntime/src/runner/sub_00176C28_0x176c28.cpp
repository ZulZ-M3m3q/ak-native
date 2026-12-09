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

// Function: sub_00176C28
// Address: 0x176c28 - 0x176c70
void sub_00176C28_0x176c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176C28_0x176c28");
#endif

    switch (ctx->pc) {
        case 0x176c4cu: goto label_176c4c;
        case 0x176c58u: goto label_176c58;
        default: break;
    }

    ctx->pc = 0x176c28u;

    // 0x176c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x176c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x176c2c: 0x30a60001  andi        $a2, $a1, 0x1
    ctx->pc = 0x176c2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x176c30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x176c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x176c34: 0x67880  sll         $t7, $a2, 2
    ctx->pc = 0x176c34u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x176c38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x176c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x176c3c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x176c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x176c40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x176c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x176c44: 0xc05d8ac  jal         func_1762B0
    ctx->pc = 0x176C44u;
    SET_GPR_U32(ctx, 31, 0x176C4Cu);
    ctx->pc = 0x176C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176C44u;
    // 0x176c48: 0x8df0007c  lw          $s0, 0x7C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1762B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1762B0u, 0x176C44u, 0x176C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C4Cu;
label_176c4c:
    // 0x176c4c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x176c4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x176c50: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x176C50u;
    SET_GPR_U32(ctx, 31, 0x176C58u);
    ctx->pc = 0x176C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176C50u;
    // 0x176c54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x176C50u, 0x176C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176C58u;
label_176c58:
    // 0x176c58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x176c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176c5c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x176c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x176c60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x176c60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x176c64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x176c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176c68: 0x8068c40  j           func_1A3100
    ctx->pc = 0x176C68u;
    ctx->pc = 0x176C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176C68u;
    // 0x176c6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3100u;
    sub_001A3100_0x1a3100(rdram, ctx, runtime); return;
    ctx->pc = 0x176C70u;
}
