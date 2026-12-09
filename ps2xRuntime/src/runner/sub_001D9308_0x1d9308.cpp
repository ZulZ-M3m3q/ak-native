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

// Function: sub_001D9308
// Address: 0x1d9308 - 0x1d9388
void sub_001D9308_0x1d9308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9308_0x1d9308");
#endif

    switch (ctx->pc) {
        case 0x1d9324u: goto label_1d9324;
        case 0x1d932cu: goto label_1d932c;
        case 0x1d9348u: goto label_1d9348;
        case 0x1d9358u: goto label_1d9358;
        case 0x1d9378u: goto label_1d9378;
        case 0x1d9380u: goto label_1d9380;
        default: break;
    }

    ctx->pc = 0x1d9308u;

    // 0x1d9308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d930c: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d930cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9310: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d9314: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d9314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d9318: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d9318u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d931c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D931Cu;
    SET_GPR_U32(ctx, 31, 0x1D9324u);
    ctx->pc = 0x1D9320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D931Cu;
    // 0x1d9320: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D931Cu, 0x1D9324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9324u;
label_1d9324:
    // 0x1d9324: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D9324u;
    SET_GPR_U32(ctx, 31, 0x1D932Cu);
    ctx->pc = 0x1D9328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9324u;
    // 0x1d9328: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D9324u, 0x1D932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D932Cu;
label_1d932c:
    // 0x1d932c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D932Cu;
    {
        const bool branch_taken_0x1d932c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D932Cu;
        // 0x1d9330: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d932c) {
            ctx->pc = 0x1D9378u;
            goto label_1d9378;
        }
    }
    ctx->pc = 0x1D9334u;
    // 0x1d9334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9338: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d9338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d933c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d933cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9340: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D9340u;
    SET_GPR_U32(ctx, 31, 0x1D9348u);
    ctx->pc = 0x1D9344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9340u;
    // 0x1d9344: 0x3c040800  lui         $a0, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2048 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D9340u, 0x1D9348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9348u;
label_1d9348:
    // 0x1d9348: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9348u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d934c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d934cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9350: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D9350u;
    SET_GPR_U32(ctx, 31, 0x1D9358u);
    ctx->pc = 0x1D9354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9350u;
    // 0x1d9354: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D9350u, 0x1D9358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9358u;
label_1d9358:
    // 0x1d9358: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d9358u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d935c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d935cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d9360: 0x8dee0fac  lw          $t6, 0xFAC($t7)
    ctx->pc = 0x1d9360u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x440FACu));
    // 0x1d9364: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d9364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9368: 0x20e100a  movz        $v0, $s0, $t6
    ctx->pc = 0x1d9368u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1d936c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d936cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9370: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9370u;
        // 0x1d9374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9378u;
label_1d9378:
    // 0x1d9378: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D9378u;
    SET_GPR_U32(ctx, 31, 0x1D9380u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D9378u, 0x1D9380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9380u;
label_1d9380:
    // 0x1d9380: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1D9380u;
    {
        const bool branch_taken_0x1d9380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9380) {
            ctx->pc = 0x1D9324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9324;
        }
    }
    ctx->pc = 0x1D9388u;
}
