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

// Function: sub_0012C588
// Address: 0x12c588 - 0x12c610
void sub_0012C588_0x12c588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C588_0x12c588");
#endif

    switch (ctx->pc) {
        case 0x12c5c8u: goto label_12c5c8;
        case 0x12c5d0u: goto label_12c5d0;
        case 0x12c5f8u: goto label_12c5f8;
        default: break;
    }

    ctx->pc = 0x12c588u;

    // 0x12c588: 0x8c8b0180  lw          $t3, 0x180($a0)
    ctx->pc = 0x12c588u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 384)));
    // 0x12c58c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x12c58cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c590: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x12c590u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c594: 0x8c8a01dc  lw          $t2, 0x1DC($a0)
    ctx->pc = 0x12c594u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 476)));
    // 0x12c598: 0x396f0002  xori        $t7, $t3, 0x2
    ctx->pc = 0x12c598u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)2);
    // 0x12c59c: 0x18f700a  movz        $t6, $t4, $t7
    ctx->pc = 0x12c59cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 12));
    // 0x12c5a0: 0x394d0002  xori        $t5, $t2, 0x2
    ctx->pc = 0x12c5a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) ^ (uint64_t)(uint16_t)2);
    // 0x12c5a4: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x12c5a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x12c5a8: 0x1ed700a  movz        $t6, $t7, $t5
    ctx->pc = 0x12c5a8u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x12c5ac: 0x11cc0012  beq         $t6, $t4, . + 4 + (0x12 << 2)
    ctx->pc = 0x12C5ACu;
    {
        const bool branch_taken_0x12c5ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x12C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5ACu;
        // 0x12c5b0: 0x29cf0003  slti        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c5ac) {
            ctx->pc = 0x12C5F8u;
            goto label_12c5f8;
        }
    }
    ctx->pc = 0x12C5B4u;
    // 0x12c5b4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x12C5B4u;
    {
        const bool branch_taken_0x12c5b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5B4u;
        // 0x12c5b8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c5b4) {
            ctx->pc = 0x12C5D0u;
            goto label_12c5d0;
        }
    }
    ctx->pc = 0x12C5BCu;
    // 0x12c5bc: 0x11cf0002  beq         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C5BCu;
    {
        const bool branch_taken_0x12c5bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x12C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5BCu;
        // 0x12c5c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c5bc) {
            ctx->pc = 0x12C5C8u;
            goto label_12c5c8;
        }
    }
    ctx->pc = 0x12C5C4u;
    // 0x12c5c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c5c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c5c8:
    // 0x12c5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x12C5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C5D0u;
label_12c5d0:
    // 0x12c5d0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x12c5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12c5d4: 0x15cffffc  bne         $t6, $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x12C5D4u;
    {
        const bool branch_taken_0x12c5d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x12C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5D4u;
        // 0x12c5d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c5d4) {
            ctx->pc = 0x12C5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c5c8;
        }
    }
    ctx->pc = 0x12C5DCu;
    // 0x12c5dc: 0x10a0fffa  beqz        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12C5DCu;
    {
        const bool branch_taken_0x12c5dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5DCu;
        // 0x12c5e0: 0x24820184  addiu       $v0, $a0, 0x184 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 388));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c5dc) {
            ctx->pc = 0x12C5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c5c8;
        }
    }
    ctx->pc = 0x12C5E4u;
    // 0x12c5e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12c5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c5e8: 0x10affff7  beq         $a1, $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x12C5E8u;
    {
        const bool branch_taken_0x12c5e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x12C5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5E8u;
        // 0x12c5ec: 0x248201e0  addiu       $v0, $a0, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c5e8) {
            ctx->pc = 0x12C5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c5c8;
        }
    }
    ctx->pc = 0x12C5F0u;
    // 0x12c5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x12C5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5F0u;
        // 0x12c5f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C5F8u;
label_12c5f8:
    // 0x12c5f8: 0x116efff3  beq         $t3, $t6, . + 4 + (-0xD << 2)
    ctx->pc = 0x12C5F8u;
    {
        const bool branch_taken_0x12c5f8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 14));
        ctx->pc = 0x12C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C5F8u;
        // 0x12c5fc: 0x24820184  addiu       $v0, $a0, 0x184 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 388));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c5f8) {
            ctx->pc = 0x12C5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c5c8;
        }
    }
    ctx->pc = 0x12C600u;
    // 0x12c600: 0x114efff1  beq         $t2, $t6, . + 4 + (-0xF << 2)
    ctx->pc = 0x12C600u;
    {
        const bool branch_taken_0x12c600 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 14));
        ctx->pc = 0x12C604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C600u;
        // 0x12c604: 0x248201e0  addiu       $v0, $a0, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c600) {
            ctx->pc = 0x12C5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c5c8;
        }
    }
    ctx->pc = 0x12C608u;
    // 0x12c608: 0x3e00008  jr          $ra
    ctx->pc = 0x12C608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C608u;
        // 0x12c60c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C610u;
}
