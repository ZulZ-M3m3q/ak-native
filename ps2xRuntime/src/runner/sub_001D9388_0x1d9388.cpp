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

// Function: sub_001D9388
// Address: 0x1d9388 - 0x1d9418
void sub_001D9388_0x1d9388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9388_0x1d9388");
#endif

    switch (ctx->pc) {
        case 0x1d93acu: goto label_1d93ac;
        case 0x1d93b4u: goto label_1d93b4;
        case 0x1d93d4u: goto label_1d93d4;
        case 0x1d93e4u: goto label_1d93e4;
        case 0x1d9408u: goto label_1d9408;
        case 0x1d9410u: goto label_1d9410;
        default: break;
    }

    ctx->pc = 0x1d9388u;

    // 0x1d9388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d9388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d938c: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d938cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9390: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d9390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d9394: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d9398: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d9398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d939c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d939cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d93a0: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d93a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d93a4: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D93A4u;
    SET_GPR_U32(ctx, 31, 0x1D93ACu);
    ctx->pc = 0x1D93A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D93A4u;
    // 0x1d93a8: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D93A4u, 0x1D93ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D93ACu;
label_1d93ac:
    // 0x1d93ac: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D93ACu;
    SET_GPR_U32(ctx, 31, 0x1D93B4u);
    ctx->pc = 0x1D93B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D93ACu;
    // 0x1d93b0: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D93ACu, 0x1D93B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D93B4u;
label_1d93b4:
    // 0x1d93b4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D93B4u;
    {
        const bool branch_taken_0x1d93b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93B4u;
        // 0x1d93b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d93b4) {
            ctx->pc = 0x1D9408u;
            goto label_1d9408;
        }
    }
    ctx->pc = 0x1D93BCu;
    // 0x1d93bc: 0x3c040900  lui         $a0, 0x900
    ctx->pc = 0x1d93bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2304 << 16));
    // 0x1d93c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d93c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d93c4: 0x2242025  or          $a0, $s1, $a0
    ctx->pc = 0x1d93c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | GPR_U64(ctx, 4));
    // 0x1d93c8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d93c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d93cc: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D93CCu;
    SET_GPR_U32(ctx, 31, 0x1D93D4u);
    ctx->pc = 0x1D93D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D93CCu;
    // 0x1d93d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D93CCu, 0x1D93D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D93D4u;
label_1d93d4:
    // 0x1d93d4: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d93d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d93d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d93d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d93dc: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D93DCu;
    SET_GPR_U32(ctx, 31, 0x1D93E4u);
    ctx->pc = 0x1D93E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D93DCu;
    // 0x1d93e0: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D93DCu, 0x1D93E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D93E4u;
label_1d93e4:
    // 0x1d93e4: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d93e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d93e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d93e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d93ec: 0x8dee0fac  lw          $t6, 0xFAC($t7)
    ctx->pc = 0x1d93ecu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x440FACu));
    // 0x1d93f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d93f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d93f4: 0xe800b  movn        $s0, $zero, $t6
    ctx->pc = 0x1d93f4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1d93f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d93f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d93fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d93fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9400: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9400u;
        // 0x1d9404: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9408u;
label_1d9408:
    // 0x1d9408: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D9408u;
    SET_GPR_U32(ctx, 31, 0x1D9410u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D9408u, 0x1D9410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9410u;
label_1d9410:
    // 0x1d9410: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D9410u;
    {
        const bool branch_taken_0x1d9410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9410) {
            ctx->pc = 0x1D93ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d93ac;
        }
    }
    ctx->pc = 0x1D9418u;
}
