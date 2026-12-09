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

// Function: sub_0016DF30
// Address: 0x16df30 - 0x16dfd0
void sub_0016DF30_0x16df30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DF30_0x16df30");
#endif

    switch (ctx->pc) {
        case 0x16df30u: goto label_16df30;
        case 0x16df34u: goto label_16df34;
        case 0x16df38u: goto label_16df38;
        case 0x16df3cu: goto label_16df3c;
        case 0x16df40u: goto label_16df40;
        case 0x16df44u: goto label_16df44;
        case 0x16df48u: goto label_16df48;
        case 0x16df4cu: goto label_16df4c;
        case 0x16df50u: goto label_16df50;
        case 0x16df54u: goto label_16df54;
        case 0x16df58u: goto label_16df58;
        case 0x16df5cu: goto label_16df5c;
        case 0x16df60u: goto label_16df60;
        case 0x16df64u: goto label_16df64;
        case 0x16df68u: goto label_16df68;
        case 0x16df6cu: goto label_16df6c;
        case 0x16df70u: goto label_16df70;
        case 0x16df74u: goto label_16df74;
        case 0x16df78u: goto label_16df78;
        case 0x16df7cu: goto label_16df7c;
        case 0x16df80u: goto label_16df80;
        case 0x16df84u: goto label_16df84;
        case 0x16df88u: goto label_16df88;
        case 0x16df8cu: goto label_16df8c;
        case 0x16df90u: goto label_16df90;
        case 0x16df94u: goto label_16df94;
        case 0x16df98u: goto label_16df98;
        case 0x16df9cu: goto label_16df9c;
        case 0x16dfa0u: goto label_16dfa0;
        case 0x16dfa4u: goto label_16dfa4;
        case 0x16dfa8u: goto label_16dfa8;
        case 0x16dfacu: goto label_16dfac;
        case 0x16dfb0u: goto label_16dfb0;
        case 0x16dfb4u: goto label_16dfb4;
        case 0x16dfb8u: goto label_16dfb8;
        case 0x16dfbcu: goto label_16dfbc;
        case 0x16dfc0u: goto label_16dfc0;
        case 0x16dfc4u: goto label_16dfc4;
        case 0x16dfc8u: goto label_16dfc8;
        case 0x16dfccu: goto label_16dfcc;
        default: break;
    }

    ctx->pc = 0x16df30u;

label_16df30:
    // 0x16df30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16df30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16df34:
    // 0x16df34: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x16df34u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16df38:
    // 0x16df38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16df38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16df3c:
    // 0x16df3c: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x16df3cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16df40:
    // 0x16df40: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x16df40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16df44:
    // 0x16df44: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x16df44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_16df48:
    // 0x16df48: 0x8dcd0038  lw          $t5, 0x38($t6)
    ctx->pc = 0x16df48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
label_16df4c:
    // 0x16df4c: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x16df4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
label_16df50:
    // 0x16df50: 0x1af2821  addu        $a1, $t5, $t7
    ctx->pc = 0x16df50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_16df54:
    // 0x16df54: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x16df54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_16df58:
    // 0x16df58: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x16df58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_16df5c:
    // 0x16df5c: 0x25ef32c0  addiu       $t7, $t7, 0x32C0
    ctx->pc = 0x16df5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12992));
label_16df60:
    // 0x16df60: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x16df60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
label_16df64:
    // 0x16df64: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16df64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16df68:
    // 0x16df68: 0xddcd0000  ld          $t5, 0x0($t6)
    ctx->pc = 0x16df68u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 14), 0)));
label_16df6c:
    // 0x16df6c: 0xffad0000  sd          $t5, 0x0($sp)
    ctx->pc = 0x16df6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 13));
label_16df70:
    // 0x16df70: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x16df70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16df74:
    // 0x16df74: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
label_16df78:
    if (ctx->pc == 0x16DF78u) {
        ctx->pc = 0x16DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF74u;
        // 0x16df78: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DF7Cu;
        goto label_16df7c;
    }
    ctx->pc = 0x16DF74u;
    {
        const bool branch_taken_0x16df74 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF74u;
        // 0x16df78: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16df74) {
            ctx->pc = 0x16DFB8u;
            goto label_16dfb8;
        }
    }
    ctx->pc = 0x16DF7Cu;
label_16df7c:
    // 0x16df7c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x16df7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16df80:
    // 0x16df80: 0x47043  sra         $t6, $a0, 1
    ctx->pc = 0x16df80u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 4), 1));
label_16df84:
    // 0x16df84: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x16df84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16df88:
    // 0x16df88: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16df88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16df8c:
    // 0x16df8c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_16df90:
    if (ctx->pc == 0x16DF90u) {
        ctx->pc = 0x16DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF8Cu;
        // 0x16df90: 0x18e7021  addu        $t6, $t4, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DF94u;
        goto label_16df94;
    }
    ctx->pc = 0x16DF8Cu;
    {
        const bool branch_taken_0x16df8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DF8Cu;
        // 0x16df90: 0x18e7021  addu        $t6, $t4, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16df8c) {
            ctx->pc = 0x16DFC4u;
            goto label_16dfc4;
        }
    }
    ctx->pc = 0x16DF94u;
label_16df94:
    // 0x16df94: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16df94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16df98:
    // 0x16df98: 0xd7882  srl         $t7, $t5, 2
    ctx->pc = 0x16df98u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
label_16df9c:
    // 0x16df9c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16df9cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_16dfa0:
    // 0x16dfa0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16dfa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_16dfa4:
    // 0x16dfa4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x16dfa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16dfa8:
    // 0x16dfa8: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16dfa8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16dfac:
    // 0x16dfac: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x16dfacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_16dfb0:
    // 0x16dfb0: 0x1c0f809  jalr        $t6
label_16dfb4:
    if (ctx->pc == 0x16DFB4u) {
        ctx->pc = 0x16DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DFB0u;
        // 0x16dfb4: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DFB8u;
        goto label_16dfb8;
    }
    ctx->pc = 0x16DFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16DFB8u);
        ctx->pc = 0x16DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DFB0u;
        // 0x16dfb4: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DFB0u, 0x16DFB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16DFB8u;
label_16dfb8:
    // 0x16dfb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16dfb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16dfbc:
    // 0x16dfbc: 0x3e00008  jr          $ra
label_16dfc0:
    if (ctx->pc == 0x16DFC0u) {
        ctx->pc = 0x16DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DFBCu;
        // 0x16dfc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DFC4u;
        goto label_16dfc4;
    }
    ctx->pc = 0x16DFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DFBCu;
        // 0x16dfc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DFC4u;
label_16dfc4:
    // 0x16dfc4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_16dfc8:
    if (ctx->pc == 0x16DFC8u) {
        ctx->pc = 0x16DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DFC4u;
        // 0x16dfc8: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16DFCCu;
        goto label_16dfcc;
    }
    ctx->pc = 0x16DFC4u;
    {
        const bool branch_taken_0x16dfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DFC4u;
        // 0x16dfc8: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dfc4) {
            ctx->pc = 0x16DFA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16dfa8;
        }
    }
    ctx->pc = 0x16DFCCu;
label_16dfcc:
    // 0x16dfcc: 0x0  nop
    ctx->pc = 0x16dfccu;
    // NOP
    ctx->pc = 0x16dfd0u;
}
