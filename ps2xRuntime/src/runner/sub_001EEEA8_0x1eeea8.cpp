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

// Function: sub_001EEEA8
// Address: 0x1eeea8 - 0x1ef060
void sub_001EEEA8_0x1eeea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEEA8_0x1eeea8");
#endif

    switch (ctx->pc) {
        case 0x1eef34u: goto label_1eef34;
        case 0x1eef3cu: goto label_1eef3c;
        case 0x1eef58u: goto label_1eef58;
        case 0x1eef94u: goto label_1eef94;
        case 0x1eefb8u: goto label_1eefb8;
        case 0x1eefdcu: goto label_1eefdc;
        case 0x1eefecu: goto label_1eefec;
        case 0x1eeff8u: goto label_1eeff8;
        case 0x1ef024u: goto label_1ef024;
        case 0x1ef034u: goto label_1ef034;
        case 0x1ef040u: goto label_1ef040;
        default: break;
    }

    ctx->pc = 0x1eeea8u;

    // 0x1eeea8: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1eeea8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eeeac: 0x240f0025  addiu       $t7, $zero, 0x25
    ctx->pc = 0x1eeeacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1eeeb0: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1eeeb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1eeeb4: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x1eeeb4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x1eeeb8: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eeeb8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eeebc: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x1eeebcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x1eeec0: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x1eeec0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x1eeec4: 0x31af0800  andi        $t7, $t5, 0x800
    ctx->pc = 0x1eeec4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2048);
    // 0x1eeec8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EEEC8u;
    {
        const bool branch_taken_0x1eeec8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEC8u;
        // 0x1eeecc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeec8) {
            ctx->pc = 0x1EEEDCu;
            goto label_1eeedc;
        }
    }
    ctx->pc = 0x1EEED0u;
    // 0x1eeed0: 0x240f002b  addiu       $t7, $zero, 0x2B
    ctx->pc = 0x1eeed0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x1eeed4: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eeed4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eeed8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eeed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1eeedc:
    // 0x1eeedc: 0x31af0200  andi        $t7, $t5, 0x200
    ctx->pc = 0x1eeedcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)512);
    // 0x1eeee0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEEE0u;
    {
        const bool branch_taken_0x1eeee0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEE0u;
        // 0x1eeee4: 0x240f0023  addiu       $t7, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeee0) {
            ctx->pc = 0x1EEEF0u;
            goto label_1eeef0;
        }
    }
    ctx->pc = 0x1EEEE8u;
    // 0x1eeee8: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eeee8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eeeec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eeeecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1eeef0:
    // 0x1eeef0: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x1eeef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1eeef4: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eeef4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eeef8: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEEF8u;
    {
        const bool branch_taken_0x1eeef8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEEF8u;
        // 0x1eeefc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eeef8) {
            ctx->pc = 0x1EEF08u;
            goto label_1eef08;
        }
    }
    ctx->pc = 0x1EEF00u;
    // 0x1eef00: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x1eef00u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x1eef04: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eef04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1eef08:
    // 0x1eef08: 0x31ae004a  andi        $t6, $t5, 0x4A
    ctx->pc = 0x1eef08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)74);
    // 0x1eef0c: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1eef0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1eef10: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1EEF10u;
    {
        const bool branch_taken_0x1eef10 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EEF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF10u;
        // 0x1eef14: 0x240f0040  addiu       $t7, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef10) {
            ctx->pc = 0x1EEF3Cu;
            goto label_1eef3c;
        }
    }
    ctx->pc = 0x1EEF18u;
    // 0x1eef18: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x1eef18u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef1c: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1eef1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1eef20: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eef20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1eef24: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EEF24u;
    {
        const bool branch_taken_0x1eef24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF24u;
        // 0x1eef28: 0x240e0058  addiu       $t6, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef24) {
            ctx->pc = 0x1EEF30u;
            goto label_1eef30;
        }
    }
    ctx->pc = 0x1EEF2Cu;
    // 0x1eef2c: 0x240e0078  addiu       $t6, $zero, 0x78
    ctx->pc = 0x1eef2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_1eef30:
    // 0x1eef30: 0xa18e0000  sb          $t6, 0x0($t4)
    ctx->pc = 0x1eef30u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 14));
label_1eef34:
    // 0x1eef34: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF34u;
        // 0x1eef38: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEF3Cu;
label_1eef3c:
    // 0x1eef3c: 0x55cf0003  bnel        $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEF3Cu;
    {
        const bool branch_taken_0x1eef3c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1eef3c) {
            ctx->pc = 0x1EEF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEF3Cu;
            // 0x1eef40: 0xa0a60000  sb          $a2, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEF4Cu;
            goto label_1eef4c;
        }
    }
    ctx->pc = 0x1EEF44u;
    // 0x1eef44: 0x240f006f  addiu       $t7, $zero, 0x6F
    ctx->pc = 0x1eef44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x1eef48: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eef48u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
label_1eef4c:
    // 0x1eef4c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EEF4Cu;
    {
        const bool branch_taken_0x1eef4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF4Cu;
        // 0x1eef50: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef4c) {
            ctx->pc = 0x1EEF34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eef34;
        }
    }
    ctx->pc = 0x1EEF54u;
    // 0x1eef54: 0x0  nop
    ctx->pc = 0x1eef54u;
    // NOP
label_1eef58:
    // 0x1eef58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eef58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eef5c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1eef5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1eef60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1eef60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1eef64: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1eef64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1eef68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eef68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eef6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1eef6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eef70: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1eef70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1eef74: 0x14af0008  bne         $a1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EEF74u;
    {
        const bool branch_taken_0x1eef74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF74u;
        // 0x1eef78: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef74) {
            ctx->pc = 0x1EEF98u;
            goto label_1eef98;
        }
    }
    ctx->pc = 0x1EEF7Cu;
    // 0x1eef7c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1eef7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eef80: 0x148f0005  bne         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EEF80u;
    {
        const bool branch_taken_0x1eef80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF80u;
        // 0x1eef84: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef80) {
            ctx->pc = 0x1EEF98u;
            goto label_1eef98;
        }
    }
    ctx->pc = 0x1EEF88u;
    // 0x1eef88: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x1eef88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x1eef8c: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1EEF8Cu;
    SET_GPR_U32(ctx, 31, 0x1EEF94u);
    ctx->pc = 0x1EEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEF8Cu;
    // 0x1eef90: 0x24841388  addiu       $a0, $a0, 0x1388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1EEF8Cu, 0x1EEF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF94u;
label_1eef94:
    // 0x1eef94: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1eef94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1eef98:
    // 0x1eef98: 0x162f0008  bne         $s1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EEF98u;
    {
        const bool branch_taken_0x1eef98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EEF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEF98u;
        // 0x1eef9c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eef98) {
            ctx->pc = 0x1EEFBCu;
            goto label_1eefbc;
        }
    }
    ctx->pc = 0x1EEFA0u;
    // 0x1eefa0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1eefa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eefa4: 0x164f0005  bne         $s2, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EEFA4u;
    {
        const bool branch_taken_0x1eefa4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EEFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEFA4u;
        // 0x1eefa8: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eefa4) {
            ctx->pc = 0x1EEFBCu;
            goto label_1eefbc;
        }
    }
    ctx->pc = 0x1EEFACu;
    // 0x1eefac: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x1eefacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
    // 0x1eefb0: 0xc07b9ee  jal         func_1EE7B8
    ctx->pc = 0x1EEFB0u;
    SET_GPR_U32(ctx, 31, 0x1EEFB8u);
    ctx->pc = 0x1EEFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEFB0u;
    // 0x1eefb4: 0x24841390  addiu       $a0, $a0, 0x1390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE7B8u, 0x1EEFB0u, 0x1EEFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEFB8u;
label_1eefb8:
    // 0x1eefb8: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1eefb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1eefbc:
    // 0x1eefbc: 0x162f0011  bne         $s1, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EEFBCu;
    {
        const bool branch_taken_0x1eefbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EEFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEFBCu;
        // 0x1eefc0: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eefbc) {
            ctx->pc = 0x1EF004u;
            goto label_1ef004;
        }
    }
    ctx->pc = 0x1EEFC4u;
    // 0x1eefc4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1eefc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eefc8: 0x164f000e  bne         $s2, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1EEFC8u;
    {
        const bool branch_taken_0x1eefc8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EEFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEFC8u;
        // 0x1eefcc: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eefc8) {
            ctx->pc = 0x1EF004u;
            goto label_1ef004;
        }
    }
    ctx->pc = 0x1EEFD0u;
    // 0x1eefd0: 0x24041009  addiu       $a0, $zero, 0x1009
    ctx->pc = 0x1eefd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
    // 0x1eefd4: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x1EEFD4u;
    SET_GPR_U32(ctx, 31, 0x1EEFDCu);
    ctx->pc = 0x1EEFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEFD4u;
    // 0x1eefd8: 0x424bc  dsll32      $a0, $a0, 18 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x1EEFD4u, 0x1EEFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEFDCu;
label_1eefdc:
    // 0x1eefdc: 0x24040403  addiu       $a0, $zero, 0x403
    ctx->pc = 0x1eefdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1027));
    // 0x1eefe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eefe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eefe4: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x1EEFE4u;
    SET_GPR_U32(ctx, 31, 0x1EEFECu);
    ctx->pc = 0x1EEFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEFE4u;
    // 0x1eefe8: 0x4253c  dsll32      $a0, $a0, 20 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x1EEFE4u, 0x1EEFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEFECu;
label_1eefec:
    // 0x1eefec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1eefecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eeff0: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x1EEFF0u;
    SET_GPR_U32(ctx, 31, 0x1EEFF8u);
    ctx->pc = 0x1EEFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EEFF0u;
    // 0x1eeff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x1EEFF0u, 0x1EEFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEFF8u;
label_1eeff8:
    // 0x1eeff8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1eeff8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1eeffc: 0xfde213d8  sd          $v0, 0x13D8($t7)
    ctx->pc = 0x1eeffcu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3413D8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x3413D8u, _value); } while (0);
    // 0x1ef000: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1ef000u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1ef004:
    // 0x1ef004: 0x162f0011  bne         $s1, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EF004u;
    {
        const bool branch_taken_0x1ef004 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EF008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF004u;
        // 0x1ef008: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef004) {
            ctx->pc = 0x1EF04Cu;
            goto label_1ef04c;
        }
    }
    ctx->pc = 0x1EF00Cu;
    // 0x1ef00c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ef00cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef010: 0x164f000f  bne         $s2, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1EF010u;
    {
        const bool branch_taken_0x1ef010 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EF014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF010u;
        // 0x1ef014: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef010) {
            ctx->pc = 0x1EF050u;
            goto label_1ef050;
        }
    }
    ctx->pc = 0x1EF018u;
    // 0x1ef018: 0x24041009  addiu       $a0, $zero, 0x1009
    ctx->pc = 0x1ef018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4105));
    // 0x1ef01c: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x1EF01Cu;
    SET_GPR_U32(ctx, 31, 0x1EF024u);
    ctx->pc = 0x1EF020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF01Cu;
    // 0x1ef020: 0x424bc  dsll32      $a0, $a0, 18 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x1EF01Cu, 0x1EF024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF024u;
label_1ef024:
    // 0x1ef024: 0x24040201  addiu       $a0, $zero, 0x201
    ctx->pc = 0x1ef024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 513));
    // 0x1ef028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ef028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef02c: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x1EF02Cu;
    SET_GPR_U32(ctx, 31, 0x1EF034u);
    ctx->pc = 0x1EF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF02Cu;
    // 0x1ef030: 0x4257c  dsll32      $a0, $a0, 21 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x1EF02Cu, 0x1EF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF034u;
label_1ef034:
    // 0x1ef034: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ef034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef038: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x1EF038u;
    SET_GPR_U32(ctx, 31, 0x1EF040u);
    ctx->pc = 0x1EF03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF038u;
    // 0x1ef03c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x1EF038u, 0x1EF040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF040u;
label_1ef040:
    // 0x1ef040: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ef040u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ef044: 0xfde213e0  sd          $v0, 0x13E0($t7)
    ctx->pc = 0x1ef044u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3413E0u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x3413E0u, _value); } while (0);
    // 0x1ef048: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ef048u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ef04c:
    // 0x1ef04c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ef04cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ef050:
    // 0x1ef050: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ef050u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef054: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ef054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ef058: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF058u;
        // 0x1ef05c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF060u;
}
