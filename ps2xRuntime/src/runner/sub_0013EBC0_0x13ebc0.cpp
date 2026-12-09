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

// Function: sub_0013EBC0
// Address: 0x13ebc0 - 0x13ec88
void sub_0013EBC0_0x13ebc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EBC0_0x13ebc0");
#endif

    switch (ctx->pc) {
        case 0x13ebecu: goto label_13ebec;
        case 0x13ebf8u: goto label_13ebf8;
        case 0x13ec04u: goto label_13ec04;
        case 0x13ec20u: goto label_13ec20;
        case 0x13ec28u: goto label_13ec28;
        case 0x13ec30u: goto label_13ec30;
        case 0x13ec48u: goto label_13ec48;
        case 0x13ec70u: goto label_13ec70;
        default: break;
    }

    ctx->pc = 0x13ebc0u;

    // 0x13ebc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ebc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13ebc4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x13ebc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x13ebc8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x13ebc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x13ebcc: 0x25efa798  addiu       $t7, $t7, -0x5868
    ctx->pc = 0x13ebccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944664));
    // 0x13ebd0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ebd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13ebd4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x13ebd4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x13ebd8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13ebd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13ebdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13ebdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ebe0: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x13ebe0u;
    { uint32_t bits = FAST_READ32(0x37A798u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13ebe4: 0xc0603dc  jal         func_180F70
    ctx->pc = 0x13EBE4u;
    SET_GPR_U32(ctx, 31, 0x13EBECu);
    ctx->pc = 0x13EBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EBE4u;
    // 0x13ebe8: 0xe494003c  swc1        $f20, 0x3C($a0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x180F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180F70u, 0x13EBE4u, 0x13EBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EBECu;
label_13ebec:
    // 0x13ebec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x13ebecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x13ebf0: 0xc060846  jal         func_182118
    ctx->pc = 0x13EBF0u;
    SET_GPR_U32(ctx, 31, 0x13EBF8u);
    ctx->pc = 0x13EBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EBF0u;
    // 0x13ebf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182118u, 0x13EBF0u, 0x13EBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EBF8u;
label_13ebf8:
    // 0x13ebf8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x13ebf8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x13ebfc: 0xc060846  jal         func_182118
    ctx->pc = 0x13EBFCu;
    SET_GPR_U32(ctx, 31, 0x13EC04u);
    ctx->pc = 0x13EC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EBFCu;
    // 0x13ec00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182118u, 0x13EBFCu, 0x13EC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EC04u;
label_13ec04:
    // 0x13ec04: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x13ec04u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x13ec08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13ec08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ec0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13ec0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ec10: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13ec10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13ec14: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x13ec14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x13ec18: 0x804fb0a  j           func_13EC28
    ctx->pc = 0x13EC18u;
    ctx->pc = 0x13EC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EC18u;
    // 0x13ec1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC28u;
    goto label_13ec28;
    ctx->pc = 0x13EC20u;
label_13ec20:
    // 0x13ec20: 0x3e00008  jr          $ra
    ctx->pc = 0x13EC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EC20u;
        // 0x13ec24: 0xe48c0040  swc1        $f12, 0x40($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EC28u;
label_13ec28:
    // 0x13ec28: 0x3e00008  jr          $ra
    ctx->pc = 0x13EC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EC28u;
        // 0x13ec2c: 0xe48c0044  swc1        $f12, 0x44($a0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EC30u;
label_13ec30:
    // 0x13ec30: 0x8c8d0054  lw          $t5, 0x54($a0)
    ctx->pc = 0x13ec30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x13ec34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ec38: 0x19a00010  blez        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x13EC38u;
    {
        const bool branch_taken_0x13ec38 = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x13EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EC38u;
        // 0x13ec3c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ec38) {
            ctx->pc = 0x13EC7Cu;
            goto label_13ec7c;
        }
    }
    ctx->pc = 0x13EC40u;
    // 0x13ec40: 0x8c8400a8  lw          $a0, 0xA8($a0)
    ctx->pc = 0x13ec40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x13ec44: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x13ec44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_13ec48:
    // 0x13ec48: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x13ec48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x13ec4c: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x13EC4Cu;
    {
        const bool branch_taken_0x13ec4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ec4c) {
            ctx->pc = 0x13EC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EC4Cu;
            // 0x13ec50: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EC70u;
            goto label_13ec70;
        }
    }
    ctx->pc = 0x13EC54u;
    // 0x13ec54: 0x15ec0004  bne         $t7, $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x13EC54u;
    {
        const bool branch_taken_0x13ec54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x13ec54) {
            ctx->pc = 0x13EC68u;
            goto label_13ec68;
        }
    }
    ctx->pc = 0x13EC5Cu;
    // 0x13ec5c: 0x908f005c  lbu         $t7, 0x5C($a0)
    ctx->pc = 0x13ec5cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x13ec60: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x13EC60u;
    {
        const bool branch_taken_0x13ec60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ec60) {
            ctx->pc = 0x13EC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13EC60u;
            // 0x13ec64: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13EC70u;
            goto label_13ec70;
        }
    }
    ctx->pc = 0x13EC68u;
label_13ec68:
    // 0x13ec68: 0x3e00008  jr          $ra
    ctx->pc = 0x13EC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EC68u;
        // 0x13ec6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EC70u;
label_13ec70:
    // 0x13ec70: 0x1cd782a  slt         $t7, $t6, $t5
    ctx->pc = 0x13ec70u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x13ec74: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x13EC74u;
    {
        const bool branch_taken_0x13ec74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EC74u;
        // 0x13ec78: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ec74) {
            ctx->pc = 0x13EC48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ec48;
        }
    }
    ctx->pc = 0x13EC7Cu;
label_13ec7c:
    // 0x13ec7c: 0x3e00008  jr          $ra
    ctx->pc = 0x13EC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EC84u;
    // 0x13ec84: 0x0  nop
    ctx->pc = 0x13ec84u;
    // NOP
    ctx->pc = 0x13ec88u;
}
