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

// Function: sub_001D9660
// Address: 0x1d9660 - 0x1d96e0
void sub_001D9660_0x1d9660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9660_0x1d9660");
#endif

    switch (ctx->pc) {
        case 0x1d967cu: goto label_1d967c;
        case 0x1d9684u: goto label_1d9684;
        case 0x1d96a0u: goto label_1d96a0;
        case 0x1d96b0u: goto label_1d96b0;
        case 0x1d96d0u: goto label_1d96d0;
        case 0x1d96d8u: goto label_1d96d8;
        default: break;
    }

    ctx->pc = 0x1d9660u;

    // 0x1d9660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9664: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9664u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9668: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d966c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d966cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d9670: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d9670u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d9674: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D9674u;
    SET_GPR_U32(ctx, 31, 0x1D967Cu);
    ctx->pc = 0x1D9678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9674u;
    // 0x1d9678: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D9674u, 0x1D967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D967Cu;
label_1d967c:
    // 0x1d967c: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D967Cu;
    SET_GPR_U32(ctx, 31, 0x1D9684u);
    ctx->pc = 0x1D9680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D967Cu;
    // 0x1d9680: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D967Cu, 0x1D9684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9684u;
label_1d9684:
    // 0x1d9684: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D9684u;
    {
        const bool branch_taken_0x1d9684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9684u;
        // 0x1d9688: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9684) {
            ctx->pc = 0x1D96D0u;
            goto label_1d96d0;
        }
    }
    ctx->pc = 0x1D968Cu;
    // 0x1d968c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d968cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9690: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d9690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9694: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d9694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9698: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D9698u;
    SET_GPR_U32(ctx, 31, 0x1D96A0u);
    ctx->pc = 0x1D969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9698u;
    // 0x1d969c: 0x3c041100  lui         $a0, 0x1100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4352 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D9698u, 0x1D96A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96A0u;
label_1d96a0:
    // 0x1d96a0: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d96a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d96a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d96a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d96a8: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D96A8u;
    SET_GPR_U32(ctx, 31, 0x1D96B0u);
    ctx->pc = 0x1D96ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D96A8u;
    // 0x1d96ac: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D96A8u, 0x1D96B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96B0u;
label_1d96b0:
    // 0x1d96b0: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d96b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d96b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d96b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d96b8: 0x8dee0fac  lw          $t6, 0xFAC($t7)
    ctx->pc = 0x1d96b8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x440FACu));
    // 0x1d96bc: 0xe800b  movn        $s0, $zero, $t6
    ctx->pc = 0x1d96bcu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1d96c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d96c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d96c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d96c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d96c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D96C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D96CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D96C8u;
        // 0x1d96cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D96C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D96D0u;
label_1d96d0:
    // 0x1d96d0: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D96D0u;
    SET_GPR_U32(ctx, 31, 0x1D96D8u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D96D0u, 0x1D96D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D96D8u;
label_1d96d8:
    // 0x1d96d8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1D96D8u;
    {
        const bool branch_taken_0x1d96d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d96d8) {
            ctx->pc = 0x1D967Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d967c;
        }
    }
    ctx->pc = 0x1D96E0u;
}
