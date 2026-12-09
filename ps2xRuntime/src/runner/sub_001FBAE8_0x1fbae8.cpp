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

// Function: sub_001FBAE8
// Address: 0x1fbae8 - 0x1fbc98
void sub_001FBAE8_0x1fbae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FBAE8_0x1fbae8");
#endif

    switch (ctx->pc) {
        case 0x1fbb14u: goto label_1fbb14;
        case 0x1fbb30u: goto label_1fbb30;
        case 0x1fbb48u: goto label_1fbb48;
        case 0x1fbb50u: goto label_1fbb50;
        case 0x1fbb54u: goto label_1fbb54;
        case 0x1fbb68u: goto label_1fbb68;
        case 0x1fbbb8u: goto label_1fbbb8;
        case 0x1fbbc8u: goto label_1fbbc8;
        case 0x1fbbdcu: goto label_1fbbdc;
        case 0x1fbc00u: goto label_1fbc00;
        case 0x1fbc04u: goto label_1fbc04;
        case 0x1fbc14u: goto label_1fbc14;
        case 0x1fbc24u: goto label_1fbc24;
        case 0x1fbc38u: goto label_1fbc38;
        case 0x1fbc5cu: goto label_1fbc5c;
        case 0x1fbc80u: goto label_1fbc80;
        case 0x1fbc88u: goto label_1fbc88;
        default: break;
    }

    ctx->pc = 0x1fbae8u;

    // 0x1fbae8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fbae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fbaec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fbaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fbaf0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fbaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1fbaf4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fbaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fbaf8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fbaf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbafc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fbafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fbb00: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1fbb00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb04: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fbb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1fbb08: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1fbb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1fbb0c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1FBB0Cu;
    SET_GPR_U32(ctx, 31, 0x1FBB14u);
    ctx->pc = 0x1FBB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBB0Cu;
    // 0x1fbb10: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1FBB0Cu, 0x1FBB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB14u;
label_1fbb14:
    // 0x1fbb14: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fbb14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fbb18: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fbb18u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fbb1c: 0xade29a04  sw          $v0, -0x65FC($t7)
    ctx->pc = 0x1fbb1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x459A04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x459A04u, _value); } while (0);
    // 0x1fbb20: 0x8dd19a0c  lw          $s1, -0x65F4($t6)
    ctx->pc = 0x1fbb20u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x459A0Cu));
    // 0x1fbb24: 0x12200037  beqz        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1FBB24u;
    {
        const bool branch_taken_0x1fbb24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBB24u;
        // 0x1fbb28: 0x3c0e0046  lui         $t6, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbb24) {
            ctx->pc = 0x1FBC04u;
            goto label_1fbc04;
        }
    }
    ctx->pc = 0x1FBB2Cu;
    // 0x1fbb2c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1fbb2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fbb30:
    // 0x1fbb30: 0x20f782b  sltu        $t7, $s0, $t7
    ctx->pc = 0x1fbb30u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1fbb34: 0x55e00054  bnel        $t7, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x1FBB34u;
    {
        const bool branch_taken_0x1fbb34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbb34) {
            ctx->pc = 0x1FBB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBB34u;
            // 0x1fbb38: 0x8e310018  lw          $s1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBC88u;
            goto label_1fbc88;
        }
    }
    ctx->pc = 0x1FBB3Cu;
    // 0x1fbb3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fbb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbb40: 0xc07edf6  jal         func_1FB7D8
    ctx->pc = 0x1FBB40u;
    SET_GPR_U32(ctx, 31, 0x1FBB48u);
    ctx->pc = 0x1FBB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBB40u;
    // 0x1fbb44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB7D8u, 0x1FBB40u, 0x1FBB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB48u;
label_1fbb48:
    // 0x1fbb48: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1FBB48u;
    {
        const bool branch_taken_0x1fbb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBB48u;
        // 0x1fbb4c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbb48) {
            ctx->pc = 0x1FBC00u;
            goto label_1fbc00;
        }
    }
    ctx->pc = 0x1FBB50u;
label_1fbb50:
    // 0x1fbb50: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fbb50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_1fbb54:
    // 0x1fbb54: 0x8dee9a04  lw          $t6, -0x65FC($t7)
    ctx->pc = 0x1fbb54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294941188)));
    // 0x1fbb58: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FBB58u;
    {
        const bool branch_taken_0x1fbb58 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbb58) {
            ctx->pc = 0x1FBB68u;
            goto label_1fbb68;
        }
    }
    ctx->pc = 0x1FBB60u;
    // 0x1fbb60: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1FBB60u;
    SET_GPR_U32(ctx, 31, 0x1FBB68u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1FBB60u, 0x1FBB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBB68u;
label_1fbb68:
    // 0x1fbb68: 0x5240001d  beql        $s2, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x1FBB68u;
    {
        const bool branch_taken_0x1fbb68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fbb68) {
            ctx->pc = 0x1FBB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBB68u;
            // 0x1fbb6c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBBE0u;
            goto label_1fbbe0;
        }
    }
    ctx->pc = 0x1FBB70u;
    // 0x1fbb70: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1fbb70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1fbb74: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x1fbb74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x1fbb78: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x1fbb78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1fbb7c: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x1fbb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x1fbb80: 0xde2f0010  ld          $t7, 0x10($s1)
    ctx->pc = 0x1fbb80u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1fbb84: 0xf70ba  dsrl        $t6, $t7, 2
    ctx->pc = 0x1fbb84u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) >> 2);
    // 0x1fbb88: 0xf78fa  dsrl        $t7, $t7, 3
    ctx->pc = 0x1fbb88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 3);
    // 0x1fbb8c: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x1fbb8cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x1fbb90: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1fbb90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1fbb94: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fbb94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fbb98: 0xf103c  dsll32      $v0, $t7, 0
    ctx->pc = 0x1fbb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fbb9c: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1fbb9cu;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1fbba0: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FBBA0u;
    {
        const bool branch_taken_0x1fbba0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBBA0u;
        // 0x1fbba4: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbba0) {
            ctx->pc = 0x1FBBB8u;
            goto label_1fbbb8;
        }
    }
    ctx->pc = 0x1FBBA8u;
    // 0x1fbba8: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x1fbba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1fbbac: 0x2442023  subu        $a0, $s2, $a0
    ctx->pc = 0x1fbbacu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1fbbb0: 0xc07eb84  jal         func_1FAE10
    ctx->pc = 0x1FBBB0u;
    SET_GPR_U32(ctx, 31, 0x1FBBB8u);
    ctx->pc = 0x1FBBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBBB0u;
    // 0x1fbbb4: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAE10u, 0x1FBBB0u, 0x1FBBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBBB8u;
label_1fbbb8:
    // 0x1fbbb8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1fbbb8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1fbbbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1fbbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbbc0: 0xc07eb64  jal         func_1FAD90
    ctx->pc = 0x1FBBC0u;
    SET_GPR_U32(ctx, 31, 0x1FBBC8u);
    ctx->pc = 0x1FBBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBBC0u;
    // 0x1fbbc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAD90u, 0x1FBBC0u, 0x1FBBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBBC8u;
label_1fbbc8:
    // 0x1fbbc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fbbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbbcc: 0x26870008  addiu       $a3, $s4, 0x8
    ctx->pc = 0x1fbbccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x1fbbd0: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x1fbbd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1fbbd4: 0xc07ea50  jal         func_1FA940
    ctx->pc = 0x1FBBD4u;
    SET_GPR_U32(ctx, 31, 0x1FBBDCu);
    ctx->pc = 0x1FBBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBBD4u;
    // 0x1fbbd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA940u, 0x1FBBD4u, 0x1FBBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBBDCu;
label_1fbbdc:
    // 0x1fbbdc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1fbbdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1fbbe0:
    // 0x1fbbe0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fbbe0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fbbe4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fbbe4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fbbe8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fbbe8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fbbec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fbbecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fbbf0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fbbf0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fbbf4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1fbbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fbbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FBBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBBF8u;
        // 0x1fbbfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FBBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FBC00u;
label_1fbc00:
    // 0x1fbc00: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fbc00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_1fbc04:
    // 0x1fbc04: 0x8dd19a08  lw          $s1, -0x65F8($t6)
    ctx->pc = 0x1fbc04u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294941192)));
    // 0x1fbc08: 0x1220ffd1  beqz        $s1, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1FBC08u;
    {
        const bool branch_taken_0x1fbc08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC08u;
        // 0x1fbc0c: 0x3c130046  lui         $s3, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc08) {
            ctx->pc = 0x1FBB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbb50;
        }
    }
    ctx->pc = 0x1FBC10u;
    // 0x1fbc10: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x1fbc10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_1fbc14:
    // 0x1fbc14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fbc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbc18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1fbc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbc1c: 0xc07edf6  jal         func_1FB7D8
    ctx->pc = 0x1FBC1Cu;
    SET_GPR_U32(ctx, 31, 0x1FBC24u);
    ctx->pc = 0x1FBC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBC1Cu;
    // 0x1fbc20: 0xadcf9a08  sw          $t7, -0x65F8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294941192), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB7D8u, 0x1FBC1Cu, 0x1FBC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBC24u;
label_1fbc24:
    // 0x1fbc24: 0x8e6f9a0c  lw          $t7, -0x65F4($s3)
    ctx->pc = 0x1fbc24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294941196)));
    // 0x1fbc28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1fbc28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbc2c: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FBC2Cu;
    {
        const bool branch_taken_0x1fbc2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC2Cu;
        // 0x1fbc30: 0x266d9a0c  addiu       $t5, $s3, -0x65F4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc2c) {
            ctx->pc = 0x1FBC80u;
            goto label_1fbc80;
        }
    }
    ctx->pc = 0x1FBC34u;
    // 0x1fbc34: 0x8e2c0000  lw          $t4, 0x0($s1)
    ctx->pc = 0x1fbc34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fbc38:
    // 0x1fbc38: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1fbc38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1fbc3c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1fbc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1fbc40: 0x1ec782b  sltu        $t7, $t7, $t4
    ctx->pc = 0x1fbc40u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 12)) ? 1 : 0);
    // 0x1fbc44: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FBC44u;
    {
        const bool branch_taken_0x1fbc44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbc44) {
            ctx->pc = 0x1FBC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBC44u;
            // 0x1fbc48: 0xae2e0018  sw          $t6, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBC60u;
            goto label_1fbc60;
        }
    }
    ctx->pc = 0x1FBC4Cu;
    // 0x1fbc4c: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x1fbc4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x1fbc50: 0x25cd0018  addiu       $t5, $t6, 0x18
    ctx->pc = 0x1fbc50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 24));
    // 0x1fbc54: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1FBC54u;
    {
        const bool branch_taken_0x1fbc54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC54u;
        // 0x1fbc58: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc54) {
            ctx->pc = 0x1FBC38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbc38;
        }
    }
    ctx->pc = 0x1FBC5Cu;
label_1fbc5c:
    // 0x1fbc5c: 0xae2e0018  sw          $t6, 0x18($s1)
    ctx->pc = 0x1fbc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 14));
label_1fbc60:
    // 0x1fbc60: 0x1640ffbb  bnez        $s2, . + 4 + (-0x45 << 2)
    ctx->pc = 0x1FBC60u;
    {
        const bool branch_taken_0x1fbc60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC60u;
        // 0x1fbc64: 0xadb10000  sw          $s1, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc60) {
            ctx->pc = 0x1FBB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbb50;
        }
    }
    ctx->pc = 0x1FBC68u;
    // 0x1fbc68: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x1fbc68u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x1fbc6c: 0x8dd19a08  lw          $s1, -0x65F8($t6)
    ctx->pc = 0x1fbc6cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x459A08u));
    // 0x1fbc70: 0x5620ffe8  bnel        $s1, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1FBC70u;
    {
        const bool branch_taken_0x1fbc70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbc70) {
            ctx->pc = 0x1FBC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBC70u;
            // 0x1fbc74: 0x8e2f0018  lw          $t7, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBC14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbc14;
        }
    }
    ctx->pc = 0x1FBC78u;
    // 0x1fbc78: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1FBC78u;
    {
        const bool branch_taken_0x1fbc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC78u;
        // 0x1fbc7c: 0x3c0f0046  lui         $t7, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc78) {
            ctx->pc = 0x1FBB54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbb54;
        }
    }
    ctx->pc = 0x1FBC80u;
label_1fbc80:
    // 0x1fbc80: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1FBC80u;
    {
        const bool branch_taken_0x1fbc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC80u;
        // 0x1fbc84: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc80) {
            ctx->pc = 0x1FBC5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbc5c;
        }
    }
    ctx->pc = 0x1FBC88u;
label_1fbc88:
    // 0x1fbc88: 0x5620ffa9  bnel        $s1, $zero, . + 4 + (-0x57 << 2)
    ctx->pc = 0x1FBC88u;
    {
        const bool branch_taken_0x1fbc88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbc88) {
            ctx->pc = 0x1FBC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBC88u;
            // 0x1fbc8c: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbb30;
        }
    }
    ctx->pc = 0x1FBC90u;
    // 0x1fbc90: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1FBC90u;
    {
        const bool branch_taken_0x1fbc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBC90u;
        // 0x1fbc94: 0x3c0e0046  lui         $t6, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbc90) {
            ctx->pc = 0x1FBC04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fbc04;
        }
    }
    ctx->pc = 0x1FBC98u;
}
