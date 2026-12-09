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

// Function: sub_0013A338
// Address: 0x13a338 - 0x13a390
void sub_0013A338_0x13a338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A338_0x13a338");
#endif

    switch (ctx->pc) {
        case 0x13a360u: goto label_13a360;
        case 0x13a374u: goto label_13a374;
        case 0x13a37cu: goto label_13a37c;
        default: break;
    }

    ctx->pc = 0x13a338u;

    // 0x13a338: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13a338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13a33c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13a33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x13a340: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13a340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13a344: 0x24a5a6f8  addiu       $a1, $a1, -0x5908
    ctx->pc = 0x13a344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944504));
    // 0x13a348: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13a348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13a34c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13a34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13a350: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x13a350u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13a354: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13a354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a358: 0xc04dd6c  jal         func_1375B0
    ctx->pc = 0x13A358u;
    SET_GPR_U32(ctx, 31, 0x13A360u);
    ctx->pc = 0x13A35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A358u;
    // 0x13a35c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B0u, 0x13A358u, 0x13A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A360u;
label_13a360:
    // 0x13a360: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13a360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a364: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x13a364u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a368: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13a368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a36c: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x13A36Cu;
    SET_GPR_U32(ctx, 31, 0x13A374u);
    ctx->pc = 0x13A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A36Cu;
    // 0x13a370: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x13A36Cu, 0x13A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A374u;
label_13a374:
    // 0x13a374: 0xc04dd72  jal         func_1375C8
    ctx->pc = 0x13A374u;
    SET_GPR_U32(ctx, 31, 0x13A37Cu);
    ctx->pc = 0x13A378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A374u;
    // 0x13a378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375C8u, 0x13A374u, 0x13A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A37Cu;
label_13a37c:
    // 0x13a37c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13a37cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a380: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13a380u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13a384: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13a384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13a388: 0x3e00008  jr          $ra
    ctx->pc = 0x13A388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A388u;
        // 0x13a38c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A390u;
}
