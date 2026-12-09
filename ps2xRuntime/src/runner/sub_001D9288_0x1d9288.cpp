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

// Function: sub_001D9288
// Address: 0x1d9288 - 0x1d9308
void sub_001D9288_0x1d9288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9288_0x1d9288");
#endif

    switch (ctx->pc) {
        case 0x1d92a4u: goto label_1d92a4;
        case 0x1d92acu: goto label_1d92ac;
        case 0x1d92c8u: goto label_1d92c8;
        case 0x1d92d8u: goto label_1d92d8;
        case 0x1d92f8u: goto label_1d92f8;
        case 0x1d9300u: goto label_1d9300;
        default: break;
    }

    ctx->pc = 0x1d9288u;

    // 0x1d9288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d928c: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d928cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9290: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d9294: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d9294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d9298: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d9298u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d929c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D929Cu;
    SET_GPR_U32(ctx, 31, 0x1D92A4u);
    ctx->pc = 0x1D92A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D929Cu;
    // 0x1d92a0: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D929Cu, 0x1D92A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D92A4u;
label_1d92a4:
    // 0x1d92a4: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D92A4u;
    SET_GPR_U32(ctx, 31, 0x1D92ACu);
    ctx->pc = 0x1D92A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D92A4u;
    // 0x1d92a8: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D92A4u, 0x1D92ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D92ACu;
label_1d92ac:
    // 0x1d92ac: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D92ACu;
    {
        const bool branch_taken_0x1d92ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D92B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D92ACu;
        // 0x1d92b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d92ac) {
            ctx->pc = 0x1D92F8u;
            goto label_1d92f8;
        }
    }
    ctx->pc = 0x1D92B4u;
    // 0x1d92b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d92b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d92b8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d92b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d92bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d92bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d92c0: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D92C0u;
    SET_GPR_U32(ctx, 31, 0x1D92C8u);
    ctx->pc = 0x1D92C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D92C0u;
    // 0x1d92c4: 0x3c040700  lui         $a0, 0x700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1792 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D92C0u, 0x1D92C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D92C8u;
label_1d92c8:
    // 0x1d92c8: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d92c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d92cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d92ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d92d0: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D92D0u;
    SET_GPR_U32(ctx, 31, 0x1D92D8u);
    ctx->pc = 0x1D92D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D92D0u;
    // 0x1d92d4: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D92D0u, 0x1D92D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D92D8u;
label_1d92d8:
    // 0x1d92d8: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d92d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d92dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d92dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d92e0: 0x8dee0fac  lw          $t6, 0xFAC($t7)
    ctx->pc = 0x1d92e0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x440FACu));
    // 0x1d92e4: 0xe800b  movn        $s0, $zero, $t6
    ctx->pc = 0x1d92e4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1d92e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d92e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d92ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d92ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d92f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D92F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D92F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D92F0u;
        // 0x1d92f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D92F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D92F8u;
label_1d92f8:
    // 0x1d92f8: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D92F8u;
    SET_GPR_U32(ctx, 31, 0x1D9300u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D92F8u, 0x1D9300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9300u;
label_1d9300:
    // 0x1d9300: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1D9300u;
    {
        const bool branch_taken_0x1d9300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9300) {
            ctx->pc = 0x1D92A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d92a4;
        }
    }
    ctx->pc = 0x1D9308u;
}
