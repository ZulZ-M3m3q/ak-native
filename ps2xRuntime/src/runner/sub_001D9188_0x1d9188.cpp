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

// Function: sub_001D9188
// Address: 0x1d9188 - 0x1d9208
void sub_001D9188_0x1d9188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9188_0x1d9188");
#endif

    switch (ctx->pc) {
        case 0x1d91a4u: goto label_1d91a4;
        case 0x1d91acu: goto label_1d91ac;
        case 0x1d91c8u: goto label_1d91c8;
        case 0x1d91d8u: goto label_1d91d8;
        case 0x1d91f8u: goto label_1d91f8;
        case 0x1d9200u: goto label_1d9200;
        default: break;
    }

    ctx->pc = 0x1d9188u;

    // 0x1d9188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d918c: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d918cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9190: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d9194: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d9194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d9198: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d9198u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d919c: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D919Cu;
    SET_GPR_U32(ctx, 31, 0x1D91A4u);
    ctx->pc = 0x1D91A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D919Cu;
    // 0x1d91a0: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D919Cu, 0x1D91A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D91A4u;
label_1d91a4:
    // 0x1d91a4: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D91A4u;
    SET_GPR_U32(ctx, 31, 0x1D91ACu);
    ctx->pc = 0x1D91A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D91A4u;
    // 0x1d91a8: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D91A4u, 0x1D91ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D91ACu;
label_1d91ac:
    // 0x1d91ac: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D91ACu;
    {
        const bool branch_taken_0x1d91ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D91B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D91ACu;
        // 0x1d91b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d91ac) {
            ctx->pc = 0x1D91F8u;
            goto label_1d91f8;
        }
    }
    ctx->pc = 0x1D91B4u;
    // 0x1d91b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d91b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d91b8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d91b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d91bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d91bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d91c0: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D91C0u;
    SET_GPR_U32(ctx, 31, 0x1D91C8u);
    ctx->pc = 0x1D91C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D91C0u;
    // 0x1d91c4: 0x3c040600  lui         $a0, 0x600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1536 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D91C0u, 0x1D91C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D91C8u;
label_1d91c8:
    // 0x1d91c8: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d91c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d91cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d91ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d91d0: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D91D0u;
    SET_GPR_U32(ctx, 31, 0x1D91D8u);
    ctx->pc = 0x1D91D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D91D0u;
    // 0x1d91d4: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D91D0u, 0x1D91D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D91D8u;
label_1d91d8:
    // 0x1d91d8: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d91d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d91dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d91dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d91e0: 0x8dee0fac  lw          $t6, 0xFAC($t7)
    ctx->pc = 0x1d91e0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x440FACu));
    // 0x1d91e4: 0xe800b  movn        $s0, $zero, $t6
    ctx->pc = 0x1d91e4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1d91e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d91e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d91ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d91ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d91f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D91F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D91F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D91F0u;
        // 0x1d91f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D91F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D91F8u;
label_1d91f8:
    // 0x1d91f8: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D91F8u;
    SET_GPR_U32(ctx, 31, 0x1D9200u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D91F8u, 0x1D9200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9200u;
label_1d9200:
    // 0x1d9200: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1D9200u;
    {
        const bool branch_taken_0x1d9200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9200) {
            ctx->pc = 0x1D91A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d91a4;
        }
    }
    ctx->pc = 0x1D9208u;
}
