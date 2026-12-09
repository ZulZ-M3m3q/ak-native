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

// Function: sub_001B1EB0
// Address: 0x1b1eb0 - 0x1b2090
void sub_001B1EB0_0x1b1eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1EB0_0x1b1eb0");
#endif

    switch (ctx->pc) {
        case 0x1b1ee4u: goto label_1b1ee4;
        case 0x1b1ee8u: goto label_1b1ee8;
        case 0x1b1ef8u: goto label_1b1ef8;
        case 0x1b1f28u: goto label_1b1f28;
        case 0x1b1f64u: goto label_1b1f64;
        case 0x1b1f6cu: goto label_1b1f6c;
        case 0x1b1f90u: goto label_1b1f90;
        case 0x1b1f9cu: goto label_1b1f9c;
        case 0x1b1fc0u: goto label_1b1fc0;
        case 0x1b1fecu: goto label_1b1fec;
        case 0x1b2028u: goto label_1b2028;
        case 0x1b2044u: goto label_1b2044;
        case 0x1b205cu: goto label_1b205c;
        case 0x1b2070u: goto label_1b2070;
        case 0x1b2088u: goto label_1b2088;
        default: break;
    }

    ctx->pc = 0x1b1eb0u;

label_1b1eb0:
    // 0x1b1eb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1eb4: 0x47a82  srl         $t7, $a0, 10
    ctx->pc = 0x1b1eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x1b1eb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b1eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1ebc: 0x308e03ff  andi        $t6, $a0, 0x3FF
    ctx->pc = 0x1b1ebcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x1b1ec0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b1ec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b1ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b1ec8: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1EC8u;
    {
        const bool branch_taken_0x1b1ec8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B1ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1EC8u;
        // 0x1b1ecc: 0xf8180  sll         $s0, $t7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1ec8) {
            ctx->pc = 0x1B1EDCu;
            goto label_1b1edc;
        }
    }
    ctx->pc = 0x1B1ED0u;
    // 0x1b1ed0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1b1ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b1ed4: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B1ED4u;
    {
        const bool branch_taken_0x1b1ed4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B1ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1ED4u;
        // 0x1b1ed8: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1ed4) {
            ctx->pc = 0x1B1EF8u;
            goto label_1b1ef8;
        }
    }
    ctx->pc = 0x1B1EDCu;
label_1b1edc:
    // 0x1b1edc: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b1edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1ee0: 0x34428002  ori         $v0, $v0, 0x8002
    ctx->pc = 0x1b1ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
label_1b1ee4:
    // 0x1b1ee4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1ee4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b1ee8:
    // 0x1b1ee8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1ee8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1eec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b1eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1EF0u;
        // 0x1b1ef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1EF8u;
label_1b1ef8:
    // 0x1b1ef8: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b1ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1efc: 0x25ef5560  addiu       $t7, $t7, 0x5560
    ctx->pc = 0x1b1efcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21856));
    // 0x1b1f00: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1b1f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1b1f04: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x1b1f04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x1b1f08: 0x51c4fff7  beql        $t6, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B1F08u;
    {
        const bool branch_taken_0x1b1f08 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b1f08) {
            ctx->pc = 0x1B1F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B1F08u;
            // 0x1b1f0c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1ee8;
        }
    }
    ctx->pc = 0x1B1F10u;
    // 0x1b1f10: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1b1f10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b1f14: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b1f14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b1f18: 0x11e0fff2  beqz        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x1B1F18u;
    {
        const bool branch_taken_0x1b1f18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1F18u;
        // 0x1b1f1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1f18) {
            ctx->pc = 0x1B1EE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1ee4;
        }
    }
    ctx->pc = 0x1B1F20u;
    // 0x1b1f20: 0xc06c6a8  jal         func_1B1AA0
    ctx->pc = 0x1B1F20u;
    SET_GPR_U32(ctx, 31, 0x1B1F28u);
    ctx->pc = 0x1B1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AA0u, 0x1B1F20u, 0x1B1F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F28u;
label_1b1f28:
    // 0x1b1f28: 0xde0c0010  ld          $t4, 0x10($s0)
    ctx->pc = 0x1b1f28u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b1f2c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1b1f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b1f30: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x1b1f30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b1f34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b1f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f38: 0xde0e0018  ld          $t6, 0x18($s0)
    ctx->pc = 0x1b1f38u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1b1f3c: 0x4c602f  dsubu       $t4, $v0, $t4
    ctx->pc = 0x1b1f3cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) - GPR_U64(ctx, 12));
    // 0x1b1f40: 0x1af7824  and         $t7, $t5, $t7
    ctx->pc = 0x1b1f40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1b1f44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b1f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f48: 0x1cc702d  daddu       $t6, $t6, $t4
    ctx->pc = 0x1b1f48u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 12));
    // 0x1b1f4c: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1b1f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x1b1f50: 0x31ad0002  andi        $t5, $t5, 0x2
    ctx->pc = 0x1b1f50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2);
    // 0x1b1f54: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1F54u;
    {
        const bool branch_taken_0x1b1f54 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1F54u;
        // 0x1b1f58: 0xfe0e0018  sd          $t6, 0x18($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1f54) {
            ctx->pc = 0x1B1F6Cu;
            goto label_1b1f6c;
        }
    }
    ctx->pc = 0x1B1F5Cu;
    // 0x1b1f5c: 0xc06c5fc  jal         func_1B17F0
    ctx->pc = 0x1B1F5Cu;
    SET_GPR_U32(ctx, 31, 0x1B1F64u);
    ctx->pc = 0x1B17F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B17F0u, 0x1B1F5Cu, 0x1B1F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F64u;
label_1b1f64:
    // 0x1b1f64: 0xc06c592  jal         func_1B1648
    ctx->pc = 0x1B1F64u;
    SET_GPR_U32(ctx, 31, 0x1B1F6Cu);
    ctx->pc = 0x1B1F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1F64u;
    // 0x1b1f68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1648u, 0x1B1F64u, 0x1B1F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F6Cu;
label_1b1f6c:
    // 0x1b1f6c: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1B1F6Cu;
    {
        const bool branch_taken_0x1b1f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1F6Cu;
        // 0x1b1f70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1f6c) {
            ctx->pc = 0x1B1EE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1ee4;
        }
    }
    ctx->pc = 0x1B1F74u;
    // 0x1b1f74: 0x0  nop
    ctx->pc = 0x1b1f74u;
    // NOP
    // 0x1b1f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1f7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b1f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1f80: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b1f84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b1f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b1f88: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B1F88u;
    SET_GPR_U32(ctx, 31, 0x1B1F90u);
    ctx->pc = 0x1B1F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1F88u;
    // 0x1b1f8c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B1F88u, 0x1B1F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1F90u;
label_1b1f90:
    // 0x1b1f90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b1f90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1f94: 0xc06c7ac  jal         func_1B1EB0
    ctx->pc = 0x1B1F94u;
    SET_GPR_U32(ctx, 31, 0x1B1F9Cu);
    ctx->pc = 0x1B1F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1F94u;
    // 0x1b1f98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1EB0u;
    goto label_1b1eb0;
    ctx->pc = 0x1B1F9Cu;
label_1b1f9c:
    // 0x1b1f9c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1F9Cu;
    {
        const bool branch_taken_0x1b1f9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1F9Cu;
        // 0x1b1fa0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1f9c) {
            ctx->pc = 0x1B1FB0u;
            goto label_1b1fb0;
        }
    }
    ctx->pc = 0x1B1FA4u;
    // 0x1b1fa4: 0xf  sync
    ctx->pc = 0x1b1fa4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b1fa8: 0x42000038  ei
    ctx->pc = 0x1b1fa8u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b1fac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1facu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b1fb0:
    // 0x1b1fb0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1fb0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1fb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b1fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1FB8u;
        // 0x1b1fbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1FC0u;
label_1b1fc0:
    // 0x1b1fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b1fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b1fc4: 0x47a82  srl         $t7, $a0, 10
    ctx->pc = 0x1b1fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x1b1fc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b1fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1fcc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b1fd0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b1fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b1fd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b1fd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1fd8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b1fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b1fdc: 0xf8980  sll         $s1, $t7, 6
    ctx->pc = 0x1b1fdcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x1b1fe0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b1fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b1fe4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B1FE4u;
    SET_GPR_U32(ctx, 31, 0x1B1FECu);
    ctx->pc = 0x1B1FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1FE4u;
    // 0x1b1fe8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B1FE4u, 0x1B1FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1FECu;
label_1b1fec:
    // 0x1b1fec: 0x6000009  bltz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B1FECu;
    {
        const bool branch_taken_0x1b1fec = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1B1FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1FECu;
        // 0x1b1ff0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1fec) {
            ctx->pc = 0x1B2014u;
            goto label_1b2014;
        }
    }
    ctx->pc = 0x1B1FF4u;
    // 0x1b1ff4: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x1b1ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1b1ff8: 0x320f03ff  andi        $t7, $s0, 0x3FF
    ctx->pc = 0x1b1ff8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1023);
    // 0x1b1ffc: 0x15ee0005  bne         $t7, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1FFCu;
    {
        const bool branch_taken_0x1b1ffc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B2000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1FFCu;
        // 0x1b2000: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1ffc) {
            ctx->pc = 0x1B2014u;
            goto label_1b2014;
        }
    }
    ctx->pc = 0x1B2004u;
    // 0x1b2004: 0x25ef5560  addiu       $t7, $t7, 0x5560
    ctx->pc = 0x1b2004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21856));
    // 0x1b2008: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x1b2008u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x1b200c: 0x55d0000d  bnel        $t6, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B200Cu;
    {
        const bool branch_taken_0x1b200c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 16));
        if (branch_taken_0x1b200c) {
            ctx->pc = 0x1B2010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B200Cu;
            // 0x1b2010: 0x8e2f000c  lw          $t7, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2044u;
            goto label_1b2044;
        }
    }
    ctx->pc = 0x1B2014u;
label_1b2014:
    // 0x1b2014: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2014u;
    {
        const bool branch_taken_0x1b2014 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2014u;
        // 0x1b2018: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2014) {
            ctx->pc = 0x1B2028u;
            goto label_1b2028;
        }
    }
    ctx->pc = 0x1B201Cu;
    // 0x1b201c: 0xf  sync
    ctx->pc = 0x1b201cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b2020: 0x42000038  ei
    ctx->pc = 0x1b2020u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b2024: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b2024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b2028:
    // 0x1b2028: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b2028u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b202c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b202cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b2030: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b2030u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2034: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b2034u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b2038: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b2038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b203c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B203Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B203Cu;
        // 0x1b2040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B203Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2044u;
label_1b2044:
    // 0x1b2044: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b2044u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b2048: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1b2048u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1b204c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1B204Cu;
    {
        const bool branch_taken_0x1b204c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B204Cu;
        // 0x1b2050: 0xde300018  ld          $s0, 0x18($s1) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b204c) {
            ctx->pc = 0x1B2088u;
            goto label_1b2088;
        }
    }
    ctx->pc = 0x1B2054u;
    // 0x1b2054: 0xc06c6a8  jal         func_1B1AA0
    ctx->pc = 0x1B2054u;
    SET_GPR_U32(ctx, 31, 0x1B205Cu);
    ctx->pc = 0x1B1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AA0u, 0x1B2054u, 0x1B205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B205Cu;
label_1b205c:
    // 0x1b205c: 0xde2f0010  ld          $t7, 0x10($s1)
    ctx->pc = 0x1b205cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1b2060: 0xfe330018  sd          $s3, 0x18($s1)
    ctx->pc = 0x1b2060u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 19));
    // 0x1b2064: 0xfe220010  sd          $v0, 0x10($s1)
    ctx->pc = 0x1b2064u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 2));
    // 0x1b2068: 0x4f102f  dsubu       $v0, $v0, $t7
    ctx->pc = 0x1b2068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 15));
    // 0x1b206c: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x1b206cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_1b2070:
    // 0x1b2070: 0x5240ffed  beql        $s2, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1B2070u;
    {
        const bool branch_taken_0x1b2070 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2070) {
            ctx->pc = 0x1B2074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B2070u;
            // 0x1b2074: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2028;
        }
    }
    ctx->pc = 0x1B2078u;
    // 0x1b2078: 0xf  sync
    ctx->pc = 0x1b2078u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b207c: 0x42000038  ei
    ctx->pc = 0x1b207cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b2080: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B2080u;
    {
        const bool branch_taken_0x1b2080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2080u;
        // 0x1b2084: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2080) {
            ctx->pc = 0x1B2028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2028;
        }
    }
    ctx->pc = 0x1B2088u;
label_1b2088:
    // 0x1b2088: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B2088u;
    {
        const bool branch_taken_0x1b2088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2088u;
        // 0x1b208c: 0xfe330018  sd          $s3, 0x18($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2088) {
            ctx->pc = 0x1B2070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2070;
        }
    }
    ctx->pc = 0x1B2090u;
}
