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

// Function: sub_0016EBB0
// Address: 0x16ebb0 - 0x16ed60
void sub_0016EBB0_0x16ebb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EBB0_0x16ebb0");
#endif

    switch (ctx->pc) {
        case 0x16ebb0u: goto label_16ebb0;
        case 0x16ebb4u: goto label_16ebb4;
        case 0x16ebb8u: goto label_16ebb8;
        case 0x16ebbcu: goto label_16ebbc;
        case 0x16ebc0u: goto label_16ebc0;
        case 0x16ebc4u: goto label_16ebc4;
        case 0x16ebc8u: goto label_16ebc8;
        case 0x16ebccu: goto label_16ebcc;
        case 0x16ebd0u: goto label_16ebd0;
        case 0x16ebd4u: goto label_16ebd4;
        case 0x16ebd8u: goto label_16ebd8;
        case 0x16ebdcu: goto label_16ebdc;
        case 0x16ebe0u: goto label_16ebe0;
        case 0x16ebe4u: goto label_16ebe4;
        case 0x16ebe8u: goto label_16ebe8;
        case 0x16ebecu: goto label_16ebec;
        case 0x16ebf0u: goto label_16ebf0;
        case 0x16ebf4u: goto label_16ebf4;
        case 0x16ebf8u: goto label_16ebf8;
        case 0x16ebfcu: goto label_16ebfc;
        case 0x16ec00u: goto label_16ec00;
        case 0x16ec04u: goto label_16ec04;
        case 0x16ec08u: goto label_16ec08;
        case 0x16ec0cu: goto label_16ec0c;
        case 0x16ec10u: goto label_16ec10;
        case 0x16ec14u: goto label_16ec14;
        case 0x16ec18u: goto label_16ec18;
        case 0x16ec1cu: goto label_16ec1c;
        case 0x16ec20u: goto label_16ec20;
        case 0x16ec24u: goto label_16ec24;
        case 0x16ec28u: goto label_16ec28;
        case 0x16ec2cu: goto label_16ec2c;
        case 0x16ec30u: goto label_16ec30;
        case 0x16ec34u: goto label_16ec34;
        case 0x16ec38u: goto label_16ec38;
        case 0x16ec3cu: goto label_16ec3c;
        case 0x16ec40u: goto label_16ec40;
        case 0x16ec44u: goto label_16ec44;
        case 0x16ec48u: goto label_16ec48;
        case 0x16ec4cu: goto label_16ec4c;
        case 0x16ec50u: goto label_16ec50;
        case 0x16ec54u: goto label_16ec54;
        case 0x16ec58u: goto label_16ec58;
        case 0x16ec5cu: goto label_16ec5c;
        case 0x16ec60u: goto label_16ec60;
        case 0x16ec64u: goto label_16ec64;
        case 0x16ec68u: goto label_16ec68;
        case 0x16ec6cu: goto label_16ec6c;
        case 0x16ec70u: goto label_16ec70;
        case 0x16ec74u: goto label_16ec74;
        case 0x16ec78u: goto label_16ec78;
        case 0x16ec7cu: goto label_16ec7c;
        case 0x16ec80u: goto label_16ec80;
        case 0x16ec84u: goto label_16ec84;
        case 0x16ec88u: goto label_16ec88;
        case 0x16ec8cu: goto label_16ec8c;
        case 0x16ec90u: goto label_16ec90;
        case 0x16ec94u: goto label_16ec94;
        case 0x16ec98u: goto label_16ec98;
        case 0x16ec9cu: goto label_16ec9c;
        case 0x16eca0u: goto label_16eca0;
        case 0x16eca4u: goto label_16eca4;
        case 0x16eca8u: goto label_16eca8;
        case 0x16ecacu: goto label_16ecac;
        case 0x16ecb0u: goto label_16ecb0;
        case 0x16ecb4u: goto label_16ecb4;
        case 0x16ecb8u: goto label_16ecb8;
        case 0x16ecbcu: goto label_16ecbc;
        case 0x16ecc0u: goto label_16ecc0;
        case 0x16ecc4u: goto label_16ecc4;
        case 0x16ecc8u: goto label_16ecc8;
        case 0x16ecccu: goto label_16eccc;
        case 0x16ecd0u: goto label_16ecd0;
        case 0x16ecd4u: goto label_16ecd4;
        case 0x16ecd8u: goto label_16ecd8;
        case 0x16ecdcu: goto label_16ecdc;
        case 0x16ece0u: goto label_16ece0;
        case 0x16ece4u: goto label_16ece4;
        case 0x16ece8u: goto label_16ece8;
        case 0x16ececu: goto label_16ecec;
        case 0x16ecf0u: goto label_16ecf0;
        case 0x16ecf4u: goto label_16ecf4;
        case 0x16ecf8u: goto label_16ecf8;
        case 0x16ecfcu: goto label_16ecfc;
        case 0x16ed00u: goto label_16ed00;
        case 0x16ed04u: goto label_16ed04;
        case 0x16ed08u: goto label_16ed08;
        case 0x16ed0cu: goto label_16ed0c;
        case 0x16ed10u: goto label_16ed10;
        case 0x16ed14u: goto label_16ed14;
        case 0x16ed18u: goto label_16ed18;
        case 0x16ed1cu: goto label_16ed1c;
        case 0x16ed20u: goto label_16ed20;
        case 0x16ed24u: goto label_16ed24;
        case 0x16ed28u: goto label_16ed28;
        case 0x16ed2cu: goto label_16ed2c;
        case 0x16ed30u: goto label_16ed30;
        case 0x16ed34u: goto label_16ed34;
        case 0x16ed38u: goto label_16ed38;
        case 0x16ed3cu: goto label_16ed3c;
        case 0x16ed40u: goto label_16ed40;
        case 0x16ed44u: goto label_16ed44;
        case 0x16ed48u: goto label_16ed48;
        case 0x16ed4cu: goto label_16ed4c;
        case 0x16ed50u: goto label_16ed50;
        case 0x16ed54u: goto label_16ed54;
        case 0x16ed58u: goto label_16ed58;
        case 0x16ed5cu: goto label_16ed5c;
        default: break;
    }

    ctx->pc = 0x16ebb0u;

label_16ebb0:
    // 0x16ebb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16ebb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16ebb4:
    // 0x16ebb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ebb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16ebb8:
    // 0x16ebb8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16ebbc:
    // 0x16ebbc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16ebbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16ebc0:
    // 0x16ebc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16ebc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16ebc4:
    // 0x16ebc4: 0x8c8f01a8  lw          $t7, 0x1A8($a0)
    ctx->pc = 0x16ebc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 424)));
label_16ebc8:
    // 0x16ebc8: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
label_16ebcc:
    if (ctx->pc == 0x16EBCCu) {
        ctx->pc = 0x16EBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBC8u;
        // 0x16ebcc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EBD0u;
        goto label_16ebd0;
    }
    ctx->pc = 0x16EBC8u;
    {
        const bool branch_taken_0x16ebc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBC8u;
        // 0x16ebcc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ebc8) {
            ctx->pc = 0x16EC2Cu;
            goto label_16ec2c;
        }
    }
    ctx->pc = 0x16EBD0u;
label_16ebd0:
    // 0x16ebd0: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x16ebd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_16ebd4:
    // 0x16ebd4: 0x8dc400ec  lw          $a0, 0xEC($t6)
    ctx->pc = 0x16ebd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 236)));
label_16ebd8:
    // 0x16ebd8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_16ebdc:
    if (ctx->pc == 0x16EBDCu) {
        ctx->pc = 0x16EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBD8u;
        // 0x16ebdc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EBE0u;
        goto label_16ebe0;
    }
    ctx->pc = 0x16EBD8u;
    {
        const bool branch_taken_0x16ebd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ebd8) {
            ctx->pc = 0x16EBDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16EBD8u;
            // 0x16ebdc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16EC30u;
            goto label_16ec30;
        }
    }
    ctx->pc = 0x16EBE0u;
label_16ebe0:
    // 0x16ebe0: 0x8e0f01b0  lw          $t7, 0x1B0($s0)
    ctx->pc = 0x16ebe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
label_16ebe4:
    // 0x16ebe4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_16ebe8:
    if (ctx->pc == 0x16EBE8u) {
        ctx->pc = 0x16EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBE4u;
        // 0x16ebe8: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EBECu;
        goto label_16ebec;
    }
    ctx->pc = 0x16EBE4u;
    {
        const bool branch_taken_0x16ebe4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EBE4u;
        // 0x16ebe8: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ebe4) {
            ctx->pc = 0x16EC04u;
            goto label_16ec04;
        }
    }
    ctx->pc = 0x16EBECu;
label_16ebec:
    // 0x16ebec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16ebecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16ebf0:
    // 0x16ebf0: 0x8dcf0038  lw          $t7, 0x38($t6)
    ctx->pc = 0x16ebf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
label_16ebf4:
    // 0x16ebf4: 0x1e0f809  jalr        $t7
label_16ebf8:
    if (ctx->pc == 0x16EBF8u) {
        ctx->pc = 0x16EBFCu;
        goto label_16ebfc;
    }
    ctx->pc = 0x16EBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16EBFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EBF4u, 0x16EBFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EBFCu;
label_16ebfc:
    // 0x16ebfc: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x16ebfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16ec00:
    // 0x16ec00: 0x8dc400ec  lw          $a0, 0xEC($t6)
    ctx->pc = 0x16ec00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 236)));
label_16ec04:
    // 0x16ec04: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16ec04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16ec08:
    // 0x16ec08: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x16ec08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_16ec0c:
    // 0x16ec0c: 0x40f809  jalr        $v0
label_16ec10:
    if (ctx->pc == 0x16EC10u) {
        ctx->pc = 0x16EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC0Cu;
        // 0x16ec10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EC14u;
        goto label_16ec14;
    }
    ctx->pc = 0x16EC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16EC14u);
        ctx->pc = 0x16EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC0Cu;
        // 0x16ec10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EC0Cu, 0x16EC14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EC14u;
label_16ec14:
    // 0x16ec14: 0xae0201b0  sw          $v0, 0x1B0($s0)
    ctx->pc = 0x16ec14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 2));
label_16ec18:
    // 0x16ec18: 0x8e0401a8  lw          $a0, 0x1A8($s0)
    ctx->pc = 0x16ec18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 424)));
label_16ec1c:
    // 0x16ec1c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16ec1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16ec20:
    // 0x16ec20: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x16ec20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_16ec24:
    // 0x16ec24: 0x1e0f809  jalr        $t7
label_16ec28:
    if (ctx->pc == 0x16EC28u) {
        ctx->pc = 0x16EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC24u;
        // 0x16ec28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EC2Cu;
        goto label_16ec2c;
    }
    ctx->pc = 0x16EC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16EC2Cu);
        ctx->pc = 0x16EC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC24u;
        // 0x16ec28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EC24u, 0x16EC2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EC2Cu;
label_16ec2c:
    // 0x16ec2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ec2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16ec30:
    // 0x16ec30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ec30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16ec34:
    // 0x16ec34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16ec34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16ec38:
    // 0x16ec38: 0x3e00008  jr          $ra
label_16ec3c:
    if (ctx->pc == 0x16EC3Cu) {
        ctx->pc = 0x16EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC38u;
        // 0x16ec3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EC40u;
        goto label_16ec40;
    }
    ctx->pc = 0x16EC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC38u;
        // 0x16ec3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EC40u;
label_16ec40:
    // 0x16ec40: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x16ec40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_16ec44:
    // 0x16ec44: 0x248b000c  addiu       $t3, $a0, 0xC
    ctx->pc = 0x16ec44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_16ec48:
    // 0x16ec48: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x16ec48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
label_16ec4c:
    // 0x16ec4c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16ec4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16ec50:
    // 0x16ec50: 0xac890008  sw          $t1, 0x8($a0)
    ctx->pc = 0x16ec50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 9));
label_16ec54:
    // 0x16ec54: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x16ec54u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16ec58:
    // 0x16ec58: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x16ec58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_16ec5c:
    // 0x16ec5c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x16ec5cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16ec60:
    // 0x16ec60: 0xad600004  sw          $zero, 0x4($t3)
    ctx->pc = 0x16ec60u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 0));
label_16ec64:
    // 0x16ec64: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x16ec64u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
label_16ec68:
    // 0x16ec68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ec68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16ec6c:
    // 0x16ec6c: 0xac880018  sw          $t0, 0x18($a0)
    ctx->pc = 0x16ec6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 8));
label_16ec70:
    // 0x16ec70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ec70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16ec74:
    // 0x16ec74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16ec74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16ec78:
    // 0x16ec78: 0x8d2f0008  lw          $t7, 0x8($t1)
    ctx->pc = 0x16ec78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_16ec7c:
    // 0x16ec7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16ec7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16ec80:
    // 0x16ec80: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x16ec80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_16ec84:
    // 0x16ec84: 0xac8f001c  sw          $t7, 0x1C($a0)
    ctx->pc = 0x16ec84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
label_16ec88:
    // 0x16ec88: 0x8d2e0000  lw          $t6, 0x0($t1)
    ctx->pc = 0x16ec88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_16ec8c:
    // 0x16ec8c: 0x8cef0000  lw          $t7, 0x0($a3)
    ctx->pc = 0x16ec8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_16ec90:
    // 0x16ec90: 0x8d2a0004  lw          $t2, 0x4($t1)
    ctx->pc = 0x16ec90u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_16ec94:
    // 0x16ec94: 0x11a00009  beqz        $t5, . + 4 + (0x9 << 2)
label_16ec98:
    if (ctx->pc == 0x16EC98u) {
        ctx->pc = 0x16EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC94u;
        // 0x16ec98: 0x1ee7021  addu        $t6, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EC9Cu;
        goto label_16ec9c;
    }
    ctx->pc = 0x16EC94u;
    {
        const bool branch_taken_0x16ec94 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EC94u;
        // 0x16ec98: 0x1ee7021  addu        $t6, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ec94) {
            ctx->pc = 0x16ECBCu;
            goto label_16ecbc;
        }
    }
    ctx->pc = 0x16EC9Cu;
label_16ec9c:
    // 0x16ec9c: 0x258c0024  addiu       $t4, $t4, 0x24
    ctx->pc = 0x16ec9cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 36));
label_16eca0:
    // 0x16eca0: 0x0  nop
    ctx->pc = 0x16eca0u;
    // NOP
label_16eca4:
    // 0x16eca4: 0x0  nop
    ctx->pc = 0x16eca4u;
    // NOP
label_16eca8:
    // 0x16eca8: 0x0  nop
    ctx->pc = 0x16eca8u;
    // NOP
label_16ecac:
    // 0x16ecac: 0x0  nop
    ctx->pc = 0x16ecacu;
    // NOP
label_16ecb0:
    // 0x16ecb0: 0x0  nop
    ctx->pc = 0x16ecb0u;
    // NOP
label_16ecb4:
    // 0x16ecb4: 0x558dfffa  bnel        $t4, $t5, . + 4 + (-0x6 << 2)
label_16ecb8:
    if (ctx->pc == 0x16ECB8u) {
        ctx->pc = 0x16ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ECB4u;
        // 0x16ecb8: 0x258c0024  addiu       $t4, $t4, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16ECBCu;
        goto label_16ecbc;
    }
    ctx->pc = 0x16ECB4u;
    {
        const bool branch_taken_0x16ecb4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 13));
        if (branch_taken_0x16ecb4) {
            ctx->pc = 0x16ECB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16ECB4u;
            // 0x16ecb8: 0x258c0024  addiu       $t4, $t4, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16ECA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16eca0;
        }
    }
    ctx->pc = 0x16ECBCu;
label_16ecbc:
    // 0x16ecbc: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x16ecbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_16ecc0:
    // 0x16ecc0: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x16ecc0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
label_16ecc4:
    // 0x16ecc4: 0x14f7818  mult        $t7, $t2, $t7
    ctx->pc = 0x16ecc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_16ecc8:
    // 0x16ecc8: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x16ecc8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
label_16eccc:
    // 0x16eccc: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x16ecccu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_16ecd0:
    // 0x16ecd0: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x16ecd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16ecd4:
    // 0x16ecd4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16ecd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16ecd8:
    // 0x16ecd8: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x16ecd8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_16ecdc:
    // 0x16ecdc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_16ece0:
    if (ctx->pc == 0x16ECE0u) {
        ctx->pc = 0x16ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ECDCu;
        // 0x16ece0: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16ECE4u;
        goto label_16ece4;
    }
    ctx->pc = 0x16ECDCu;
    {
        const bool branch_taken_0x16ecdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ECDCu;
        // 0x16ece0: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ecdc) {
            ctx->pc = 0x16ED04u;
            goto label_16ed04;
        }
    }
    ctx->pc = 0x16ECE4u;
label_16ece4:
    // 0x16ece4: 0x25ce0024  addiu       $t6, $t6, 0x24
    ctx->pc = 0x16ece4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 36));
label_16ece8:
    // 0x16ece8: 0x0  nop
    ctx->pc = 0x16ece8u;
    // NOP
label_16ecec:
    // 0x16ecec: 0x0  nop
    ctx->pc = 0x16ececu;
    // NOP
label_16ecf0:
    // 0x16ecf0: 0x0  nop
    ctx->pc = 0x16ecf0u;
    // NOP
label_16ecf4:
    // 0x16ecf4: 0x0  nop
    ctx->pc = 0x16ecf4u;
    // NOP
label_16ecf8:
    // 0x16ecf8: 0x0  nop
    ctx->pc = 0x16ecf8u;
    // NOP
label_16ecfc:
    // 0x16ecfc: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
label_16ed00:
    if (ctx->pc == 0x16ED00u) {
        ctx->pc = 0x16ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ECFCu;
        // 0x16ed00: 0x25ce0024  addiu       $t6, $t6, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16ED04u;
        goto label_16ed04;
    }
    ctx->pc = 0x16ECFCu;
    {
        const bool branch_taken_0x16ecfc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x16ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ECFCu;
        // 0x16ed00: 0x25ce0024  addiu       $t6, $t6, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ecfc) {
            ctx->pc = 0x16ECE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ece8;
        }
    }
    ctx->pc = 0x16ED04u;
label_16ed04:
    // 0x16ed04: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16ed04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
label_16ed08:
    // 0x16ed08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ed08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16ed0c:
    // 0x16ed0c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x16ed0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_16ed10:
    // 0x16ed10: 0xc05d088  jal         func_174220
label_16ed14:
    if (ctx->pc == 0x16ED14u) {
        ctx->pc = 0x16ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED10u;
        // 0x16ed14: 0x24c6abd0  addiu       $a2, $a2, -0x5430 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945744));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16ED18u;
        goto label_16ed18;
    }
    ctx->pc = 0x16ED10u;
    SET_GPR_U32(ctx, 31, 0x16ED18u);
    ctx->pc = 0x16ED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ED10u;
    // 0x16ed14: 0x24c6abd0  addiu       $a2, $a2, -0x5430 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174220u, 0x16ED10u, 0x16ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED18u;
label_16ed18:
    // 0x16ed18: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x16ed18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_16ed1c:
    // 0x16ed1c: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16ed1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
label_16ed20:
    // 0x16ed20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ed20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16ed24:
    // 0x16ed24: 0x24c6abe8  addiu       $a2, $a2, -0x5418
    ctx->pc = 0x16ed24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945768));
label_16ed28:
    // 0x16ed28: 0xc05d088  jal         func_174220
label_16ed2c:
    if (ctx->pc == 0x16ED2Cu) {
        ctx->pc = 0x16ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED28u;
        // 0x16ed2c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16ED30u;
        goto label_16ed30;
    }
    ctx->pc = 0x16ED28u;
    SET_GPR_U32(ctx, 31, 0x16ED30u);
    ctx->pc = 0x16ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ED28u;
    // 0x16ed2c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174220u, 0x16ED28u, 0x16ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED30u;
label_16ed30:
    // 0x16ed30: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x16ed30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_16ed34:
    // 0x16ed34: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16ed34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
label_16ed38:
    // 0x16ed38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16ed38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16ed3c:
    // 0x16ed3c: 0x24c6ac00  addiu       $a2, $a2, -0x5400
    ctx->pc = 0x16ed3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945792));
label_16ed40:
    // 0x16ed40: 0xc05d088  jal         func_174220
label_16ed44:
    if (ctx->pc == 0x16ED44u) {
        ctx->pc = 0x16ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED40u;
        // 0x16ed44: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16ED48u;
        goto label_16ed48;
    }
    ctx->pc = 0x16ED40u;
    SET_GPR_U32(ctx, 31, 0x16ED48u);
    ctx->pc = 0x16ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ED40u;
    // 0x16ed44: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174220u, 0x16ED40u, 0x16ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED48u;
label_16ed48:
    // 0x16ed48: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x16ed48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_16ed4c:
    // 0x16ed4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16ed4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16ed50:
    // 0x16ed50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16ed50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16ed54:
    // 0x16ed54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16ed54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16ed58:
    // 0x16ed58: 0x3e00008  jr          $ra
label_16ed5c:
    if (ctx->pc == 0x16ED5Cu) {
        ctx->pc = 0x16ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED58u;
        // 0x16ed5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16ED60u;
        goto label_fallthrough_0x16ed58;
    }
    ctx->pc = 0x16ED58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ED58u;
        // 0x16ed5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16ED58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16ed58:
    ctx->pc = 0x16ED60u;
}
