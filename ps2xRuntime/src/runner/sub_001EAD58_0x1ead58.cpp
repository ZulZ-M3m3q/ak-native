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

// Function: sub_001EAD58
// Address: 0x1ead58 - 0x1eaee8
void sub_001EAD58_0x1ead58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAD58_0x1ead58");
#endif

    switch (ctx->pc) {
        case 0x1ead74u: goto label_1ead74;
        case 0x1ead84u: goto label_1ead84;
        case 0x1eadb8u: goto label_1eadb8;
        case 0x1eae18u: goto label_1eae18;
        case 0x1eae28u: goto label_1eae28;
        case 0x1eae38u: goto label_1eae38;
        case 0x1eae50u: goto label_1eae50;
        case 0x1eae90u: goto label_1eae90;
        case 0x1eaec4u: goto label_1eaec4;
        case 0x1eaed4u: goto label_1eaed4;
        default: break;
    }

    ctx->pc = 0x1ead58u;

    // 0x1ead58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ead58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ead5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ead5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ead60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ead60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ead64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ead64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ead68: 0x24900050  addiu       $s0, $a0, 0x50
    ctx->pc = 0x1ead68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x1ead6c: 0xc07fc86  jal         func_1FF218
    ctx->pc = 0x1EAD6Cu;
    SET_GPR_U32(ctx, 31, 0x1EAD74u);
    ctx->pc = 0x1EAD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAD6Cu;
    // 0x1ead70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x1EAD6Cu, 0x1EAD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD74u;
label_1ead74:
    // 0x1ead74: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1EAD74u;
    {
        const bool branch_taken_0x1ead74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD74u;
        // 0x1ead78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead74) {
            ctx->pc = 0x1EAE28u;
            goto label_1eae28;
        }
    }
    ctx->pc = 0x1EAD7Cu;
    // 0x1ead7c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1EAD7Cu;
    SET_GPR_U32(ctx, 31, 0x1EAD84u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1EAD7Cu, 0x1EAD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD84u;
label_1ead84:
    // 0x1ead84: 0x3c0f0045  lui         $t7, 0x45
    ctx->pc = 0x1ead84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)69 << 16));
    // 0x1ead88: 0x2e0e0401  sltiu       $t6, $s0, 0x401
    ctx->pc = 0x1ead88u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x1ead8c: 0xade298d0  sw          $v0, -0x6730($t7)
    ctx->pc = 0x1ead8cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294940880), GPR_U32(ctx, 2));
    // 0x1ead90: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1ead90u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ead94: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1ead94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1ead98: 0x11c00019  beqz        $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EAD98u;
    {
        const bool branch_taken_0x1ead98 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAD98u;
        // 0x1ead9c: 0xdded98e0  ld          $t5, -0x6720($t7) (Delay Slot)
        SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 4294940896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ead98) {
            ctx->pc = 0x1EAE00u;
            goto label_1eae00;
        }
    }
    ctx->pc = 0x1EADA0u;
    // 0x1eada0: 0x31af0001  andi        $t7, $t5, 0x1
    ctx->pc = 0x1eada0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1eada4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1eada4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1eada8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1eada8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1eadac: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1EADACu;
    {
        const bool branch_taken_0x1eadac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eadac) {
            ctx->pc = 0x1EADB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EADACu;
            // 0x1eadb0: 0x3c0d0046  lui         $t5, 0x46 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EADDCu;
            goto label_1eaddc;
        }
    }
    ctx->pc = 0x1EADB4u;
    // 0x1eadb4: 0xd687a  dsrl        $t5, $t5, 1
    ctx->pc = 0x1eadb4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> 1);
label_1eadb8:
    // 0x1eadb8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1eadb8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1eadbc: 0x31ae0001  andi        $t6, $t5, 0x1
    ctx->pc = 0x1eadbcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1eadc0: 0x2d8f0040  sltiu       $t7, $t4, 0x40
    ctx->pc = 0x1eadc0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1eadc4: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1EADC4u;
    {
        const bool branch_taken_0x1eadc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EADC4u;
        // 0x1eadc8: 0x31ce00ff  andi        $t6, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eadc4) {
            ctx->pc = 0x1EAE00u;
            goto label_1eae00;
        }
    }
    ctx->pc = 0x1EADCCu;
    // 0x1eadcc: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x1eadccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1eadd0: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EADD0u;
    {
        const bool branch_taken_0x1eadd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EADD0u;
        // 0x1eadd4: 0xd687a  dsrl        $t5, $t5, 1 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> 1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eadd0) {
            ctx->pc = 0x1EADB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eadb8;
        }
    }
    ctx->pc = 0x1EADD8u;
    // 0x1eadd8: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1eadd8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_1eaddc:
    // 0x1eaddc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1eaddcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eade0: 0xddae98e0  ld          $t6, -0x6720($t5)
    ctx->pc = 0x1eade0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 4294940896)));
    // 0x1eade4: 0x18f7814  dsllv       $t7, $t7, $t4
    ctx->pc = 0x1eade4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (GPR_U32(ctx, 12) & 0x3F));
    // 0x1eade8: 0xc6280  sll         $t4, $t4, 10
    ctx->pc = 0x1eade8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 10));
    // 0x1eadec: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1eadecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1eadf0: 0x3c0f0045  lui         $t7, 0x45
    ctx->pc = 0x1eadf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)69 << 16));
    // 0x1eadf4: 0xfdae98e0  sd          $t6, -0x6720($t5)
    ctx->pc = 0x1eadf4u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 4294940896), GPR_U64(ctx, 14));
    // 0x1eadf8: 0x25ef98e0  addiu       $t7, $t7, -0x6720
    ctx->pc = 0x1eadf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940896));
    // 0x1eadfc: 0x18f8821  addu        $s1, $t4, $t7
    ctx->pc = 0x1eadfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_1eae00:
    // 0x1eae00: 0x3c0f0045  lui         $t7, 0x45
    ctx->pc = 0x1eae00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)69 << 16));
    // 0x1eae04: 0x8dee98d0  lw          $t6, -0x6730($t7)
    ctx->pc = 0x1eae04u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x4498D0u));
    // 0x1eae08: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAE08u;
    {
        const bool branch_taken_0x1eae08 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae08) {
            ctx->pc = 0x1EAE18u;
            goto label_1eae18;
        }
    }
    ctx->pc = 0x1EAE10u;
    // 0x1eae10: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1EAE10u;
    SET_GPR_U32(ctx, 31, 0x1EAE18u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1EAE10u, 0x1EAE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE18u;
label_1eae18:
    // 0x1eae18: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EAE18u;
    {
        const bool branch_taken_0x1eae18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE18u;
        // 0x1eae1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eae18) {
            ctx->pc = 0x1EAE2Cu;
            goto label_1eae2c;
        }
    }
    ctx->pc = 0x1EAE20u;
    // 0x1eae20: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EAE20u;
    SET_GPR_U32(ctx, 31, 0x1EAE28u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EAE20u, 0x1EAE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE28u;
label_1eae28:
    // 0x1eae28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eae28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eae2c:
    // 0x1eae2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1eae2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae30: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1EAE30u;
    SET_GPR_U32(ctx, 31, 0x1EAE38u);
    ctx->pc = 0x1EAE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE30u;
    // 0x1eae34: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1EAE30u, 0x1EAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE38u;
label_1eae38:
    // 0x1eae38: 0x26220050  addiu       $v0, $s1, 0x50
    ctx->pc = 0x1eae38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1eae3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eae3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eae40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1eae40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eae44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1eae44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eae48: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE48u;
        // 0x1eae4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAE50u;
label_1eae50:
    // 0x1eae50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eae50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eae54: 0x3c0f0045  lui         $t7, 0x45
    ctx->pc = 0x1eae54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)69 << 16));
    // 0x1eae58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eae58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eae5c: 0x25ee98e0  addiu       $t6, $t7, -0x6720
    ctx->pc = 0x1eae5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940896));
    // 0x1eae60: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1eae60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1eae64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eae64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eae68: 0x20e782b  sltu        $t7, $s0, $t6
    ctx->pc = 0x1eae68u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1eae6c: 0x15e00019  bnez        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EAE6Cu;
    {
        const bool branch_taken_0x1eae6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EAE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAE6Cu;
        // 0x1eae70: 0x2484ffb0  addiu       $a0, $a0, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eae6c) {
            ctx->pc = 0x1EAED4u;
            goto label_1eaed4;
        }
    }
    ctx->pc = 0x1EAE74u;
    // 0x1eae74: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1eae74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1eae78: 0x25ef98e0  addiu       $t7, $t7, -0x6720
    ctx->pc = 0x1eae78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940896));
    // 0x1eae7c: 0x20f782b  sltu        $t7, $s0, $t7
    ctx->pc = 0x1eae7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1eae80: 0x51e00015  beql        $t7, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EAE80u;
    {
        const bool branch_taken_0x1eae80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eae80) {
            ctx->pc = 0x1EAE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EAE80u;
            // 0x1eae84: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EAED8u;
            goto label_1eaed8;
        }
    }
    ctx->pc = 0x1EAE88u;
    // 0x1eae88: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1EAE88u;
    SET_GPR_U32(ctx, 31, 0x1EAE90u);
    ctx->pc = 0x1EAE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAE88u;
    // 0x1eae8c: 0x20e8023  subu        $s0, $s0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1EAE88u, 0x1EAE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAE90u;
label_1eae90:
    // 0x1eae90: 0x108282  srl         $s0, $s0, 10
    ctx->pc = 0x1eae90u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 10));
    // 0x1eae94: 0x3c0c0046  lui         $t4, 0x46
    ctx->pc = 0x1eae94u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)70 << 16));
    // 0x1eae98: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1eae98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eae9c: 0xdd8d98e0  ld          $t5, -0x6720($t4)
    ctx->pc = 0x1eae9cu;
    SET_GPR_U64(ctx, 13, FAST_READ64(0x4598E0u));
    // 0x1eaea0: 0x20f7814  dsllv       $t7, $t7, $s0
    ctx->pc = 0x1eaea0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (GPR_U32(ctx, 16) & 0x3F));
    // 0x1eaea4: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1eaea4u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1eaea8: 0x3c0e0045  lui         $t6, 0x45
    ctx->pc = 0x1eaea8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)69 << 16));
    // 0x1eaeac: 0x1af6824  and         $t5, $t5, $t7
    ctx->pc = 0x1eaeacu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1eaeb0: 0xadc298d0  sw          $v0, -0x6730($t6)
    ctx->pc = 0x1eaeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294940880), GPR_U32(ctx, 2));
    // 0x1eaeb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EAEB4u;
    {
        const bool branch_taken_0x1eaeb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EAEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAEB4u;
        // 0x1eaeb8: 0xfd8d98e0  sd          $t5, -0x6720($t4) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 12), 4294940896), GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaeb4) {
            ctx->pc = 0x1EAEC4u;
            goto label_1eaec4;
        }
    }
    ctx->pc = 0x1EAEBCu;
    // 0x1eaebc: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1EAEBCu;
    SET_GPR_U32(ctx, 31, 0x1EAEC4u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1EAEBCu, 0x1EAEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAEC4u;
label_1eaec4:
    // 0x1eaec4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eaec4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eaec8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1eaec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eaecc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAECCu;
        // 0x1eaed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAED4u;
label_1eaed4:
    // 0x1eaed4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eaed4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1eaed8:
    // 0x1eaed8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1eaed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eaedc: 0x807fc8e  j           func_1FF238
    ctx->pc = 0x1EAEDCu;
    ctx->pc = 0x1EAEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAEDCu;
    // 0x1eaee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF238u;
    sub_001FF238_0x1ff238(rdram, ctx, runtime); return;
    ctx->pc = 0x1EAEE4u;
    // 0x1eaee4: 0x0  nop
    ctx->pc = 0x1eaee4u;
    // NOP
    ctx->pc = 0x1eaee8u;
}
