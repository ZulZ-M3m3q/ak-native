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

// Function: sub_001EEA10
// Address: 0x1eea10 - 0x1eeac0
void sub_001EEA10_0x1eea10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEA10_0x1eea10");
#endif

    switch (ctx->pc) {
        case 0x1eea10u: goto label_1eea10;
        case 0x1eea14u: goto label_1eea14;
        case 0x1eea18u: goto label_1eea18;
        case 0x1eea1cu: goto label_1eea1c;
        case 0x1eea20u: goto label_1eea20;
        case 0x1eea24u: goto label_1eea24;
        case 0x1eea28u: goto label_1eea28;
        case 0x1eea2cu: goto label_1eea2c;
        case 0x1eea30u: goto label_1eea30;
        case 0x1eea34u: goto label_1eea34;
        case 0x1eea38u: goto label_1eea38;
        case 0x1eea3cu: goto label_1eea3c;
        case 0x1eea40u: goto label_1eea40;
        case 0x1eea44u: goto label_1eea44;
        case 0x1eea48u: goto label_1eea48;
        case 0x1eea4cu: goto label_1eea4c;
        case 0x1eea50u: goto label_1eea50;
        case 0x1eea54u: goto label_1eea54;
        case 0x1eea58u: goto label_1eea58;
        case 0x1eea5cu: goto label_1eea5c;
        case 0x1eea60u: goto label_1eea60;
        case 0x1eea64u: goto label_1eea64;
        case 0x1eea68u: goto label_1eea68;
        case 0x1eea6cu: goto label_1eea6c;
        case 0x1eea70u: goto label_1eea70;
        case 0x1eea74u: goto label_1eea74;
        case 0x1eea78u: goto label_1eea78;
        case 0x1eea7cu: goto label_1eea7c;
        case 0x1eea80u: goto label_1eea80;
        case 0x1eea84u: goto label_1eea84;
        case 0x1eea88u: goto label_1eea88;
        case 0x1eea8cu: goto label_1eea8c;
        case 0x1eea90u: goto label_1eea90;
        case 0x1eea94u: goto label_1eea94;
        case 0x1eea98u: goto label_1eea98;
        case 0x1eea9cu: goto label_1eea9c;
        case 0x1eeaa0u: goto label_1eeaa0;
        case 0x1eeaa4u: goto label_1eeaa4;
        case 0x1eeaa8u: goto label_1eeaa8;
        case 0x1eeaacu: goto label_1eeaac;
        case 0x1eeab0u: goto label_1eeab0;
        case 0x1eeab4u: goto label_1eeab4;
        case 0x1eeab8u: goto label_1eeab8;
        case 0x1eeabcu: goto label_1eeabc;
        default: break;
    }

    ctx->pc = 0x1eea10u;

label_1eea10:
    // 0x1eea10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eea10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1eea14:
    // 0x1eea14: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1eea14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1eea18:
    // 0x1eea18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eea18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1eea1c:
    // 0x1eea1c: 0xa6782b  sltu        $t7, $a1, $a2
    ctx->pc = 0x1eea1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_1eea20:
    // 0x1eea20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1eea20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1eea24:
    // 0x1eea24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1eea24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1eea28:
    // 0x1eea28: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eea28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1eea2c:
    // 0x1eea2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1eea2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1eea30:
    // 0x1eea30: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_1eea34:
    if (ctx->pc == 0x1EEA34u) {
        ctx->pc = 0x1EEA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA30u;
        // 0x1eea34: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EEA38u;
        goto label_1eea38;
    }
    ctx->pc = 0x1EEA30u;
    {
        const bool branch_taken_0x1eea30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA30u;
        // 0x1eea34: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eea30) {
            ctx->pc = 0x1EEA68u;
            goto label_1eea68;
        }
    }
    ctx->pc = 0x1EEA38u;
label_1eea38:
    // 0x1eea38: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1eea38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1eea3c:
    // 0x1eea3c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1eea3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1eea40:
    // 0x1eea40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eea40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1eea44:
    // 0x1eea44: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x1eea44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1eea48:
    // 0x1eea48: 0x40f809  jalr        $v0
label_1eea4c:
    if (ctx->pc == 0x1EEA4Cu) {
        ctx->pc = 0x1EEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA48u;
        // 0x1eea4c: 0x82050000  lb          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EEA50u;
        goto label_1eea50;
    }
    ctx->pc = 0x1EEA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EEA50u);
        ctx->pc = 0x1EEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA48u;
        // 0x1eea4c: 0x82050000  lb          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEA48u, 0x1EEA50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EEA50u;
label_1eea50:
    // 0x1eea50: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1eea50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1eea54:
    // 0x1eea54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1eea54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1eea58:
    // 0x1eea58: 0x212782b  sltu        $t7, $s0, $s2
    ctx->pc = 0x1eea58u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1eea5c:
    // 0x1eea5c: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
label_1eea60:
    if (ctx->pc == 0x1EEA60u) {
        ctx->pc = 0x1EEA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA5Cu;
        // 0x1eea60: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EEA64u;
        goto label_1eea64;
    }
    ctx->pc = 0x1EEA5Cu;
    {
        const bool branch_taken_0x1eea5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eea5c) {
            ctx->pc = 0x1EEA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEA5Cu;
            // 0x1eea60: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eea40;
        }
    }
    ctx->pc = 0x1EEA64u;
label_1eea64:
    // 0x1eea64: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1eea64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1eea68:
    // 0x1eea68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eea68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1eea6c:
    // 0x1eea6c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1eea6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1eea70:
    // 0x1eea70: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1eea70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1eea74:
    // 0x1eea74: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1eea74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1eea78:
    // 0x1eea78: 0x3e00008  jr          $ra
label_1eea7c:
    if (ctx->pc == 0x1EEA7Cu) {
        ctx->pc = 0x1EEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA78u;
        // 0x1eea7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EEA80u;
        goto label_1eea80;
    }
    ctx->pc = 0x1EEA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEA78u;
        // 0x1eea7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEA80u;
label_1eea80:
    // 0x1eea80: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x1eea80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_1eea84:
    // 0x1eea84: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x1eea84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_1eea88:
    // 0x1eea88: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x1eea88u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
label_1eea8c:
    // 0x1eea8c: 0x30af00ff  andi        $t7, $a1, 0xFF
    ctx->pc = 0x1eea8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1eea90:
    // 0x1eea90: 0x24ad0020  addiu       $t5, $a1, 0x20
    ctx->pc = 0x1eea90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_1eea94:
    // 0x1eea94: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1eea94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1eea98:
    // 0x1eea98: 0xd1600  sll         $v0, $t5, 24
    ctx->pc = 0x1eea98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
label_1eea9c:
    // 0x1eea9c: 0x81cf0001  lb          $t7, 0x1($t6)
    ctx->pc = 0x1eea9cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
label_1eeaa0:
    // 0x1eeaa0: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1eeaa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1eeaa4:
    // 0x1eeaa4: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_1eeaa8:
    if (ctx->pc == 0x1EEAA8u) {
        ctx->pc = 0x1EEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAA4u;
        // 0x1eeaa8: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EEAACu;
        goto label_1eeaac;
    }
    ctx->pc = 0x1EEAA4u;
    {
        const bool branch_taken_0x1eeaa4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEAA4u;
        // 0x1eeaa8: 0x21603  sra         $v0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeaa4) {
            ctx->pc = 0x1EEAB4u;
            goto label_1eeab4;
        }
    }
    ctx->pc = 0x1EEAACu;
label_1eeaac:
    // 0x1eeaac: 0x51600  sll         $v0, $a1, 24
    ctx->pc = 0x1eeaacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_1eeab0:
    // 0x1eeab0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x1eeab0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_1eeab4:
    // 0x1eeab4: 0x3e00008  jr          $ra
label_1eeab8:
    if (ctx->pc == 0x1EEAB8u) {
        ctx->pc = 0x1EEABCu;
        goto label_1eeabc;
    }
    ctx->pc = 0x1EEAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEABCu;
label_1eeabc:
    // 0x1eeabc: 0x0  nop
    ctx->pc = 0x1eeabcu;
    // NOP
    ctx->pc = 0x1eeac0u;
}
