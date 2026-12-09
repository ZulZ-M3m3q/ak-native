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

// Function: sub_001899F0
// Address: 0x1899f0 - 0x189ba0
void sub_001899F0_0x1899f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001899F0_0x1899f0");
#endif

    switch (ctx->pc) {
        case 0x189a08u: goto label_189a08;
        case 0x189a18u: goto label_189a18;
        case 0x189a30u: goto label_189a30;
        case 0x189a84u: goto label_189a84;
        case 0x189aacu: goto label_189aac;
        case 0x189ac8u: goto label_189ac8;
        case 0x189b24u: goto label_189b24;
        case 0x189b5cu: goto label_189b5c;
        case 0x189b94u: goto label_189b94;
        default: break;
    }

    ctx->pc = 0x1899f0u;

    // 0x1899f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1899f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1899f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1899f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1899f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1899f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1899fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1899fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189a00: 0xc063c58  jal         func_18F160
    ctx->pc = 0x189A00u;
    SET_GPR_U32(ctx, 31, 0x189A08u);
    ctx->pc = 0x189A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189A00u;
    // 0x189a04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F160u, 0x189A00u, 0x189A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189A08u;
label_189a08:
    // 0x189a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189a0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x189a0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189a10: 0x3e00008  jr          $ra
    ctx->pc = 0x189A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189A10u;
        // 0x189a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189A18u;
label_189a18:
    // 0x189a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189a1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189a24: 0x8063cda  j           func_18F368
    ctx->pc = 0x189A24u;
    ctx->pc = 0x189A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189A24u;
    // 0x189a28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F368u, 0x189A24u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x189A2Cu;
    // 0x189a2c: 0x0  nop
    ctx->pc = 0x189a2cu;
    // NOP
label_189a30:
    // 0x189a30: 0x288e0000  slti        $t6, $a0, 0x0
    ctx->pc = 0x189a30u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x189a34: 0x248f07ff  addiu       $t7, $a0, 0x7FF
    ctx->pc = 0x189a34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 2047));
    // 0x189a38: 0x8e780a  movz        $t7, $a0, $t6
    ctx->pc = 0x189a38u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 4));
    // 0x189a3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x189a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x189a40: 0x3442003d  ori         $v0, $v0, 0x3D
    ctx->pc = 0x189a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61);
    // 0x189a44: 0xf7ac3  sra         $t7, $t7, 11
    ctx->pc = 0x189a44u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 11));
    // 0x189a48: 0x19e00006  blez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x189A48u;
    {
        const bool branch_taken_0x189a48 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x189A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189A48u;
        // 0x189a4c: 0x308e07ff  andi        $t6, $a0, 0x7FF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2047);
        ctx->in_delay_slot = false;
        if (branch_taken_0x189a48) {
            ctx->pc = 0x189A64u;
            goto label_189a64;
        }
    }
    ctx->pc = 0x189A50u;
    // 0x189a50: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x189a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x189a54: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x189A54u;
    {
        const bool branch_taken_0x189a54 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x189A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189A54u;
        // 0x189a58: 0x3442003d  ori         $v0, $v0, 0x3D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61);
        ctx->in_delay_slot = false;
        if (branch_taken_0x189a54) {
            ctx->pc = 0x189A64u;
            goto label_189a64;
        }
    }
    ctx->pc = 0x189A5Cu;
    // 0x189a5c: 0xaf849bb4  sw          $a0, -0x644C($gp)
    ctx->pc = 0x189a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941620), GPR_U32(ctx, 4));
    // 0x189a60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x189a60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_189a64:
    // 0x189a64: 0x3e00008  jr          $ra
    ctx->pc = 0x189A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189A6Cu;
    // 0x189a6c: 0x0  nop
    ctx->pc = 0x189a6cu;
    // NOP
    // 0x189a70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189a74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x189a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x189a78: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x189a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x189a7c: 0xc084948  jal         func_212520
    ctx->pc = 0x189A7Cu;
    SET_GPR_U32(ctx, 31, 0x189A84u);
    ctx->pc = 0x189A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189A7Cu;
    // 0x189a80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x212520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212520u, 0x189A7Cu, 0x189A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189A84u;
label_189a84:
    // 0x189a84: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x189a84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189a88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x189a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189a8c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x189a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x189a90: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x189A90u;
    {
        const bool branch_taken_0x189a90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x189A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189A90u;
        // 0x189a94: 0x34420032  ori         $v0, $v0, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50);
        ctx->in_delay_slot = false;
        if (branch_taken_0x189a90) {
            ctx->pc = 0x189AACu;
            goto label_189aac;
        }
    }
    ctx->pc = 0x189A98u;
    // 0x189a98: 0xaf8f9bb8  sw          $t7, -0x6448($gp)
    ctx->pc = 0x189a98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941624), GPR_U32(ctx, 15));
    // 0x189a9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x189a9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189aa0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x189aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x189aa4: 0x806268c  j           func_189A30
    ctx->pc = 0x189AA4u;
    ctx->pc = 0x189AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189AA4u;
    // 0x189aa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189A30u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_189a30;
    ctx->pc = 0x189AACu;
label_189aac:
    // 0x189aac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x189aacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189ab0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x189ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x189ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x189AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189AB4u;
        // 0x189ab8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189ABCu;
    // 0x189abc: 0x0  nop
    ctx->pc = 0x189abcu;
    // NOP
    // 0x189ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x189AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189AC0u;
        // 0x189ac4: 0x8f829bb4  lw          $v0, -0x644C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941620)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189AC8u;
label_189ac8:
    // 0x189ac8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x189ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x189acc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x189ACCu;
    {
        const bool branch_taken_0x189acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x189AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189ACCu;
        // 0x189ad0: 0x34420032  ori         $v0, $v0, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50);
        ctx->in_delay_slot = false;
        if (branch_taken_0x189acc) {
            ctx->pc = 0x189ADCu;
            goto label_189adc;
        }
    }
    ctx->pc = 0x189AD4u;
    // 0x189ad4: 0xaf849bb8  sw          $a0, -0x6448($gp)
    ctx->pc = 0x189ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941624), GPR_U32(ctx, 4));
    // 0x189ad8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x189ad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_189adc:
    // 0x189adc: 0x3e00008  jr          $ra
    ctx->pc = 0x189ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189AE4u;
    // 0x189ae4: 0x0  nop
    ctx->pc = 0x189ae4u;
    // NOP
    // 0x189ae8: 0x8f8f9bb4  lw          $t7, -0x644C($gp)
    ctx->pc = 0x189ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941620)));
    // 0x189aec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189aecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189af0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189af4: 0x2cad0002  sltiu       $t5, $a1, 0x2
    ctx->pc = 0x189af4u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x189af8: 0xf77c2  srl         $t6, $t7, 31
    ctx->pc = 0x189af8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 31));
    // 0x189afc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x189afcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x189b00: 0x11a00008  beqz        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x189B00u;
    {
        const bool branch_taken_0x189b00 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x189B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189B00u;
        // 0x189b04: 0xf3043  sra         $a2, $t7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189b00) {
            ctx->pc = 0x189B24u;
            goto label_189b24;
        }
    }
    ctx->pc = 0x189B08u;
    // 0x189b08: 0x8f8e9bb8  lw          $t6, -0x6448($gp)
    ctx->pc = 0x189b08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941624)));
    // 0x189b0c: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x189B0Cu;
    {
        const bool branch_taken_0x189b0c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x189B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189B0Cu;
        // 0x189b10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189b0c) {
            ctx->pc = 0x189B28u;
            goto label_189b28;
        }
    }
    ctx->pc = 0x189B14u;
    // 0x189b14: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x189b14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x189b18: 0x1c52821  addu        $a1, $t6, $a1
    ctx->pc = 0x189b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x189b1c: 0x8062370  j           func_188DC0
    ctx->pc = 0x189B1Cu;
    ctx->pc = 0x189B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189B1Cu;
    // 0x189b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188DC0u;
    sub_00188DC0_0x188dc0(rdram, ctx, runtime); return;
    ctx->pc = 0x189B24u;
label_189b24:
    // 0x189b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_189b28:
    // 0x189b28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x189b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189b2c: 0x3e00008  jr          $ra
    ctx->pc = 0x189B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189B2Cu;
        // 0x189b30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189B34u;
    // 0x189b34: 0x0  nop
    ctx->pc = 0x189b34u;
    // NOP
    // 0x189b38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189b3c: 0x8f8f9bb8  lw          $t7, -0x6448($gp)
    ctx->pc = 0x189b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941624)));
    // 0x189b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189b44: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x189B44u;
    {
        const bool branch_taken_0x189b44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x189B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189B44u;
        // 0x189b48: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189b44) {
            ctx->pc = 0x189B5Cu;
            goto label_189b5c;
        }
    }
    ctx->pc = 0x189B4Cu;
    // 0x189b4c: 0x8f869bb4  lw          $a2, -0x644C($gp)
    ctx->pc = 0x189b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941620)));
    // 0x189b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189b54: 0x8062370  j           func_188DC0
    ctx->pc = 0x189B54u;
    ctx->pc = 0x189B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189B54u;
    // 0x189b58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188DC0u;
    sub_00188DC0_0x188dc0(rdram, ctx, runtime); return;
    ctx->pc = 0x189B5Cu;
label_189b5c:
    // 0x189b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189b60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x189b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189b64: 0x3e00008  jr          $ra
    ctx->pc = 0x189B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189B64u;
        // 0x189b68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189B6Cu;
    // 0x189b6c: 0x0  nop
    ctx->pc = 0x189b6cu;
    // NOP
    // 0x189b70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189b74: 0xac801600  sw          $zero, 0x1600($a0)
    ctx->pc = 0x189b74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 5632), GPR_U32(ctx, 0));
    // 0x189b78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189b7c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x189B7Cu;
    {
        const bool branch_taken_0x189b7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x189B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189B7Cu;
        // 0x189b80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189b7c) {
            ctx->pc = 0x189B94u;
            goto label_189b94;
        }
    }
    ctx->pc = 0x189B84u;
    // 0x189b84: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x189B84u;
    {
        const bool branch_taken_0x189b84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x189b84) {
            ctx->pc = 0x189B94u;
            goto label_189b94;
        }
    }
    ctx->pc = 0x189B8Cu;
    // 0x189b8c: 0x806275c  j           func_189D70
    ctx->pc = 0x189B8Cu;
    ctx->pc = 0x189B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189B8Cu;
    // 0x189b90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189D70u, 0x189B8Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x189B94u;
label_189b94:
    // 0x189b94: 0x3e00008  jr          $ra
    ctx->pc = 0x189B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189B94u;
        // 0x189b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189B9Cu;
    // 0x189b9c: 0x0  nop
    ctx->pc = 0x189b9cu;
    // NOP
    ctx->pc = 0x189ba0u;
}
