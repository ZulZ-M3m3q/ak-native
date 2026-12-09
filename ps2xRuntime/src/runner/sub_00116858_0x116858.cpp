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

// Function: sub_00116858
// Address: 0x116858 - 0x1168b8
void sub_00116858_0x116858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116858_0x116858");
#endif

    switch (ctx->pc) {
        case 0x116890u: goto label_116890;
        case 0x116898u: goto label_116898;
        case 0x1168a0u: goto label_1168a0;
        case 0x1168a8u: goto label_1168a8;
        case 0x1168b0u: goto label_1168b0;
        default: break;
    }

    ctx->pc = 0x116858u;

    // 0x116858: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x116858u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11685c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11685cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x116860: 0xae6818  mult        $t5, $a1, $t6
    ctx->pc = 0x116860u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x116864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x116864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x116868: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x116868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11686c: 0x8d7821  addu        $t7, $a0, $t5
    ctx->pc = 0x11686cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x116870: 0x8de6030c  lw          $a2, 0x30C($t7)
    ctx->pc = 0x116870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
    // 0x116874: 0x4c00005  bltz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x116874u;
    {
        const bool branch_taken_0x116874 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x116878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116874u;
        // 0x116878: 0x28cf0003  slti        $t7, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x116874) {
            ctx->pc = 0x11688Cu;
            goto label_11688c;
        }
    }
    ctx->pc = 0x11687Cu;
    // 0x11687c: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x11687Cu;
    {
        const bool branch_taken_0x11687c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x116880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11687Cu;
        // 0x116880: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11687c) {
            ctx->pc = 0x1168A8u;
            goto label_1168a8;
        }
    }
    ctx->pc = 0x116884u;
    // 0x116884: 0x10cf0004  beq         $a2, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x116884u;
    {
        const bool branch_taken_0x116884 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 15));
        if (branch_taken_0x116884) {
            ctx->pc = 0x116898u;
            goto label_116898;
        }
    }
    ctx->pc = 0x11688Cu;
label_11688c:
    // 0x11688c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11688cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_116890:
    // 0x116890: 0x3e00008  jr          $ra
    ctx->pc = 0x116890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x116894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116890u;
        // 0x116894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116898u;
label_116898:
    // 0x116898: 0xc04542e  jal         func_1150B8
    ctx->pc = 0x116898u;
    SET_GPR_U32(ctx, 31, 0x1168A0u);
    ctx->pc = 0x1150B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1150B8u, 0x116898u, 0x1168A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1168A0u;
label_1168a0:
    // 0x1168a0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1168A0u;
    {
        const bool branch_taken_0x1168a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1168A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1168A0u;
        // 0x1168a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1168a0) {
            ctx->pc = 0x116890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116890;
        }
    }
    ctx->pc = 0x1168A8u;
label_1168a8:
    // 0x1168a8: 0xc04585c  jal         func_116170
    ctx->pc = 0x1168A8u;
    SET_GPR_U32(ctx, 31, 0x1168B0u);
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x1168A8u, 0x1168B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1168B0u;
label_1168b0:
    // 0x1168b0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1168B0u;
    {
        const bool branch_taken_0x1168b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1168B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1168B0u;
        // 0x1168b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1168b0) {
            ctx->pc = 0x116890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_116890;
        }
    }
    ctx->pc = 0x1168B8u;
}
