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

// Function: sub_001D96E0
// Address: 0x1d96e0 - 0x1d9760
void sub_001D96E0_0x1d96e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D96E0_0x1d96e0");
#endif

    switch (ctx->pc) {
        case 0x1d96fcu: goto label_1d96fc;
        case 0x1d9704u: goto label_1d9704;
        case 0x1d9720u: goto label_1d9720;
        case 0x1d9730u: goto label_1d9730;
        case 0x1d9750u: goto label_1d9750;
        case 0x1d9758u: goto label_1d9758;
        default: break;
    }

    ctx->pc = 0x1d96e0u;

    // 0x1d96e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d96e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d96e4: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d96e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d96e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d96e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d96ec: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d96ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d96f0: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d96f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d96f4: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D96F4u;
    SET_GPR_U32(ctx, 31, 0x1D96FCu);
    ctx->pc = 0x1D96F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96F4u;
    // 0x1d96f8: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D96F4u, 0x1D96FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96FCu;
label_1d96fc:
    // 0x1d96fc: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D96FCu;
    SET_GPR_U32(ctx, 31, 0x1D9704u);
    ctx->pc = 0x1D9700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96FCu;
    // 0x1d9700: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D96FCu, 0x1D9704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9704u;
label_1d9704:
    // 0x1d9704: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D9704u;
    {
        const bool branch_taken_0x1d9704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9704u;
        // 0x1d9708: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9704) {
            ctx->pc = 0x1D9750u;
            goto label_1d9750;
        }
    }
    ctx->pc = 0x1D970Cu;
    // 0x1d970c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d970cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9710: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d9710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9714: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d9714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9718: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D9718u;
    SET_GPR_U32(ctx, 31, 0x1D9720u);
    ctx->pc = 0x1D971Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9718u;
    // 0x1d971c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D9718u, 0x1D9720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9720u;
label_1d9720:
    // 0x1d9720: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9720u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9724: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d9724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9728: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D9728u;
    SET_GPR_U32(ctx, 31, 0x1D9730u);
    ctx->pc = 0x1D972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9728u;
    // 0x1d972c: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D9728u, 0x1D9730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9730u;
label_1d9730:
    // 0x1d9730: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d9730u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d9734: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d9734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d9738: 0x8dee0fac  lw          $t6, 0xFAC($t7)
    ctx->pc = 0x1d9738u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x440FACu));
    // 0x1d973c: 0xe800b  movn        $s0, $zero, $t6
    ctx->pc = 0x1d973cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1d9740: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d9740u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9744: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d9744u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9748: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9748u;
        // 0x1d974c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9750u;
label_1d9750:
    // 0x1d9750: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D9750u;
    SET_GPR_U32(ctx, 31, 0x1D9758u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D9750u, 0x1D9758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9758u;
label_1d9758:
    // 0x1d9758: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1D9758u;
    {
        const bool branch_taken_0x1d9758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9758) {
            ctx->pc = 0x1D96FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d96fc;
        }
    }
    ctx->pc = 0x1D9760u;
}
