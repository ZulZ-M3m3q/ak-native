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

// Function: sub_0026BC50
// Address: 0x26bc50 - 0x26bd68
void sub_0026BC50_0x26bc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026BC50_0x26bc50");
#endif

    switch (ctx->pc) {
        case 0x26bca4u: goto label_26bca4;
        case 0x26bcccu: goto label_26bccc;
        case 0x26bce0u: goto label_26bce0;
        case 0x26bcf4u: goto label_26bcf4;
        case 0x26bd0cu: goto label_26bd0c;
        case 0x26bd38u: goto label_26bd38;
        case 0x26bd4cu: goto label_26bd4c;
        case 0x26bd60u: goto label_26bd60;
        default: break;
    }

    ctx->pc = 0x26bc50u;

    // 0x26bc50: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bc50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bc54: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26bc54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26bc58: 0x25efa5c4  addiu       $t7, $t7, -0x5A3C
    ctx->pc = 0x26bc58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944196));
    // 0x26bc5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26bc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26bc60: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26bc60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26bc64: 0x25ed0028  addiu       $t5, $t7, 0x28
    ctx->pc = 0x26bc64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
    // 0x26bc68: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26bc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26bc6c: 0x25ec0014  addiu       $t4, $t7, 0x14
    ctx->pc = 0x26bc6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x26bc70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26bc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26bc74: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26bc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26bc78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26bc78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bc7c: 0x24840058  addiu       $a0, $a0, 0x58
    ctx->pc = 0x26bc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
    // 0x26bc80: 0x2651000c  addiu       $s1, $s2, 0xC
    ctx->pc = 0x26bc80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x26bc84: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26bc84u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A5B8u));
    // 0x26bc88: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x26bc88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x26bc8c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bc8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bc90: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x26bc90u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x26bc94: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26bc94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26bc98: 0xae4c0008  sw          $t4, 0x8($s2)
    ctx->pc = 0x26bc98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 12));
    // 0x26bc9c: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26BC9Cu;
    SET_GPR_U32(ctx, 31, 0x26BCA4u);
    ctx->pc = 0x26BCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BC9Cu;
    // 0x26bca0: 0xae4f000c  sw          $t7, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26BC9Cu, 0x26BCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BCA4u;
label_26bca4:
    // 0x26bca4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bca4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bca8: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26bca8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26bcac: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26bcacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26bcb0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26bcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26bcb4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26bcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26bcb8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26bcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26bcbc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26bcbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26bcc0: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26bcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26bcc4: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26BCC4u;
    SET_GPR_U32(ctx, 31, 0x26BCCCu);
    ctx->pc = 0x26BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BCC4u;
    // 0x26bcc8: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26BCC4u, 0x26BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BCCCu;
label_26bccc:
    // 0x26bccc: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26bcccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26bcd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26bcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bcd4: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x26bcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x26bcd8: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26BCD8u;
    SET_GPR_U32(ctx, 31, 0x26BCE0u);
    ctx->pc = 0x26BCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BCD8u;
    // 0x26bcdc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26BCD8u, 0x26BCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BCE0u;
label_26bce0:
    // 0x26bce0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bce0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bce4: 0x26440068  addiu       $a0, $s2, 0x68
    ctx->pc = 0x26bce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    // 0x26bce8: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26bce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26bcec: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26BCECu;
    SET_GPR_U32(ctx, 31, 0x26BCF4u);
    ctx->pc = 0x26BCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BCECu;
    // 0x26bcf0: 0xae4f0060  sw          $t7, 0x60($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26BCECu, 0x26BCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BCF4u;
label_26bcf4:
    // 0x26bcf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26bcf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26bcf8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26bcf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26bcfc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26bcfcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26bd00: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26bd00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26bd04: 0x3e00008  jr          $ra
    ctx->pc = 0x26BD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26BD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BD04u;
        // 0x26bd08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26BD0Cu;
label_26bd0c:
    // 0x26bd0c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bd10: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26bd10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26bd14: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26bd14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26bd18: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26bd18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26bd1c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26bd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26bd20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26bd20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bd24: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26bd24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26bd28: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26bd28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26bd2c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26bd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26bd30: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26BD30u;
    SET_GPR_U32(ctx, 31, 0x26BD38u);
    ctx->pc = 0x26BD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BD30u;
    // 0x26bd34: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26BD30u, 0x26BD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BD38u;
label_26bd38:
    // 0x26bd38: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26bd38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26bd3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26bd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bd40: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x26bd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x26bd44: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26BD44u;
    SET_GPR_U32(ctx, 31, 0x26BD4Cu);
    ctx->pc = 0x26BD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BD44u;
    // 0x26bd48: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26BD44u, 0x26BD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BD4Cu;
label_26bd4c:
    // 0x26bd4c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bd50: 0x26440068  addiu       $a0, $s2, 0x68
    ctx->pc = 0x26bd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    // 0x26bd54: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26bd54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26bd58: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26BD58u;
    SET_GPR_U32(ctx, 31, 0x26BD60u);
    ctx->pc = 0x26BD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BD58u;
    // 0x26bd5c: 0xae4f0060  sw          $t7, 0x60($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26BD58u, 0x26BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BD60u;
label_26bd60:
    // 0x26bd60: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26BD60u;
    SET_GPR_U32(ctx, 31, 0x26BD68u);
    ctx->pc = 0x26BD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BD60u;
    // 0x26bd64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26BD60u, 0x26BD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BD68u;
}
