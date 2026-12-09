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

// Function: sub_0015DFCC
// Address: 0x15dfcc - 0x15e064
void sub_0015DFCC_0x15dfcc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DFCC_0x15dfcc");
#endif

    switch (ctx->pc) {
        case 0x15e050u: goto label_15e050;
        default: break;
    }

    ctx->pc = 0x15dfccu;

    // 0x15dfcc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15dfccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15dfd0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15dfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15dfd4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15dfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15dfd8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15dfd8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15dfdc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15dfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15dfe0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15dfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15dfe4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15dfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15dfe8: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x15dfe8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x15dfec: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x15DFECu;
    {
        const bool branch_taken_0x15dfec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15dfec) {
            ctx->pc = 0x15E040u;
            goto label_15e040;
        }
    }
    ctx->pc = 0x15DFF4u;
    // 0x15dff4: 0x8fcd0004  lw          $t5, 0x4($fp)
    ctx->pc = 0x15dff4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15dff8: 0xafcd0008  sw          $t5, 0x8($fp)
    ctx->pc = 0x15dff8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 13));
    // 0x15dffc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15dffcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15e000: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x15e000u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
    // 0x15e004: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15e004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15e008: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E008u;
    {
        const bool branch_taken_0x15e008 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x15e008) {
            ctx->pc = 0x15E01Cu;
            goto label_15e01c;
        }
    }
    ctx->pc = 0x15E010u;
    // 0x15e010: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x15e010u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15e014: 0x25ad0007  addiu       $t5, $t5, 0x7
    ctx->pc = 0x15e014u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7));
    // 0x15e018: 0xafcd000c  sw          $t5, 0xC($fp)
    ctx->pc = 0x15e018u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 13));
label_15e01c:
    // 0x15e01c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15e01cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15e020: 0xe78c3  sra         $t7, $t6, 3
    ctx->pc = 0x15e020u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 3));
    // 0x15e024: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x15e024u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15e028: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15e028u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15e02c: 0x1af7023  subu        $t6, $t5, $t7
    ctx->pc = 0x15e02cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x15e030: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e034: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15e034u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15e038: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15e038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15e03c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15e03cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15e040:
    // 0x15e040: 0x278492d0  addiu       $a0, $gp, -0x6D30
    ctx->pc = 0x15e040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939344));
    // 0x15e044: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15e044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e048: 0xc058e52  jal         func_163948
    ctx->pc = 0x15E048u;
    SET_GPR_U32(ctx, 31, 0x15E050u);
    ctx->pc = 0x15E04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E048u;
    // 0x15e04c: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163948u, 0x15E048u, 0x15E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E050u;
label_15e050:
    // 0x15e050: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e050u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e054: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e054u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e058: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15e058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15e05c: 0x3e00008  jr          $ra
    ctx->pc = 0x15E05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E05Cu;
        // 0x15e060: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E064u;
}
