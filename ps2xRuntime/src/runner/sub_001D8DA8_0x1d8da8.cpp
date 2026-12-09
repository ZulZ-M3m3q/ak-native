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

// Function: sub_001D8DA8
// Address: 0x1d8da8 - 0x1d8e68
void sub_001D8DA8_0x1d8da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8DA8_0x1d8da8");
#endif

    switch (ctx->pc) {
        case 0x1d8dd4u: goto label_1d8dd4;
        case 0x1d8ddcu: goto label_1d8ddc;
        case 0x1d8e04u: goto label_1d8e04;
        case 0x1d8e14u: goto label_1d8e14;
        case 0x1d8e3cu: goto label_1d8e3c;
        case 0x1d8e58u: goto label_1d8e58;
        case 0x1d8e60u: goto label_1d8e60;
        default: break;
    }

    ctx->pc = 0x1d8da8u;

    // 0x1d8da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d8dac: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8dacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8db0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d8db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1d8db4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d8db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d8db8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d8db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d8dbc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d8dbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8dc0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1d8dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1d8dc4: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d8dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d8dc8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d8dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8dcc: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D8DCCu;
    SET_GPR_U32(ctx, 31, 0x1D8DD4u);
    ctx->pc = 0x1D8DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8DCCu;
    // 0x1d8dd0: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D8DCCu, 0x1D8DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8DD4u;
label_1d8dd4:
    // 0x1d8dd4: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D8DD4u;
    SET_GPR_U32(ctx, 31, 0x1D8DDCu);
    ctx->pc = 0x1D8DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8DD4u;
    // 0x1d8dd8: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D8DD4u, 0x1D8DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8DDCu;
label_1d8ddc:
    // 0x1d8ddc: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D8DDCu;
    {
        const bool branch_taken_0x1d8ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8DDCu;
        // 0x1d8de0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8ddc) {
            ctx->pc = 0x1D8E58u;
            goto label_1d8e58;
        }
    }
    ctx->pc = 0x1D8DE4u;
    // 0x1d8de4: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8de4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8de8: 0x113180  sll         $a2, $s1, 6
    ctx->pc = 0x1d8de8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x1d8dec: 0xadf10d40  sw          $s1, 0xD40($t7)
    ctx->pc = 0x1d8decu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 3392), GPR_U32(ctx, 17));
    // 0x1d8df0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1d8df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1d8df4: 0x3c040200  lui         $a0, 0x200
    ctx->pc = 0x1d8df4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)512 << 16));
    // 0x1d8df8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1d8df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d8dfc: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D8DFCu;
    SET_GPR_U32(ctx, 31, 0x1D8E04u);
    ctx->pc = 0x1D8E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8DFCu;
    // 0x1d8e00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D8DFCu, 0x1D8E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E04u;
label_1d8e04:
    // 0x1d8e04: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8e04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8e08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d8e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e0c: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D8E0Cu;
    SET_GPR_U32(ctx, 31, 0x1D8E14u);
    ctx->pc = 0x1D8E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8E0Cu;
    // 0x1d8e10: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D8E0Cu, 0x1D8E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E14u;
label_1d8e14:
    // 0x1d8e14: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d8e14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d8e18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d8e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e1c: 0x8dee0fac  lw          $t6, 0xFAC($t7)
    ctx->pc = 0x1d8e1cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x440FACu));
    // 0x1d8e20: 0x55c00008  bnel        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D8E20u;
    {
        const bool branch_taken_0x1d8e20 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8e20) {
            ctx->pc = 0x1D8E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8E20u;
            // 0x1d8e24: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8E44u;
            goto label_1d8e44;
        }
    }
    ctx->pc = 0x1D8E28u;
    // 0x1d8e28: 0x3c050044  lui         $a1, 0x44
    ctx->pc = 0x1d8e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)68 << 16));
    // 0x1d8e2c: 0x103180  sll         $a2, $s0, 6
    ctx->pc = 0x1d8e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1d8e30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d8e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e34: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D8E34u;
    SET_GPR_U32(ctx, 31, 0x1D8E3Cu);
    ctx->pc = 0x1D8E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8E34u;
    // 0x1d8e38: 0x24a58e44  addiu       $a1, $a1, -0x71BC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D8E34u, 0x1D8E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E3Cu;
label_1d8e3c:
    // 0x1d8e3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d8e3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8e40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d8e40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d8e44:
    // 0x1d8e44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d8e44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d8e48: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d8e48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8e4c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1d8e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d8e50: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8E50u;
        // 0x1d8e54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8E58u;
label_1d8e58:
    // 0x1d8e58: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D8E58u;
    SET_GPR_U32(ctx, 31, 0x1D8E60u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D8E58u, 0x1D8E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8E60u;
label_1d8e60:
    // 0x1d8e60: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1D8E60u;
    {
        const bool branch_taken_0x1d8e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8e60) {
            ctx->pc = 0x1D8DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8dd4;
        }
    }
    ctx->pc = 0x1D8E68u;
}
