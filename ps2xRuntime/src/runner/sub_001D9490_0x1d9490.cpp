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

// Function: sub_001D9490
// Address: 0x1d9490 - 0x1d9510
void sub_001D9490_0x1d9490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9490_0x1d9490");
#endif

    switch (ctx->pc) {
        case 0x1d94acu: goto label_1d94ac;
        case 0x1d94b4u: goto label_1d94b4;
        case 0x1d94d0u: goto label_1d94d0;
        case 0x1d94e0u: goto label_1d94e0;
        case 0x1d9500u: goto label_1d9500;
        case 0x1d9508u: goto label_1d9508;
        default: break;
    }

    ctx->pc = 0x1d9490u;

    // 0x1d9490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9494: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9494u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9498: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d949c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d949cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d94a0: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d94a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d94a4: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D94A4u;
    SET_GPR_U32(ctx, 31, 0x1D94ACu);
    ctx->pc = 0x1D94A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D94A4u;
    // 0x1d94a8: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D94A4u, 0x1D94ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D94ACu;
label_1d94ac:
    // 0x1d94ac: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D94ACu;
    SET_GPR_U32(ctx, 31, 0x1D94B4u);
    ctx->pc = 0x1D94B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D94ACu;
    // 0x1d94b0: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D94ACu, 0x1D94B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D94B4u;
label_1d94b4:
    // 0x1d94b4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D94B4u;
    {
        const bool branch_taken_0x1d94b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D94B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D94B4u;
        // 0x1d94b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d94b4) {
            ctx->pc = 0x1D9500u;
            goto label_1d9500;
        }
    }
    ctx->pc = 0x1D94BCu;
    // 0x1d94bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d94bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d94c0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d94c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d94c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d94c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d94c8: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D94C8u;
    SET_GPR_U32(ctx, 31, 0x1D94D0u);
    ctx->pc = 0x1D94CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D94C8u;
    // 0x1d94cc: 0x3c040b00  lui         $a0, 0xB00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2816 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D94C8u, 0x1D94D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D94D0u;
label_1d94d0:
    // 0x1d94d0: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d94d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d94d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d94d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d94d8: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D94D8u;
    SET_GPR_U32(ctx, 31, 0x1D94E0u);
    ctx->pc = 0x1D94DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D94D8u;
    // 0x1d94dc: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D94D8u, 0x1D94E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D94E0u;
label_1d94e0:
    // 0x1d94e0: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d94e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d94e4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d94e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d94e8: 0x8dee0fac  lw          $t6, 0xFAC($t7)
    ctx->pc = 0x1d94e8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x440FACu));
    // 0x1d94ec: 0xe800b  movn        $s0, $zero, $t6
    ctx->pc = 0x1d94ecu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1d94f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d94f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d94f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d94f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d94f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D94F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D94FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D94F8u;
        // 0x1d94fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D94F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9500u;
label_1d9500:
    // 0x1d9500: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D9500u;
    SET_GPR_U32(ctx, 31, 0x1D9508u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D9500u, 0x1D9508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9508u;
label_1d9508:
    // 0x1d9508: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1D9508u;
    {
        const bool branch_taken_0x1d9508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9508) {
            ctx->pc = 0x1D94ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d94ac;
        }
    }
    ctx->pc = 0x1D9510u;
}
