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

// Function: sub_001D9418
// Address: 0x1d9418 - 0x1d9490
void sub_001D9418_0x1d9418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9418_0x1d9418");
#endif

    switch (ctx->pc) {
        case 0x1d943cu: goto label_1d943c;
        case 0x1d9444u: goto label_1d9444;
        case 0x1d9464u: goto label_1d9464;
        case 0x1d9480u: goto label_1d9480;
        case 0x1d9488u: goto label_1d9488;
        default: break;
    }

    ctx->pc = 0x1d9418u;

    // 0x1d9418: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d9418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d941c: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d941cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9420: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d9420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d9424: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d9428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d9428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d942c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d942cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9430: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d9430u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d9434: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D9434u;
    SET_GPR_U32(ctx, 31, 0x1D943Cu);
    ctx->pc = 0x1D9438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9434u;
    // 0x1d9438: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D9434u, 0x1D943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D943Cu;
label_1d943c:
    // 0x1d943c: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D943Cu;
    SET_GPR_U32(ctx, 31, 0x1D9444u);
    ctx->pc = 0x1D9440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D943Cu;
    // 0x1d9440: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D943Cu, 0x1D9444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9444u;
label_1d9444:
    // 0x1d9444: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D9444u;
    {
        const bool branch_taken_0x1d9444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9444u;
        // 0x1d9448: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9444) {
            ctx->pc = 0x1D9480u;
            goto label_1d9480;
        }
    }
    ctx->pc = 0x1D944Cu;
    // 0x1d944c: 0x3c040a00  lui         $a0, 0xA00
    ctx->pc = 0x1d944cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2560 << 16));
    // 0x1d9450: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9454: 0x2242025  or          $a0, $s1, $a0
    ctx->pc = 0x1d9454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | GPR_U64(ctx, 4));
    // 0x1d9458: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d9458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d945c: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D945Cu;
    SET_GPR_U32(ctx, 31, 0x1D9464u);
    ctx->pc = 0x1D9460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D945Cu;
    // 0x1d9460: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D945Cu, 0x1D9464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9464u;
label_1d9464:
    // 0x1d9464: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9464u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9468: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d9468u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d946c: 0x8de40d00  lw          $a0, 0xD00($t7)
    ctx->pc = 0x1d946cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x430D00u));
    // 0x1d9470: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d9470u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d9474: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d9474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d9478: 0x8082910  j           func_20A440
    ctx->pc = 0x1D9478u;
    ctx->pc = 0x1D947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9478u;
    // 0x1d947c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    sub_0020A440_0x20a440(rdram, ctx, runtime); return;
    ctx->pc = 0x1D9480u;
label_1d9480:
    // 0x1d9480: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D9480u;
    SET_GPR_U32(ctx, 31, 0x1D9488u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D9480u, 0x1D9488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9488u;
label_1d9488:
    // 0x1d9488: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D9488u;
    {
        const bool branch_taken_0x1d9488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9488) {
            ctx->pc = 0x1D943Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d943c;
        }
    }
    ctx->pc = 0x1D9490u;
}
