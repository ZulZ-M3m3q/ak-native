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

// Function: sub_0015DF34
// Address: 0x15df34 - 0x15dfcc
void sub_0015DF34_0x15df34(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DF34_0x15df34");
#endif

    switch (ctx->pc) {
        case 0x15dfb8u: goto label_15dfb8;
        default: break;
    }

    ctx->pc = 0x15df34u;

    // 0x15df34: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15df34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15df38: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15df38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15df3c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15df3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15df40: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15df40u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15df44: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15df44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15df48: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15df48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15df4c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15df4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15df50: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x15df50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x15df54: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x15DF54u;
    {
        const bool branch_taken_0x15df54 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15df54) {
            ctx->pc = 0x15DFA8u;
            goto label_15dfa8;
        }
    }
    ctx->pc = 0x15DF5Cu;
    // 0x15df5c: 0x8fcd0004  lw          $t5, 0x4($fp)
    ctx->pc = 0x15df5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15df60: 0xafcd0008  sw          $t5, 0x8($fp)
    ctx->pc = 0x15df60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 13));
    // 0x15df64: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15df64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15df68: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x15df68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
    // 0x15df6c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15df6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15df70: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15DF70u;
    {
        const bool branch_taken_0x15df70 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x15df70) {
            ctx->pc = 0x15DF84u;
            goto label_15df84;
        }
    }
    ctx->pc = 0x15DF78u;
    // 0x15df78: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x15df78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15df7c: 0x25ad0007  addiu       $t5, $t5, 0x7
    ctx->pc = 0x15df7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7));
    // 0x15df80: 0xafcd000c  sw          $t5, 0xC($fp)
    ctx->pc = 0x15df80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 13));
label_15df84:
    // 0x15df84: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15df84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15df88: 0xe78c3  sra         $t7, $t6, 3
    ctx->pc = 0x15df88u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 3));
    // 0x15df8c: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x15df8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15df90: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15df90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15df94: 0x1af7023  subu        $t6, $t5, $t7
    ctx->pc = 0x15df94u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x15df98: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15df98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15df9c: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15df9cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15dfa0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15dfa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15dfa4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15dfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15dfa8:
    // 0x15dfa8: 0x278492d0  addiu       $a0, $gp, -0x6D30
    ctx->pc = 0x15dfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939344));
    // 0x15dfac: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15dfacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15dfb0: 0xc058e2a  jal         func_1638A8
    ctx->pc = 0x15DFB0u;
    SET_GPR_U32(ctx, 31, 0x15DFB8u);
    ctx->pc = 0x15DFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DFB0u;
    // 0x15dfb4: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1638A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1638A8u, 0x15DFB0u, 0x15DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DFB8u;
label_15dfb8:
    // 0x15dfb8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15dfb8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dfbc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15dfbcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15dfc0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15dfc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15dfc4: 0x3e00008  jr          $ra
    ctx->pc = 0x15DFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DFC4u;
        // 0x15dfc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DFCCu;
}
