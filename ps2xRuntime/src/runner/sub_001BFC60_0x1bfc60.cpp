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

// Function: sub_001BFC60
// Address: 0x1bfc60 - 0x1bfdb8
void sub_001BFC60_0x1bfc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFC60_0x1bfc60");
#endif

    switch (ctx->pc) {
        case 0x1bfc80u: goto label_1bfc80;
        case 0x1bfcbcu: goto label_1bfcbc;
        case 0x1bfd04u: goto label_1bfd04;
        case 0x1bfd0cu: goto label_1bfd0c;
        case 0x1bfd68u: goto label_1bfd68;
        case 0x1bfd70u: goto label_1bfd70;
        case 0x1bfd84u: goto label_1bfd84;
        case 0x1bfd8cu: goto label_1bfd8c;
        case 0x1bfda0u: goto label_1bfda0;
        default: break;
    }

    ctx->pc = 0x1bfc60u;

    // 0x1bfc60: 0x248b0004  addiu       $t3, $a0, 0x4
    ctx->pc = 0x1bfc60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1bfc64: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bfc64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bfc68: 0x8d6d0018  lw          $t5, 0x18($t3)
    ctx->pc = 0x1bfc68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x1bfc6c: 0x248c0018  addiu       $t4, $a0, 0x18
    ctx->pc = 0x1bfc6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1bfc70: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x1bfc70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x1bfc74: 0x11ac000f  beq         $t5, $t4, . + 4 + (0xF << 2)
    ctx->pc = 0x1BFC74u;
    {
        const bool branch_taken_0x1bfc74 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 12));
        ctx->pc = 0x1BFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC74u;
        // 0x1bfc78: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc74) {
            ctx->pc = 0x1BFCB4u;
            goto label_1bfcb4;
        }
    }
    ctx->pc = 0x1BFC7Cu;
    // 0x1bfc7c: 0xa65021  addu        $t2, $a1, $a2
    ctx->pc = 0x1bfc7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_1bfc80:
    // 0x1bfc80: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1bfc80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfc84: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1bfc84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1bfc88: 0xae782b  sltu        $t7, $a1, $t6
    ctx->pc = 0x1bfc88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1bfc8c: 0x51e00044  beql        $t7, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x1BFC8Cu;
    {
        const bool branch_taken_0x1bfc8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfc8c) {
            ctx->pc = 0x1BFC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFC8Cu;
            // 0x1bfc90: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFDA0u;
            goto label_1bfda0;
        }
    }
    ctx->pc = 0x1BFC94u;
    // 0x1bfc94: 0x554e0009  bnel        $t2, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BFC94u;
    {
        const bool branch_taken_0x1bfc94 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 14));
        if (branch_taken_0x1bfc94) {
            ctx->pc = 0x1BFC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFC94u;
            // 0x1bfc98: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFCBCu;
            goto label_1bfcbc;
        }
    }
    ctx->pc = 0x1BFC9Cu;
    // 0x1bfc9c: 0xada50008  sw          $a1, 0x8($t5)
    ctx->pc = 0x1bfc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 5));
    // 0x1bfca0: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1bfca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfca4: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x1bfca4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1bfca8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1bfca8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1bfcac: 0x1e67821  addu        $t7, $t7, $a2
    ctx->pc = 0x1bfcacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x1bfcb0: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1bfcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1bfcb4:
    // 0x1bfcb4: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1bfcb4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfcb8: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1bfcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_1bfcbc:
    // 0x1bfcbc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1bfcbcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfcc0: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x1bfcc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x1bfcc4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1bfcc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1bfcc8: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x1bfcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x1bfccc: 0x11ec0006  beq         $t7, $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BFCCCu;
    {
        const bool branch_taken_0x1bfccc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x1BFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCCCu;
        // 0x1bfcd0: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfccc) {
            ctx->pc = 0x1BFCE8u;
            goto label_1bfce8;
        }
    }
    ctx->pc = 0x1BFCD4u;
    // 0x1bfcd4: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x1bfcd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1bfcd8: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1bfcd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1bfcdc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1bfcdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1bfce0: 0x51e50001  beql        $t7, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BFCE0u;
    {
        const bool branch_taken_0x1bfce0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bfce0) {
            ctx->pc = 0x1BFCE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFCE0u;
            // 0x1bfce4: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFCE8u;
            goto label_1bfce8;
        }
    }
    ctx->pc = 0x1BFCE8u;
label_1bfce8:
    // 0x1bfce8: 0x314f00ff  andi        $t7, $t2, 0xFF
    ctx->pc = 0x1bfce8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1bfcec: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BFCECu;
    {
        const bool branch_taken_0x1bfcec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCECu;
        // 0x1bfcf0: 0x8fae0010  lw          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfcec) {
            ctx->pc = 0x1BFD0Cu;
            goto label_1bfd0c;
        }
    }
    ctx->pc = 0x1BFCF4u;
    // 0x1bfcf4: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x1bfcf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1bfcf8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1bfcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1bfcfc: 0x1e67821  addu        $t7, $t7, $a2
    ctx->pc = 0x1bfcfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x1bfd00: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1bfd00u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1bfd04:
    // 0x1bfd04: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFD04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD04u;
        // 0x1bfd08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFD04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFD0Cu;
label_1bfd0c:
    // 0x1bfd0c: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1bfd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x1bfd10: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x1bfd10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x1bfd14: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x1bfd14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x1bfd18: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1bfd18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1bfd1c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1bfd1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1bfd20: 0xadcb0004  sw          $t3, 0x4($t6)
    ctx->pc = 0x1bfd20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 11));
    // 0x1bfd24: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x1bfd24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x1bfd28: 0x8d6f0010  lw          $t7, 0x10($t3)
    ctx->pc = 0x1bfd28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x1bfd2c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1bfd2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1bfd30: 0xad6f0010  sw          $t7, 0x10($t3)
    ctx->pc = 0x1bfd30u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 15));
    // 0x1bfd34: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1bfd34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bfd38: 0xadae0008  sw          $t6, 0x8($t5)
    ctx->pc = 0x1bfd38u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    // 0x1bfd3c: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x1bfd3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1bfd40: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1bfd40u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
    // 0x1bfd44: 0x8fae0050  lw          $t6, 0x50($sp)
    ctx->pc = 0x1bfd44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bfd48: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1bfd48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1bfd4c: 0x55cf000f  bnel        $t6, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1BFD4Cu;
    {
        const bool branch_taken_0x1bfd4c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1bfd4c) {
            ctx->pc = 0x1BFD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFD4Cu;
            // 0x1bfd50: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFD8Cu;
            goto label_1bfd8c;
        }
    }
    ctx->pc = 0x1BFD54u;
    // 0x1bfd54: 0x8d8f0010  lw          $t7, 0x10($t4)
    ctx->pc = 0x1bfd54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1bfd58: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1BFD58u;
    {
        const bool branch_taken_0x1bfd58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bfd58) {
            ctx->pc = 0x1BFD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFD58u;
            // 0x1bfd5c: 0xadae0004  sw          $t6, 0x4($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFD84u;
            goto label_1bfd84;
        }
    }
    ctx->pc = 0x1BFD60u;
    // 0x1bfd60: 0xac8d0018  sw          $t5, 0x18($a0)
    ctx->pc = 0x1bfd60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 13));
    // 0x1bfd64: 0xadac0004  sw          $t4, 0x4($t5)
    ctx->pc = 0x1bfd64u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 12));
label_1bfd68:
    // 0x1bfd68: 0xadac0000  sw          $t4, 0x0($t5)
    ctx->pc = 0x1bfd68u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 12));
    // 0x1bfd6c: 0xad8d0004  sw          $t5, 0x4($t4)
    ctx->pc = 0x1bfd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 13));
label_1bfd70:
    // 0x1bfd70: 0x8d8f0010  lw          $t7, 0x10($t4)
    ctx->pc = 0x1bfd70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x1bfd74: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x1bfd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x1bfd78: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bfd78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1bfd7c: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1BFD7Cu;
    {
        const bool branch_taken_0x1bfd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD7Cu;
        // 0x1bfd80: 0xad8f0010  sw          $t7, 0x10($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd7c) {
            ctx->pc = 0x1BFD04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfd04;
        }
    }
    ctx->pc = 0x1BFD84u;
label_1bfd84:
    // 0x1bfd84: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BFD84u;
    {
        const bool branch_taken_0x1bfd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD84u;
        // 0x1bfd88: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd84) {
            ctx->pc = 0x1BFD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfd68;
        }
    }
    ctx->pc = 0x1BFD8Cu;
label_1bfd8c:
    // 0x1bfd8c: 0xaded0004  sw          $t5, 0x4($t7)
    ctx->pc = 0x1bfd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 13));
    // 0x1bfd90: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1bfd90u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1bfd94: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1bfd94u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1bfd98: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1BFD98u;
    {
        const bool branch_taken_0x1bfd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD98u;
        // 0x1bfd9c: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd98) {
            ctx->pc = 0x1BFD70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfd70;
        }
    }
    ctx->pc = 0x1BFDA0u;
label_1bfda0:
    // 0x1bfda0: 0x8dad0004  lw          $t5, 0x4($t5)
    ctx->pc = 0x1bfda0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1bfda4: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x1bfda4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x1bfda8: 0x15acffb5  bne         $t5, $t4, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1BFDA8u;
    {
        const bool branch_taken_0x1bfda8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 12));
        ctx->pc = 0x1BFDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFDA8u;
        // 0x1bfdac: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfda8) {
            ctx->pc = 0x1BFC80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfc80;
        }
    }
    ctx->pc = 0x1BFDB0u;
    // 0x1bfdb0: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x1BFDB0u;
    {
        const bool branch_taken_0x1bfdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFDB0u;
        // 0x1bfdb4: 0xafad0010  sw          $t5, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfdb0) {
            ctx->pc = 0x1BFCBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfcbc;
        }
    }
    ctx->pc = 0x1BFDB8u;
}
