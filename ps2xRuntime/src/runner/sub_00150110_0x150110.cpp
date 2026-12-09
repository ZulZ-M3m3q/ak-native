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

// Function: sub_00150110
// Address: 0x150110 - 0x150170
void sub_00150110_0x150110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150110_0x150110");
#endif

    switch (ctx->pc) {
        case 0x150134u: goto label_150134;
        case 0x150148u: goto label_150148;
        default: break;
    }

    ctx->pc = 0x150110u;

    // 0x150110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x150110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x150114: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x150114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x150118: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x150118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15011c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15011cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x150120: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x150120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x150124: 0x24900120  addiu       $s0, $a0, 0x120
    ctx->pc = 0x150124u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
    // 0x150128: 0xac8f0030  sw          $t7, 0x30($a0)
    ctx->pc = 0x150128u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
    // 0x15012c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15012cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150130: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x150130u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_150134:
    // 0x150134: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x150134u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x150138: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x150138u;
    {
        const bool branch_taken_0x150138 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x15013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150138u;
        // 0x15013c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150138) {
            ctx->pc = 0x150148u;
            goto label_150148;
        }
    }
    ctx->pc = 0x150140u;
    // 0x150140: 0xc05478a  jal         func_151E28
    ctx->pc = 0x150140u;
    SET_GPR_U32(ctx, 31, 0x150148u);
    ctx->pc = 0x151E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151E28u, 0x150140u, 0x150148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150148u;
label_150148:
    // 0x150148: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x150148u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x15014c: 0x2e2f0040  sltiu       $t7, $s1, 0x40
    ctx->pc = 0x15014cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x150150: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x150150u;
    {
        const bool branch_taken_0x150150 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x150150) {
            ctx->pc = 0x150154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x150150u;
            // 0x150154: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x150134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150134;
        }
    }
    ctx->pc = 0x150158u;
    // 0x150158: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x150158u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15015c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15015cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x150160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x150160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x150164: 0x3e00008  jr          $ra
    ctx->pc = 0x150164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150164u;
        // 0x150168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15016Cu;
    // 0x15016c: 0x0  nop
    ctx->pc = 0x15016cu;
    // NOP
    ctx->pc = 0x150170u;
}
