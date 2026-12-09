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

// Function: sub_001B5DB0
// Address: 0x1b5db0 - 0x1b5e08
void sub_001B5DB0_0x1b5db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5DB0_0x1b5db0");
#endif

    switch (ctx->pc) {
        case 0x1b5dd8u: goto label_1b5dd8;
        case 0x1b5de0u: goto label_1b5de0;
        case 0x1b5de8u: goto label_1b5de8;
        case 0x1b5df0u: goto label_1b5df0;
        default: break;
    }

    ctx->pc = 0x1b5db0u;

    // 0x1b5db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5db4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b5db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b5db8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b5db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b5dbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b5dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5dc0: 0x8c8f00e8  lw          $t7, 0xE8($a0)
    ctx->pc = 0x1b5dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x1b5dc4: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1b5dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1b5dc8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5DC8u;
    {
        const bool branch_taken_0x1b5dc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5DC8u;
        // 0x1b5dcc: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5dc8) {
            ctx->pc = 0x1B5DD8u;
            goto label_1b5dd8;
        }
    }
    ctx->pc = 0x1B5DD0u;
    // 0x1b5dd0: 0xc06cf62  jal         func_1B3D88
    ctx->pc = 0x1B5DD0u;
    SET_GPR_U32(ctx, 31, 0x1B5DD8u);
    ctx->pc = 0x1B3D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3D88u, 0x1B5DD0u, 0x1B5DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DD8u;
label_1b5dd8:
    // 0x1b5dd8: 0xc06d444  jal         func_1B5110
    ctx->pc = 0x1B5DD8u;
    SET_GPR_U32(ctx, 31, 0x1B5DE0u);
    ctx->pc = 0x1B5DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5DD8u;
    // 0x1b5ddc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5110u, 0x1B5DD8u, 0x1B5DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DE0u;
label_1b5de0:
    // 0x1b5de0: 0xc06d444  jal         func_1B5110
    ctx->pc = 0x1B5DE0u;
    SET_GPR_U32(ctx, 31, 0x1B5DE8u);
    ctx->pc = 0x1B5DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5DE0u;
    // 0x1b5de4: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5110u, 0x1B5DE0u, 0x1B5DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DE8u;
label_1b5de8:
    // 0x1b5de8: 0xc06d444  jal         func_1B5110
    ctx->pc = 0x1B5DE8u;
    SET_GPR_U32(ctx, 31, 0x1B5DF0u);
    ctx->pc = 0x1B5DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5DE8u;
    // 0x1b5dec: 0x2604009c  addiu       $a0, $s0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5110u, 0x1B5DE8u, 0x1B5DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DF0u;
label_1b5df0:
    // 0x1b5df0: 0xae0000ec  sw          $zero, 0xEC($s0)
    ctx->pc = 0x1b5df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 0));
    // 0x1b5df4: 0xae0000e8  sw          $zero, 0xE8($s0)
    ctx->pc = 0x1b5df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 0));
    // 0x1b5df8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b5df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b5dfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b5dfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5e00: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E00u;
        // 0x1b5e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5E08u;
}
