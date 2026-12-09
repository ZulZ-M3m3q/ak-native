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

// Function: sub_0012C500
// Address: 0x12c500 - 0x12c588
void sub_0012C500_0x12c500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C500_0x12c500");
#endif

    switch (ctx->pc) {
        case 0x12c544u: goto label_12c544;
        case 0x12c54cu: goto label_12c54c;
        default: break;
    }

    ctx->pc = 0x12c500u;

    // 0x12c500: 0x8c8b0180  lw          $t3, 0x180($a0)
    ctx->pc = 0x12c500u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 384)));
    // 0x12c504: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x12c504u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c508: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x12c508u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c50c: 0x8c8a01dc  lw          $t2, 0x1DC($a0)
    ctx->pc = 0x12c50cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 476)));
    // 0x12c510: 0x396f0001  xori        $t7, $t3, 0x1
    ctx->pc = 0x12c510u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)1);
    // 0x12c514: 0x120702d  daddu       $t6, $t1, $zero
    ctx->pc = 0x12c514u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c518: 0x18f700a  movz        $t6, $t4, $t7
    ctx->pc = 0x12c518u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 12));
    // 0x12c51c: 0x394d0001  xori        $t5, $t2, 0x1
    ctx->pc = 0x12c51cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) ^ (uint64_t)(uint16_t)1);
    // 0x12c520: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x12c520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x12c524: 0x1ed700a  movz        $t6, $t7, $t5
    ctx->pc = 0x12c524u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x12c528: 0x11cc0011  beq         $t6, $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x12C528u;
    {
        const bool branch_taken_0x12c528 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x12C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C528u;
        // 0x12c52c: 0x29cf0003  slti        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c528) {
            ctx->pc = 0x12C570u;
            goto label_12c570;
        }
    }
    ctx->pc = 0x12C530u;
    // 0x12c530: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x12C530u;
    {
        const bool branch_taken_0x12c530 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c530) {
            ctx->pc = 0x12C534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C530u;
            // 0x12c534: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C54Cu;
            goto label_12c54c;
        }
    }
    ctx->pc = 0x12C538u;
    // 0x12c538: 0x11c90002  beq         $t6, $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x12C538u;
    {
        const bool branch_taken_0x12c538 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 9));
        ctx->pc = 0x12C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C538u;
        // 0x12c53c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c538) {
            ctx->pc = 0x12C544u;
            goto label_12c544;
        }
    }
    ctx->pc = 0x12C540u;
    // 0x12c540: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c540u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c544:
    // 0x12c544: 0x3e00008  jr          $ra
    ctx->pc = 0x12C544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C54Cu;
label_12c54c:
    // 0x12c54c: 0x55cffffd  bnel        $t6, $t7, . + 4 + (-0x3 << 2)
    ctx->pc = 0x12C54Cu;
    {
        const bool branch_taken_0x12c54c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x12c54c) {
            ctx->pc = 0x12C550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C54Cu;
            // 0x12c550: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c544;
        }
    }
    ctx->pc = 0x12C554u;
    // 0x12c554: 0x10a0fffb  beqz        $a1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x12C554u;
    {
        const bool branch_taken_0x12c554 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C554u;
        // 0x12c558: 0x24820184  addiu       $v0, $a0, 0x184 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 388));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c554) {
            ctx->pc = 0x12C544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c544;
        }
    }
    ctx->pc = 0x12C55Cu;
    // 0x12c55c: 0x10a9fff9  beq         $a1, $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x12C55Cu;
    {
        const bool branch_taken_0x12c55c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        ctx->pc = 0x12C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C55Cu;
        // 0x12c560: 0x248201e0  addiu       $v0, $a0, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c55c) {
            ctx->pc = 0x12C544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c544;
        }
    }
    ctx->pc = 0x12C564u;
    // 0x12c564: 0x3e00008  jr          $ra
    ctx->pc = 0x12C564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C564u;
        // 0x12c568: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C56Cu;
    // 0x12c56c: 0x0  nop
    ctx->pc = 0x12c56cu;
    // NOP
label_12c570:
    // 0x12c570: 0x1169fff4  beq         $t3, $t1, . + 4 + (-0xC << 2)
    ctx->pc = 0x12C570u;
    {
        const bool branch_taken_0x12c570 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 9));
        ctx->pc = 0x12C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C570u;
        // 0x12c574: 0x24820184  addiu       $v0, $a0, 0x184 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 388));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c570) {
            ctx->pc = 0x12C544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c544;
        }
    }
    ctx->pc = 0x12C578u;
    // 0x12c578: 0x1149fff2  beq         $t2, $t1, . + 4 + (-0xE << 2)
    ctx->pc = 0x12C578u;
    {
        const bool branch_taken_0x12c578 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 9));
        ctx->pc = 0x12C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C578u;
        // 0x12c57c: 0x248201e0  addiu       $v0, $a0, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c578) {
            ctx->pc = 0x12C544u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c544;
        }
    }
    ctx->pc = 0x12C580u;
    // 0x12c580: 0x3e00008  jr          $ra
    ctx->pc = 0x12C580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C580u;
        // 0x12c584: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C588u;
}
