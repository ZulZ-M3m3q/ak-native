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

// Function: sub_001B9DA0
// Address: 0x1b9da0 - 0x1b9e90
void sub_001B9DA0_0x1b9da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9DA0_0x1b9da0");
#endif

    switch (ctx->pc) {
        case 0x1b9dd8u: goto label_1b9dd8;
        case 0x1b9de0u: goto label_1b9de0;
        case 0x1b9df8u: goto label_1b9df8;
        case 0x1b9e24u: goto label_1b9e24;
        case 0x1b9e44u: goto label_1b9e44;
        case 0x1b9e50u: goto label_1b9e50;
        case 0x1b9e60u: goto label_1b9e60;
        case 0x1b9e68u: goto label_1b9e68;
        case 0x1b9e70u: goto label_1b9e70;
        case 0x1b9e78u: goto label_1b9e78;
        default: break;
    }

    ctx->pc = 0x1b9da0u;

    // 0x1b9da0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b9da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b9da4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b9da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9da8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9dac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b9dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b9db0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b9db4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b9db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9db8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b9db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b9dbc: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x1b9dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b9dc0: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9DC0u;
    {
        const bool branch_taken_0x1b9dc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9DC0u;
        // 0x1b9dc4: 0xac900000  sw          $s0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9dc0) {
            ctx->pc = 0x1B9DE0u;
            goto label_1b9de0;
        }
    }
    ctx->pc = 0x1B9DC8u;
    // 0x1b9dc8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1b9dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1b9dcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b9dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9dd0: 0xc093246  jal         func_24C918
    ctx->pc = 0x1B9DD0u;
    SET_GPR_U32(ctx, 31, 0x1B9DD8u);
    ctx->pc = 0x1B9DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9DD0u;
    // 0x1b9dd4: 0x24844100  addiu       $a0, $a0, 0x4100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C918u, 0x1B9DD0u, 0x1B9DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9DD8u;
label_1b9dd8:
    // 0x1b9dd8: 0xc06e7d4  jal         func_1B9F50
    ctx->pc = 0x1B9DD8u;
    SET_GPR_U32(ctx, 31, 0x1B9DE0u);
    ctx->pc = 0x1B9DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9DD8u;
    // 0x1b9ddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9F50u, 0x1B9DD8u, 0x1B9DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9DE0u;
label_1b9de0:
    // 0x1b9de0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b9de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9de4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b9de4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9de8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9de8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9dec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9df0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9DF0u;
        // 0x1b9df4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9DF8u;
label_1b9df8:
    // 0x1b9df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9dfc: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1b9dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1b9e00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9e04: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x1b9e04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x1b9e08: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1b9e08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1b9e0c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1b9e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1b9e10: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1b9e10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1b9e14: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1b9e14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1b9e18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b9e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b9e1c: 0xc06e7de  jal         func_1B9F78
    ctx->pc = 0x1B9E1Cu;
    SET_GPR_U32(ctx, 31, 0x1B9E24u);
    ctx->pc = 0x1B9E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E1Cu;
    // 0x1b9e20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9F78u, 0x1B9E1Cu, 0x1B9E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E24u;
label_1b9e24:
    // 0x1b9e24: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b9e24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b9e28: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b9e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b9e2c: 0x2484df40  addiu       $a0, $a0, -0x20C0
    ctx->pc = 0x1b9e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958912));
    // 0x1b9e30: 0x24a5df50  addiu       $a1, $a1, -0x20B0
    ctx->pc = 0x1b9e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958928));
    // 0x1b9e34: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9E34u;
    {
        const bool branch_taken_0x1b9e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E34u;
        // 0x1b9e38: 0x240600e9  addiu       $a2, $zero, 0xE9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9e34) {
            ctx->pc = 0x1B9E58u;
            goto label_1b9e58;
        }
    }
    ctx->pc = 0x1B9E3Cu;
    // 0x1b9e3c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B9E3Cu;
    SET_GPR_U32(ctx, 31, 0x1B9E44u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B9E3Cu, 0x1B9E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E44u;
label_1b9e44:
    // 0x1b9e44: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b9e44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b9e48: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B9E48u;
    SET_GPR_U32(ctx, 31, 0x1B9E50u);
    ctx->pc = 0x1B9E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E48u;
    // 0x1b9e4c: 0x2484df68  addiu       $a0, $a0, -0x2098 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B9E48u, 0x1B9E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E50u;
label_1b9e50:
    // 0x1b9e50: 0x0  nop
    ctx->pc = 0x1b9e50u;
    // NOP
    // 0x1b9e54: 0xd  break       0
    ctx->pc = 0x1b9e54u;
    runtime->handleBreak(rdram, ctx);
label_1b9e58:
    // 0x1b9e58: 0xc06e830  jal         func_1BA0C0
    ctx->pc = 0x1B9E58u;
    SET_GPR_U32(ctx, 31, 0x1B9E60u);
    ctx->pc = 0x1B9E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E58u;
    // 0x1b9e5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA0C0u, 0x1B9E58u, 0x1B9E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E60u;
label_1b9e60:
    // 0x1b9e60: 0xc06e86a  jal         func_1BA1A8
    ctx->pc = 0x1B9E60u;
    SET_GPR_U32(ctx, 31, 0x1B9E68u);
    ctx->pc = 0x1B9E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E60u;
    // 0x1b9e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA1A8u, 0x1B9E60u, 0x1B9E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E68u;
label_1b9e68:
    // 0x1b9e68: 0xc06e83a  jal         func_1BA0E8
    ctx->pc = 0x1B9E68u;
    SET_GPR_U32(ctx, 31, 0x1B9E70u);
    ctx->pc = 0x1B9E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E68u;
    // 0x1b9e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA0E8u, 0x1B9E68u, 0x1B9E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E70u;
label_1b9e70:
    // 0x1b9e70: 0xc06e8ba  jal         func_1BA2E8
    ctx->pc = 0x1B9E70u;
    SET_GPR_U32(ctx, 31, 0x1B9E78u);
    ctx->pc = 0x1B9E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E70u;
    // 0x1b9e74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA2E8u, 0x1B9E70u, 0x1B9E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E78u;
label_1b9e78:
    // 0x1b9e78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b9e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b9e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9e80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9e80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9e84: 0x806e830  j           func_1BA0C0
    ctx->pc = 0x1B9E84u;
    ctx->pc = 0x1B9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E84u;
    // 0x1b9e88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA0C0u;
    sub_001BA0C0_0x1ba0c0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B9E8Cu;
    // 0x1b9e8c: 0x0  nop
    ctx->pc = 0x1b9e8cu;
    // NOP
    ctx->pc = 0x1b9e90u;
}
