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

// Function: sub_001D9208
// Address: 0x1d9208 - 0x1d9288
void sub_001D9208_0x1d9208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9208_0x1d9208");
#endif

    switch (ctx->pc) {
        case 0x1d9224u: goto label_1d9224;
        case 0x1d922cu: goto label_1d922c;
        case 0x1d9248u: goto label_1d9248;
        case 0x1d9258u: goto label_1d9258;
        case 0x1d9278u: goto label_1d9278;
        case 0x1d9280u: goto label_1d9280;
        default: break;
    }

    ctx->pc = 0x1d9208u;

    // 0x1d9208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d920c: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d920cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9210: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d9214: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d9214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d9218: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d9218u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d921c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D921Cu;
    SET_GPR_U32(ctx, 31, 0x1D9224u);
    ctx->pc = 0x1D9220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D921Cu;
    // 0x1d9220: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D921Cu, 0x1D9224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9224u;
label_1d9224:
    // 0x1d9224: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D9224u;
    SET_GPR_U32(ctx, 31, 0x1D922Cu);
    ctx->pc = 0x1D9228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9224u;
    // 0x1d9228: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D9224u, 0x1D922Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D922Cu;
label_1d922c:
    // 0x1d922c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D922Cu;
    {
        const bool branch_taken_0x1d922c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D922Cu;
        // 0x1d9230: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d922c) {
            ctx->pc = 0x1D9278u;
            goto label_1d9278;
        }
    }
    ctx->pc = 0x1D9234u;
    // 0x1d9234: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9238: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d9238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d923c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d923cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9240: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D9240u;
    SET_GPR_U32(ctx, 31, 0x1D9248u);
    ctx->pc = 0x1D9244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9240u;
    // 0x1d9244: 0x3c041000  lui         $a0, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D9240u, 0x1D9248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9248u;
label_1d9248:
    // 0x1d9248: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9248u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d924c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d924cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9250: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D9250u;
    SET_GPR_U32(ctx, 31, 0x1D9258u);
    ctx->pc = 0x1D9254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9250u;
    // 0x1d9254: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D9250u, 0x1D9258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9258u;
label_1d9258:
    // 0x1d9258: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d9258u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d925c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d925cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d9260: 0x8dee0fac  lw          $t6, 0xFAC($t7)
    ctx->pc = 0x1d9260u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x440FACu));
    // 0x1d9264: 0xe800b  movn        $s0, $zero, $t6
    ctx->pc = 0x1d9264u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1d9268: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d9268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d926c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d926cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9270: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9270u;
        // 0x1d9274: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9278u;
label_1d9278:
    // 0x1d9278: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D9278u;
    SET_GPR_U32(ctx, 31, 0x1D9280u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D9278u, 0x1D9280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9280u;
label_1d9280:
    // 0x1d9280: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1D9280u;
    {
        const bool branch_taken_0x1d9280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9280) {
            ctx->pc = 0x1D9224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9224;
        }
    }
    ctx->pc = 0x1D9288u;
}
