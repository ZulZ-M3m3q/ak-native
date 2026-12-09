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

// Function: sub_001B1DB0
// Address: 0x1b1db0 - 0x1b1e68
void sub_001B1DB0_0x1b1db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1DB0_0x1b1db0");
#endif

    switch (ctx->pc) {
        case 0x1b1de4u: goto label_1b1de4;
        case 0x1b1de8u: goto label_1b1de8;
        case 0x1b1df8u: goto label_1b1df8;
        case 0x1b1e2cu: goto label_1b1e2c;
        case 0x1b1e54u: goto label_1b1e54;
        case 0x1b1e5cu: goto label_1b1e5c;
        default: break;
    }

    ctx->pc = 0x1b1db0u;

    // 0x1b1db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1db4: 0x47a82  srl         $t7, $a0, 10
    ctx->pc = 0x1b1db4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x1b1db8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b1db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1dbc: 0x308e03ff  andi        $t6, $a0, 0x3FF
    ctx->pc = 0x1b1dbcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x1b1dc0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b1dc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b1dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b1dc8: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1DC8u;
    {
        const bool branch_taken_0x1b1dc8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B1DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1DC8u;
        // 0x1b1dcc: 0xf8180  sll         $s0, $t7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1dc8) {
            ctx->pc = 0x1B1DDCu;
            goto label_1b1ddc;
        }
    }
    ctx->pc = 0x1B1DD0u;
    // 0x1b1dd0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1b1dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b1dd4: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B1DD4u;
    {
        const bool branch_taken_0x1b1dd4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B1DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1DD4u;
        // 0x1b1dd8: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1dd4) {
            ctx->pc = 0x1B1DF8u;
            goto label_1b1df8;
        }
    }
    ctx->pc = 0x1B1DDCu;
label_1b1ddc:
    // 0x1b1ddc: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b1ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1de0: 0x34428002  ori         $v0, $v0, 0x8002
    ctx->pc = 0x1b1de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
label_1b1de4:
    // 0x1b1de4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1de4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b1de8:
    // 0x1b1de8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1de8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1dec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b1decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1df0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1DF0u;
        // 0x1b1df4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1DF8u;
label_1b1df8:
    // 0x1b1df8: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b1df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1dfc: 0x25ef5560  addiu       $t7, $t7, 0x5560
    ctx->pc = 0x1b1dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21856));
    // 0x1b1e00: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1b1e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1b1e04: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x1b1e04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x1b1e08: 0x51c4fff7  beql        $t6, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B1E08u;
    {
        const bool branch_taken_0x1b1e08 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b1e08) {
            ctx->pc = 0x1B1E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B1E08u;
            // 0x1b1e0c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1de8;
        }
    }
    ctx->pc = 0x1B1E10u;
    // 0x1b1e10: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1b1e10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b1e14: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b1e14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b1e18: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1b1e18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1b1e1c: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B1E1Cu;
    {
        const bool branch_taken_0x1b1e1c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1E1Cu;
        // 0x1b1e20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1e1c) {
            ctx->pc = 0x1B1DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1de4;
        }
    }
    ctx->pc = 0x1B1E24u;
    // 0x1b1e24: 0xc06c6a8  jal         func_1B1AA0
    ctx->pc = 0x1B1E24u;
    SET_GPR_U32(ctx, 31, 0x1B1E2Cu);
    ctx->pc = 0x1B1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AA0u, 0x1B1E24u, 0x1B1E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1E2Cu;
label_1b1e2c:
    // 0x1b1e2c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1b1e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b1e30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b1e30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1e34: 0xfe020010  sd          $v0, 0x10($s0)
    ctx->pc = 0x1b1e34u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 2));
    // 0x1b1e38: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1b1e38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1b1e3c: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1b1e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x1b1e40: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1b1e40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1b1e44: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1E44u;
    {
        const bool branch_taken_0x1b1e44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1E44u;
        // 0x1b1e48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1e44) {
            ctx->pc = 0x1B1E5Cu;
            goto label_1b1e5c;
        }
    }
    ctx->pc = 0x1B1E4Cu;
    // 0x1b1e4c: 0xc06c5dc  jal         func_1B1770
    ctx->pc = 0x1B1E4Cu;
    SET_GPR_U32(ctx, 31, 0x1B1E54u);
    ctx->pc = 0x1B1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1770u, 0x1B1E4Cu, 0x1B1E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1E54u;
label_1b1e54:
    // 0x1b1e54: 0xc06c592  jal         func_1B1648
    ctx->pc = 0x1B1E54u;
    SET_GPR_U32(ctx, 31, 0x1B1E5Cu);
    ctx->pc = 0x1B1E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1E54u;
    // 0x1b1e58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1648u, 0x1B1E54u, 0x1B1E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1E5Cu;
label_1b1e5c:
    // 0x1b1e5c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1B1E5Cu;
    {
        const bool branch_taken_0x1b1e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1E5Cu;
        // 0x1b1e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1e5c) {
            ctx->pc = 0x1B1DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1de4;
        }
    }
    ctx->pc = 0x1B1E64u;
    // 0x1b1e64: 0x0  nop
    ctx->pc = 0x1b1e64u;
    // NOP
    ctx->pc = 0x1b1e68u;
}
