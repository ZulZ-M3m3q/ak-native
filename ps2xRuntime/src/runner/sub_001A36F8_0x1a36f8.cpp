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

// Function: sub_001A36F8
// Address: 0x1a36f8 - 0x1a3768
void sub_001A36F8_0x1a36f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A36F8_0x1a36f8");
#endif

    switch (ctx->pc) {
        case 0x1a3724u: goto label_1a3724;
        case 0x1a373cu: goto label_1a373c;
        case 0x1a3740u: goto label_1a3740;
        case 0x1a3754u: goto label_1a3754;
        default: break;
    }

    ctx->pc = 0x1a36f8u;

    // 0x1a36f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a36f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a36fc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1a36fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3700: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a3700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a3704: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a3704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a3708: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a3708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a370c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a370cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a3710: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a3710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3714: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1a3714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1a3718: 0x24a5b9c8  addiu       $a1, $a1, -0x4638
    ctx->pc = 0x1a3718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949320));
    // 0x1a371c: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1A371Cu;
    SET_GPR_U32(ctx, 31, 0x1A3724u);
    ctx->pc = 0x1A3720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A371Cu;
    // 0x1a3720: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1A371Cu, 0x1A3724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3724u;
label_1a3724:
    // 0x1a3724: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a3724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a3728: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a372c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A372Cu;
    {
        const bool branch_taken_0x1a372c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A372Cu;
        // 0x1a3730: 0x2484c278  addiu       $a0, $a0, -0x3D88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a372c) {
            ctx->pc = 0x1A3754u;
            goto label_1a3754;
        }
    }
    ctx->pc = 0x1A3734u;
    // 0x1a3734: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A3734u;
    SET_GPR_U32(ctx, 31, 0x1A373Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A3734u, 0x1A373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A373Cu;
label_1a373c:
    // 0x1a373c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a373cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1a3740:
    // 0x1a3740: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a3740u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3744: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a3744u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a3748: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a3748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a374c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A374Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A374Cu;
        // 0x1a3750: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A374Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3754u;
label_1a3754:
    // 0x1a3754: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1a3754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3758: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1a3758u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x1a375c: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x1a375cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x1a3760: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A3760u;
    {
        const bool branch_taken_0x1a3760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3760u;
        // 0x1a3764: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3760) {
            ctx->pc = 0x1A3740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3740;
        }
    }
    ctx->pc = 0x1A3768u;
}
