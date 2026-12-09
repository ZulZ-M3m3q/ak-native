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

// Function: sub_001FDC20
// Address: 0x1fdc20 - 0x1fdd40
void sub_001FDC20_0x1fdc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FDC20_0x1fdc20");
#endif

    switch (ctx->pc) {
        case 0x1fdc48u: goto label_1fdc48;
        case 0x1fdc58u: goto label_1fdc58;
        case 0x1fdc80u: goto label_1fdc80;
        case 0x1fdc98u: goto label_1fdc98;
        case 0x1fdcb8u: goto label_1fdcb8;
        case 0x1fdcccu: goto label_1fdccc;
        case 0x1fdce4u: goto label_1fdce4;
        case 0x1fdd34u: goto label_1fdd34;
        default: break;
    }

    ctx->pc = 0x1fdc20u;

    // 0x1fdc20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fdc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1fdc24: 0xffa60010  sd          $a2, 0x10($sp)
    ctx->pc = 0x1fdc24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 6));
    // 0x1fdc28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fdc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fdc2c: 0xffa70018  sd          $a3, 0x18($sp)
    ctx->pc = 0x1fdc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 7));
    // 0x1fdc30: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1fdc30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1fdc34: 0xffa80020  sd          $t0, 0x20($sp)
    ctx->pc = 0x1fdc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 8));
    // 0x1fdc38: 0xffa90028  sd          $t1, 0x28($sp)
    ctx->pc = 0x1fdc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 9));
    // 0x1fdc3c: 0xffaa0030  sd          $t2, 0x30($sp)
    ctx->pc = 0x1fdc3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 10));
    // 0x1fdc40: 0xc0810d0  jal         func_204340
    ctx->pc = 0x1FDC40u;
    SET_GPR_U32(ctx, 31, 0x1FDC48u);
    ctx->pc = 0x1FDC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDC40u;
    // 0x1fdc44: 0xffab0038  sd          $t3, 0x38($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204340u, 0x1FDC40u, 0x1FDC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC48u;
label_1fdc48:
    // 0x1fdc48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fdc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fdc4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC4Cu;
        // 0x1fdc50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDC54u;
    // 0x1fdc54: 0x0  nop
    ctx->pc = 0x1fdc54u;
    // NOP
label_1fdc58:
    // 0x1fdc58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fdc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fdc5c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fdc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1fdc60: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fdc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fdc64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1fdc64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc68: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fdc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fdc6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1fdc6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc70: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1fdc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1fdc74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fdc74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc78: 0xc08235e  jal         func_208D78
    ctx->pc = 0x1FDC78u;
    SET_GPR_U32(ctx, 31, 0x1FDC80u);
    ctx->pc = 0x1FDC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDC78u;
    // 0x1fdc7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x1FDC78u, 0x1FDC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC80u;
label_1fdc80:
    // 0x1fdc80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fdc80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fdc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc88: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FDC88u;
    {
        const bool branch_taken_0x1fdc88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDC88u;
        // 0x1fdc8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdc88) {
            ctx->pc = 0x1FDCCCu;
            goto label_1fdccc;
        }
    }
    ctx->pc = 0x1FDC90u;
    // 0x1fdc90: 0xc07f6a2  jal         func_1FDA88
    ctx->pc = 0x1FDC90u;
    SET_GPR_U32(ctx, 31, 0x1FDC98u);
    ctx->pc = 0x1FDA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDA88u, 0x1FDC90u, 0x1FDC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDC98u;
label_1fdc98:
    // 0x1fdc98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fdc98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdc9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1fdc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdca0: 0x240701b6  addiu       $a3, $zero, 0x1B6
    ctx->pc = 0x1fdca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 438));
    // 0x1fdca4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FDCA4u;
    {
        const bool branch_taken_0x1fdca4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCA4u;
        // 0x1fdca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdca4) {
            ctx->pc = 0x1FDCCCu;
            goto label_1fdccc;
        }
    }
    ctx->pc = 0x1FDCACu;
    // 0x1fdcac: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1fdcacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1fdcb0: 0xc08000c  jal         func_200030
    ctx->pc = 0x1FDCB0u;
    SET_GPR_U32(ctx, 31, 0x1FDCB8u);
    ctx->pc = 0x1FDCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDCB0u;
    // 0x1fdcb4: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200030u, 0x1FDCB0u, 0x1FDCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDCB8u;
label_1fdcb8:
    // 0x1fdcb8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1fdcb8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdcbc: 0x322d0100  andi        $t5, $s1, 0x100
    ctx->pc = 0x1fdcbcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)256);
    // 0x1fdcc0: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FDCC0u;
    {
        const bool branch_taken_0x1fdcc0 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1FDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCC0u;
        // 0x1fdcc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdcc0) {
            ctx->pc = 0x1FDCE4u;
            goto label_1fdce4;
        }
    }
    ctx->pc = 0x1FDCC8u;
    // 0x1fdcc8: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x1fdcc8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
label_1fdccc:
    // 0x1fdccc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fdcccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fdcd0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fdcd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fdcd4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fdcd4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fdcd8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1fdcd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fdcdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FDCDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FDCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDCDCu;
        // 0x1fdce0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FDCDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FDCE4u;
label_1fdce4:
    // 0x1fdce4: 0xa60f000e  sh          $t7, 0xE($s0)
    ctx->pc = 0x1fdce4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 15));
    // 0x1fdce8: 0x3c0e0020  lui         $t6, 0x20
    ctx->pc = 0x1fdce8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32 << 16));
    // 0x1fdcec: 0x25ce1230  addiu       $t6, $t6, 0x1230
    ctx->pc = 0x1fdcecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4656));
    // 0x1fdcf0: 0xa611000c  sh          $s1, 0xC($s0)
    ctx->pc = 0x1fdcf0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 17));
    // 0x1fdcf4: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x1fdcf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x1fdcf8: 0xae0e0024  sw          $t6, 0x24($s0)
    ctx->pc = 0x1fdcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 14));
    // 0x1fdcfc: 0x25ef11d0  addiu       $t7, $t7, 0x11D0
    ctx->pc = 0x1fdcfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4560));
    // 0x1fdd00: 0xae10001c  sw          $s0, 0x1C($s0)
    ctx->pc = 0x1fdd00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 16));
    // 0x1fdd04: 0xae0f0020  sw          $t7, 0x20($s0)
    ctx->pc = 0x1fdd04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 15));
    // 0x1fdd08: 0x3c0e0020  lui         $t6, 0x20
    ctx->pc = 0x1fdd08u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32 << 16));
    // 0x1fdd0c: 0x25ce1318  addiu       $t6, $t6, 0x1318
    ctx->pc = 0x1fdd0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4888));
    // 0x1fdd10: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x1fdd10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x1fdd14: 0xae0e002c  sw          $t6, 0x2C($s0)
    ctx->pc = 0x1fdd14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 14));
    // 0x1fdd18: 0x25ef12b0  addiu       $t7, $t7, 0x12B0
    ctx->pc = 0x1fdd18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4784));
    // 0x1fdd1c: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FDD1Cu;
    {
        const bool branch_taken_0x1fdd1c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD1Cu;
        // 0x1fdd20: 0xae0f0028  sw          $t7, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd1c) {
            ctx->pc = 0x1FDD34u;
            goto label_1fdd34;
        }
    }
    ctx->pc = 0x1FDD24u;
    // 0x1fdd24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fdd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdd28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1fdd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fdd2c: 0xc07f8c2  jal         func_1FE308
    ctx->pc = 0x1FDD2Cu;
    SET_GPR_U32(ctx, 31, 0x1FDD34u);
    ctx->pc = 0x1FDD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FDD2Cu;
    // 0x1fdd30: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE308u, 0x1FDD2Cu, 0x1FDD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FDD34u;
label_1fdd34:
    // 0x1fdd34: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1FDD34u;
    {
        const bool branch_taken_0x1fdd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FDD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FDD34u;
        // 0x1fdd38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fdd34) {
            ctx->pc = 0x1FDCCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fdccc;
        }
    }
    ctx->pc = 0x1FDD3Cu;
    // 0x1fdd3c: 0x0  nop
    ctx->pc = 0x1fdd3cu;
    // NOP
    ctx->pc = 0x1fdd40u;
}
