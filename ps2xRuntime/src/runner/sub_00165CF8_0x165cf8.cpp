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

// Function: sub_00165CF8
// Address: 0x165cf8 - 0x1660c0
void sub_00165CF8_0x165cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165CF8_0x165cf8");
#endif

    switch (ctx->pc) {
        case 0x165d10u: goto label_165d10;
        case 0x165d38u: goto label_165d38;
        case 0x165d88u: goto label_165d88;
        case 0x165d94u: goto label_165d94;
        case 0x165e00u: goto label_165e00;
        case 0x165e14u: goto label_165e14;
        case 0x165e20u: goto label_165e20;
        case 0x165ea0u: goto label_165ea0;
        case 0x165eacu: goto label_165eac;
        case 0x165eb0u: goto label_165eb0;
        case 0x165eccu: goto label_165ecc;
        case 0x165ee0u: goto label_165ee0;
        case 0x165f28u: goto label_165f28;
        case 0x165f60u: goto label_165f60;
        case 0x165f74u: goto label_165f74;
        case 0x165f80u: goto label_165f80;
        case 0x166004u: goto label_166004;
        case 0x166018u: goto label_166018;
        case 0x166020u: goto label_166020;
        case 0x166030u: goto label_166030;
        case 0x166038u: goto label_166038;
        case 0x166044u: goto label_166044;
        case 0x166090u: goto label_166090;
        default: break;
    }

    ctx->pc = 0x165cf8u;

    // 0x165cf8: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x165cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x165cfc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x165cfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x165d00: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x165d00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x165d04: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x165d04u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x165d08: 0x19e00008  blez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x165D08u;
    {
        const bool branch_taken_0x165d08 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x165D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D08u;
        // 0x165d0c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165d08) {
            ctx->pc = 0x165D2Cu;
            goto label_165d2c;
        }
    }
    ctx->pc = 0x165D10u;
label_165d10:
    // 0x165d10: 0xa1c50000  sb          $a1, 0x0($t6)
    ctx->pc = 0x165d10u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x165d14: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x165d14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x165d18: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x165d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x165d1c: 0x1af782a  slt         $t7, $t5, $t7
    ctx->pc = 0x165d1cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x165d20: 0x0  nop
    ctx->pc = 0x165d20u;
    // NOP
    // 0x165d24: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x165D24u;
    {
        const bool branch_taken_0x165d24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x165D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D24u;
        // 0x165d28: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165d24) {
            ctx->pc = 0x165D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165d10;
        }
    }
    ctx->pc = 0x165D2Cu;
label_165d2c:
    // 0x165d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x165D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165D34u;
    // 0x165d34: 0x0  nop
    ctx->pc = 0x165d34u;
    // NOP
label_165d38:
    // 0x165d38: 0x24af00ff  addiu       $t7, $a1, 0xFF
    ctx->pc = 0x165d38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 255));
    // 0x165d3c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x165d3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x165d40: 0x24ad01fe  addiu       $t5, $a1, 0x1FE
    ctx->pc = 0x165d40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 510));
    // 0x165d44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x165d48: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x165d48u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x165d4c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x165d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x165d50: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x165d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x165d54: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x165d54u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x165d58: 0x3c0c7fff  lui         $t4, 0x7FFF
    ctx->pc = 0x165d58u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)32767 << 16));
    // 0x165d5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165d60: 0xf7a03  sra         $t7, $t7, 8
    ctx->pc = 0x165d60u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 8));
    // 0x165d64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x165d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x165d68: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x165d68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165d6c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x165d6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x165d70: 0xf8a00  sll         $s1, $t7, 8
    ctx->pc = 0x165d70u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x165d74: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x165d74u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x165d78: 0x10c000cd  beqz        $a2, . + 4 + (0xCD << 2)
    ctx->pc = 0x165D78u;
    {
        const bool branch_taken_0x165d78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x165D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D78u;
        // 0x165d7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165d78) {
            ctx->pc = 0x1660B0u;
            goto label_1660b0;
        }
    }
    ctx->pc = 0x165D80u;
    // 0x165d80: 0x8f8a9388  lw          $t2, -0x6C78($gp)
    ctx->pc = 0x165d80u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165d84: 0x8d50000c  lw          $s0, 0xC($t2)
    ctx->pc = 0x165d84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
label_165d88:
    // 0x165d88: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x165D88u;
    {
        const bool branch_taken_0x165d88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x165d88) {
            ctx->pc = 0x165DE8u;
            goto label_165de8;
        }
    }
    ctx->pc = 0x165D90u;
    // 0x165d90: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x165d90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_165d94:
    // 0x165d94: 0x22e782a  slt         $t7, $s1, $t6
    ctx->pc = 0x165d94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x165d98: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x165D98u;
    {
        const bool branch_taken_0x165d98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x165D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D98u;
        // 0x165d9c: 0x1cc782a  slt         $t7, $t6, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x165d98) {
            ctx->pc = 0x165DB8u;
            goto label_165db8;
        }
    }
    ctx->pc = 0x165DA0u;
    // 0x165da0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x165DA0u;
    {
        const bool branch_taken_0x165da0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x165da0) {
            ctx->pc = 0x165DB0u;
            goto label_165db0;
        }
    }
    ctx->pc = 0x165DA8u;
    // 0x165da8: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x165da8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165dac: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x165dacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_165db0:
    // 0x165db0: 0x14c0000d  bnez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x165DB0u;
    {
        const bool branch_taken_0x165db0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x165db0) {
            ctx->pc = 0x165DE8u;
            goto label_165de8;
        }
    }
    ctx->pc = 0x165DB8u;
label_165db8:
    // 0x165db8: 0x15d10006  bne         $t6, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x165DB8u;
    {
        const bool branch_taken_0x165db8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 17));
        if (branch_taken_0x165db8) {
            ctx->pc = 0x165DD4u;
            goto label_165dd4;
        }
    }
    ctx->pc = 0x165DC0u;
    // 0x165dc0: 0x8d4f0010  lw          $t7, 0x10($t2)
    ctx->pc = 0x165dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x165dc4: 0x560f0096  bnel        $s0, $t7, . + 4 + (0x96 << 2)
    ctx->pc = 0x165DC4u;
    {
        const bool branch_taken_0x165dc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x165dc4) {
            ctx->pc = 0x165DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165DC4u;
            // 0x165dc8: 0x8d4f000c  lw          $t7, 0xC($t2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166020u;
            goto label_166020;
        }
    }
    ctx->pc = 0x165DCCu;
    // 0x165dcc: 0x220602d  daddu       $t4, $s1, $zero
    ctx->pc = 0x165dccu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165dd0: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x165dd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_165dd4:
    // 0x165dd4: 0x50c00002  beql        $a2, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x165DD4u;
    {
        const bool branch_taken_0x165dd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x165dd4) {
            ctx->pc = 0x165DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165DD4u;
            // 0x165dd8: 0x8e100058  lw          $s0, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165DE0u;
            goto label_165de0;
        }
    }
    ctx->pc = 0x165DDCu;
    // 0x165ddc: 0x8e10005c  lw          $s0, 0x5C($s0)
    ctx->pc = 0x165ddcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_165de0:
    // 0x165de0: 0x5600ffec  bnel        $s0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x165DE0u;
    {
        const bool branch_taken_0x165de0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x165de0) {
            ctx->pc = 0x165DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165DE0u;
            // 0x165de4: 0x8e0e0004  lw          $t6, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165D94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165d94;
        }
    }
    ctx->pc = 0x165DE8u;
label_165de8:
    // 0x165de8: 0x12400086  beqz        $s2, . + 4 + (0x86 << 2)
    ctx->pc = 0x165DE8u;
    {
        const bool branch_taken_0x165de8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x165DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165DE8u;
        // 0x165dec: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165de8) {
            ctx->pc = 0x166004u;
            goto label_166004;
        }
    }
    ctx->pc = 0x165DF0u;
    // 0x165df0: 0x10c00036  beqz        $a2, . + 4 + (0x36 << 2)
    ctx->pc = 0x165DF0u;
    {
        const bool branch_taken_0x165df0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x165DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165DF0u;
        // 0x165df4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165df0) {
            ctx->pc = 0x165ECCu;
            goto label_165ecc;
        }
    }
    ctx->pc = 0x165DF8u;
    // 0x165df8: 0xc0596d8  jal         func_165B60
    ctx->pc = 0x165DF8u;
    SET_GPR_U32(ctx, 31, 0x165E00u);
    ctx->pc = 0x165DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165DF8u;
    // 0x165dfc: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165B60u, 0x165DF8u, 0x165E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165E00u;
label_165e00:
    // 0x165e00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x165e00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165e04: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x165E04u;
    {
        const bool branch_taken_0x165e04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x165E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165E04u;
        // 0x165e08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165e04) {
            ctx->pc = 0x165EB0u;
            goto label_165eb0;
        }
    }
    ctx->pc = 0x165E0Cu;
    // 0x165e0c: 0xc059738  jal         func_165CE0
    ctx->pc = 0x165E0Cu;
    SET_GPR_U32(ctx, 31, 0x165E14u);
    ctx->pc = 0x165E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165E0Cu;
    // 0x165e10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165CE0u, 0x165E0Cu, 0x165E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165E14u;
label_165e14:
    // 0x165e14: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x165e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x165e18: 0xc0805d4  jal         func_201750
    ctx->pc = 0x165E18u;
    SET_GPR_U32(ctx, 31, 0x165E20u);
    ctx->pc = 0x165E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165E18u;
    // 0x165e1c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x165E18u, 0x165E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165E20u;
label_165e20:
    // 0x165e20: 0xae510004  sw          $s1, 0x4($s2)
    ctx->pc = 0x165e20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    // 0x165e24: 0x8f8a9388  lw          $t2, -0x6C78($gp)
    ctx->pc = 0x165e24u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165e28: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x165e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x165e2c: 0x8d4e001c  lw          $t6, 0x1C($t2)
    ctx->pc = 0x165e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x165e30: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x165e30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x165e34: 0xae4e0008  sw          $t6, 0x8($s2)
    ctx->pc = 0x165e34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 14));
    // 0x165e38: 0x8d4f001c  lw          $t7, 0x1C($t2)
    ctx->pc = 0x165e38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x165e3c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x165e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x165e40: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x165E40u;
    {
        const bool branch_taken_0x165e40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x165E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165E40u;
        // 0x165e44: 0xad4f001c  sw          $t7, 0x1C($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 28), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165e40) {
            ctx->pc = 0x165E50u;
            goto label_165e50;
        }
    }
    ctx->pc = 0x165E48u;
    // 0x165e48: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x165e48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165e4c: 0xad4f001c  sw          $t7, 0x1C($t2)
    ctx->pc = 0x165e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 28), GPR_U32(ctx, 15));
label_165e50:
    // 0x165e50: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x165e50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x165e54: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165e54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165e58: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x165e58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x165e5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x165e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165e60: 0x1f17823  subu        $t7, $t7, $s1
    ctx->pc = 0x165e60u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x165e64: 0x2484a308  addiu       $a0, $a0, -0x5CF8
    ctx->pc = 0x165e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943496));
    // 0x165e68: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x165e68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x165e6c: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x165e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x165e70: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x165e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x165e74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x165e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165e78: 0x8d4d0024  lw          $t5, 0x24($t2)
    ctx->pc = 0x165e78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 36)));
    // 0x165e7c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x165e7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165e80: 0x8d4e0020  lw          $t6, 0x20($t2)
    ctx->pc = 0x165e80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x165e84: 0x8d4f002c  lw          $t7, 0x2C($t2)
    ctx->pc = 0x165e84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 44)));
    // 0x165e88: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x165e88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x165e8c: 0x1d17023  subu        $t6, $t6, $s1
    ctx->pc = 0x165e8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x165e90: 0xad4d0024  sw          $t5, 0x24($t2)
    ctx->pc = 0x165e90u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 36), GPR_U32(ctx, 13));
    // 0x165e94: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x165e94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x165e98: 0xad4e0020  sw          $t6, 0x20($t2)
    ctx->pc = 0x165e98u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 14));
    // 0x165e9c: 0xad4f002c  sw          $t7, 0x2C($t2)
    ctx->pc = 0x165e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 44), GPR_U32(ctx, 15));
label_165ea0:
    // 0x165ea0: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x165ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x165ea4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165EA4u;
    SET_GPR_U32(ctx, 31, 0x165EACu);
    ctx->pc = 0x165EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165EA4u;
    // 0x165ea8: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165EA4u, 0x165EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165EACu;
label_165eac:
    // 0x165eac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x165eacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_165eb0:
    // 0x165eb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165eb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165eb4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165eb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165eb8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x165eb8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165ebc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x165ebcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x165ec0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x165ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x165EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165EC4u;
        // 0x165ec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165ECCu;
label_165ecc:
    // 0x165ecc: 0x8d4f0010  lw          $t7, 0x10($t2)
    ctx->pc = 0x165eccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x165ed0: 0x164f0021  bne         $s2, $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x165ED0u;
    {
        const bool branch_taken_0x165ed0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x165ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165ED0u;
        // 0x165ed4: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165ed0) {
            ctx->pc = 0x165F58u;
            goto label_165f58;
        }
    }
    ctx->pc = 0x165ED8u;
    // 0x165ed8: 0xc0596d8  jal         func_165B60
    ctx->pc = 0x165ED8u;
    SET_GPR_U32(ctx, 31, 0x165EE0u);
    ctx->pc = 0x165EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165ED8u;
    // 0x165edc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165B60u, 0x165ED8u, 0x165EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165EE0u;
label_165ee0:
    // 0x165ee0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x165ee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165ee4: 0x1200fff2  beqz        $s0, . + 4 + (-0xE << 2)
    ctx->pc = 0x165EE4u;
    {
        const bool branch_taken_0x165ee4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x165EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165EE4u;
        // 0x165ee8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165ee4) {
            ctx->pc = 0x165EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165eb0;
        }
    }
    ctx->pc = 0x165EECu;
    // 0x165eec: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x165eecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x165ef0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x165ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x165ef4: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x165ef4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x165ef8: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x165ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x165efc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x165efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x165f00: 0x24a5af08  addiu       $a1, $a1, -0x50F8
    ctx->pc = 0x165f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946568));
    // 0x165f04: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x165f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x165f08: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x165f08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165f0c: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x165f0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x165f10: 0x8e4d0004  lw          $t5, 0x4($s2)
    ctx->pc = 0x165f10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x165f14: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x165f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x165f18: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x165f18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x165f1c: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x165f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x165f20: 0xc0805d4  jal         func_201750
    ctx->pc = 0x165F20u;
    SET_GPR_U32(ctx, 31, 0x165F28u);
    ctx->pc = 0x165F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165F20u;
    // 0x165f24: 0xae4e0000  sw          $t6, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x165F20u, 0x165F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F28u;
label_165f28:
    // 0x165f28: 0x8e4f0058  lw          $t7, 0x58($s2)
    ctx->pc = 0x165f28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x165f2c: 0xae12005c  sw          $s2, 0x5C($s0)
    ctx->pc = 0x165f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 18));
    // 0x165f30: 0xae0f0058  sw          $t7, 0x58($s0)
    ctx->pc = 0x165f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 15));
    // 0x165f34: 0xae500058  sw          $s0, 0x58($s2)
    ctx->pc = 0x165f34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 16));
    // 0x165f38: 0x8e0f0058  lw          $t7, 0x58($s0)
    ctx->pc = 0x165f38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x165f3c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x165F3Cu;
    {
        const bool branch_taken_0x165f3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x165f3c) {
            ctx->pc = 0x165F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165F3Cu;
            // 0x165f40: 0xadf0005c  sw          $s0, 0x5C($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 92), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165F44u;
            goto label_165f44;
        }
    }
    ctx->pc = 0x165F44u;
label_165f44:
    // 0x165f44: 0x8f8d9388  lw          $t5, -0x6C78($gp)
    ctx->pc = 0x165f44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165f48: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x165f48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x165f4c: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x165f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x165f50: 0x51cf0001  beql        $t6, $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x165F50u;
    {
        const bool branch_taken_0x165f50 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x165f50) {
            ctx->pc = 0x165F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165F50u;
            // 0x165f54: 0xadb0000c  sw          $s0, 0xC($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165F58u;
            goto label_165f58;
        }
    }
    ctx->pc = 0x165F58u;
label_165f58:
    // 0x165f58: 0xc0596f4  jal         func_165BD0
    ctx->pc = 0x165F58u;
    SET_GPR_U32(ctx, 31, 0x165F60u);
    ctx->pc = 0x165F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165F58u;
    // 0x165f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165BD0u, 0x165F58u, 0x165F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F60u;
label_165f60:
    // 0x165f60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x165f60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165f64: 0x1240ffd2  beqz        $s2, . + 4 + (-0x2E << 2)
    ctx->pc = 0x165F64u;
    {
        const bool branch_taken_0x165f64 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x165F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165F64u;
        // 0x165f68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165f64) {
            ctx->pc = 0x165EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165eb0;
        }
    }
    ctx->pc = 0x165F6Cu;
    // 0x165f6c: 0xc059738  jal         func_165CE0
    ctx->pc = 0x165F6Cu;
    SET_GPR_U32(ctx, 31, 0x165F74u);
    ctx->pc = 0x165F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165F6Cu;
    // 0x165f70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165CE0u, 0x165F6Cu, 0x165F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F74u;
label_165f74:
    // 0x165f74: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x165f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x165f78: 0xc0805d4  jal         func_201750
    ctx->pc = 0x165F78u;
    SET_GPR_U32(ctx, 31, 0x165F80u);
    ctx->pc = 0x165F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165F78u;
    // 0x165f7c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x165F78u, 0x165F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F80u;
label_165f80:
    // 0x165f80: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x165f80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x165f84: 0x8f8c9388  lw          $t4, -0x6C78($gp)
    ctx->pc = 0x165f84u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165f88: 0xae510004  sw          $s1, 0x4($s2)
    ctx->pc = 0x165f88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    // 0x165f8c: 0x1f17823  subu        $t7, $t7, $s1
    ctx->pc = 0x165f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x165f90: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x165f90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x165f94: 0x8d8d001c  lw          $t5, 0x1C($t4)
    ctx->pc = 0x165f94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x165f98: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x165f98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x165f9c: 0xae4d0008  sw          $t5, 0x8($s2)
    ctx->pc = 0x165f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 13));
    // 0x165fa0: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x165fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x165fa4: 0x8d8f001c  lw          $t7, 0x1C($t4)
    ctx->pc = 0x165fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x165fa8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x165fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x165fac: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x165FACu;
    {
        const bool branch_taken_0x165fac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x165FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165FACu;
        // 0x165fb0: 0xad8f001c  sw          $t7, 0x1C($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 28), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165fac) {
            ctx->pc = 0x165FBCu;
            goto label_165fbc;
        }
    }
    ctx->pc = 0x165FB4u;
    // 0x165fb4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x165fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165fb8: 0xad8f001c  sw          $t7, 0x1C($t4)
    ctx->pc = 0x165fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 28), GPR_U32(ctx, 15));
label_165fbc:
    // 0x165fbc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x165fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x165fc0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165fc4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x165fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165fc8: 0x2484a308  addiu       $a0, $a0, -0x5CF8
    ctx->pc = 0x165fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943496));
    // 0x165fcc: 0x1f17823  subu        $t7, $t7, $s1
    ctx->pc = 0x165fccu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x165fd0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x165fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165fd4: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x165fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x165fd8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x165fd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165fdc: 0x8d8f0020  lw          $t7, 0x20($t4)
    ctx->pc = 0x165fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x165fe0: 0x8d8e0024  lw          $t6, 0x24($t4)
    ctx->pc = 0x165fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 36)));
    // 0x165fe4: 0x8d8d002c  lw          $t5, 0x2C($t4)
    ctx->pc = 0x165fe4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 44)));
    // 0x165fe8: 0x1f17823  subu        $t7, $t7, $s1
    ctx->pc = 0x165fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x165fec: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x165fecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x165ff0: 0xad8f0020  sw          $t7, 0x20($t4)
    ctx->pc = 0x165ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 15));
    // 0x165ff4: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x165ff4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x165ff8: 0xad8e0024  sw          $t6, 0x24($t4)
    ctx->pc = 0x165ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 36), GPR_U32(ctx, 14));
    // 0x165ffc: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x165FFCu;
    {
        const bool branch_taken_0x165ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165FFCu;
        // 0x166000: 0xad8d002c  sw          $t5, 0x2C($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 44), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165ffc) {
            ctx->pc = 0x165EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165ea0;
        }
    }
    ctx->pc = 0x166004u;
label_166004:
    // 0x166004: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x166004u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166008: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x166008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16600c: 0x2484a2c8  addiu       $a0, $a0, -0x5D38
    ctx->pc = 0x16600cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943432));
    // 0x166010: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166010u;
    SET_GPR_U32(ctx, 31, 0x166018u);
    ctx->pc = 0x166014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166010u;
    // 0x166014: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166010u, 0x166018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166018u;
label_166018:
    // 0x166018: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x166018u;
    {
        const bool branch_taken_0x166018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166018u;
        // 0x16601c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166018) {
            ctx->pc = 0x165EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165eb0;
        }
    }
    ctx->pc = 0x166020u;
label_166020:
    // 0x166020: 0x15f0001b  bne         $t7, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x166020u;
    {
        const bool branch_taken_0x166020 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        ctx->pc = 0x166024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166020u;
        // 0x166024: 0x8e0f005c  lw          $t7, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166020) {
            ctx->pc = 0x166090u;
            goto label_166090;
        }
    }
    ctx->pc = 0x166028u;
    // 0x166028: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x166028u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x16602c: 0xade00058  sw          $zero, 0x58($t7)
    ctx->pc = 0x16602cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 88), GPR_U32(ctx, 0));
label_166030:
    // 0x166030: 0xc059738  jal         func_165CE0
    ctx->pc = 0x166030u;
    SET_GPR_U32(ctx, 31, 0x166038u);
    ctx->pc = 0x166034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166030u;
    // 0x166034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165CE0u, 0x166030u, 0x166038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166038u;
label_166038:
    // 0x166038: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x166038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x16603c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x16603Cu;
    SET_GPR_U32(ctx, 31, 0x166044u);
    ctx->pc = 0x166040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16603Cu;
    // 0x166040: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x16603Cu, 0x166044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166044u;
label_166044:
    // 0x166044: 0x8f8a9388  lw          $t2, -0x6C78($gp)
    ctx->pc = 0x166044u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x166048: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x166048u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16604c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16604cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166050: 0x8d4f001c  lw          $t7, 0x1C($t2)
    ctx->pc = 0x166050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x166054: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x166054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x166058: 0x8d4e001c  lw          $t6, 0x1C($t2)
    ctx->pc = 0x166058u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x16605c: 0x8d4d0020  lw          $t5, 0x20($t2)
    ctx->pc = 0x16605cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x166060: 0x8d4c0024  lw          $t4, 0x24($t2)
    ctx->pc = 0x166060u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 36)));
    // 0x166064: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x166064u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x166068: 0x8d4f0028  lw          $t7, 0x28($t2)
    ctx->pc = 0x166068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x16606c: 0x1b16823  subu        $t5, $t5, $s1
    ctx->pc = 0x16606cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x166070: 0x1ce580b  movn        $t3, $t6, $t6
    ctx->pc = 0x166070u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 14));
    // 0x166074: 0xad4d0020  sw          $t5, 0x20($t2)
    ctx->pc = 0x166074u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 13));
    // 0x166078: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x166078u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x16607c: 0xad4b001c  sw          $t3, 0x1C($t2)
    ctx->pc = 0x16607cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 28), GPR_U32(ctx, 11));
    // 0x166080: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x166080u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x166084: 0xad4c0024  sw          $t4, 0x24($t2)
    ctx->pc = 0x166084u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 36), GPR_U32(ctx, 12));
    // 0x166088: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x166088u;
    {
        const bool branch_taken_0x166088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166088u;
        // 0x16608c: 0xad4f0028  sw          $t7, 0x28($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166088) {
            ctx->pc = 0x165EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165eb0;
        }
    }
    ctx->pc = 0x166090u;
label_166090:
    // 0x166090: 0x8e0e0058  lw          $t6, 0x58($s0)
    ctx->pc = 0x166090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x166094: 0xadcf005c  sw          $t7, 0x5C($t6)
    ctx->pc = 0x166094u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 92), GPR_U32(ctx, 15));
    // 0x166098: 0x8e0f005c  lw          $t7, 0x5C($s0)
    ctx->pc = 0x166098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x16609c: 0x55e0ffe4  bnel        $t7, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x16609Cu;
    {
        const bool branch_taken_0x16609c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16609c) {
            ctx->pc = 0x1660A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16609Cu;
            // 0x1660a0: 0xadee0058  sw          $t6, 0x58($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 88), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166030;
        }
    }
    ctx->pc = 0x1660A4u;
    // 0x1660a4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1660A4u;
    {
        const bool branch_taken_0x1660a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1660a4) {
            ctx->pc = 0x166030u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166030;
        }
    }
    ctx->pc = 0x1660ACu;
    // 0x1660ac: 0x0  nop
    ctx->pc = 0x1660acu;
    // NOP
label_1660b0:
    // 0x1660b0: 0x8f8a9388  lw          $t2, -0x6C78($gp)
    ctx->pc = 0x1660b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x1660b4: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x1660B4u;
    {
        const bool branch_taken_0x1660b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1660B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1660B4u;
        // 0x1660b8: 0x8d500010  lw          $s0, 0x10($t2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1660b4) {
            ctx->pc = 0x165D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165d88;
        }
    }
    ctx->pc = 0x1660BCu;
    // 0x1660bc: 0x0  nop
    ctx->pc = 0x1660bcu;
    // NOP
    ctx->pc = 0x1660c0u;
}
