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

// Function: sub_0015DE9C
// Address: 0x15de9c - 0x15df34
void sub_0015DE9C_0x15de9c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DE9C_0x15de9c");
#endif

    switch (ctx->pc) {
        case 0x15df20u: goto label_15df20;
        default: break;
    }

    ctx->pc = 0x15de9cu;

    // 0x15de9c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15de9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15dea0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15dea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15dea4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15dea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15dea8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15dea8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15deac: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15deacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15deb0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15deb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15deb4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15deb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15deb8: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x15deb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x15debc: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x15DEBCu;
    {
        const bool branch_taken_0x15debc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15debc) {
            ctx->pc = 0x15DF10u;
            goto label_15df10;
        }
    }
    ctx->pc = 0x15DEC4u;
    // 0x15dec4: 0x8fcd0004  lw          $t5, 0x4($fp)
    ctx->pc = 0x15dec4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15dec8: 0xafcd0008  sw          $t5, 0x8($fp)
    ctx->pc = 0x15dec8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 13));
    // 0x15decc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15deccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15ded0: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x15ded0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
    // 0x15ded4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15ded4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15ded8: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15DED8u;
    {
        const bool branch_taken_0x15ded8 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x15ded8) {
            ctx->pc = 0x15DEECu;
            goto label_15deec;
        }
    }
    ctx->pc = 0x15DEE0u;
    // 0x15dee0: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x15dee0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15dee4: 0x25ad0007  addiu       $t5, $t5, 0x7
    ctx->pc = 0x15dee4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7));
    // 0x15dee8: 0xafcd000c  sw          $t5, 0xC($fp)
    ctx->pc = 0x15dee8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 13));
label_15deec:
    // 0x15deec: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15deecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15def0: 0xe78c3  sra         $t7, $t6, 3
    ctx->pc = 0x15def0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 3));
    // 0x15def4: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x15def4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15def8: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15def8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15defc: 0x1af7023  subu        $t6, $t5, $t7
    ctx->pc = 0x15defcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x15df00: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15df00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15df04: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15df04u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15df08: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15df08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15df0c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15df0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15df10:
    // 0x15df10: 0x278492c8  addiu       $a0, $gp, -0x6D38
    ctx->pc = 0x15df10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939336));
    // 0x15df14: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15df14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15df18: 0xc058e52  jal         func_163948
    ctx->pc = 0x15DF18u;
    SET_GPR_U32(ctx, 31, 0x15DF20u);
    ctx->pc = 0x15DF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DF18u;
    // 0x15df1c: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163948u, 0x15DF18u, 0x15DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DF20u;
label_15df20:
    // 0x15df20: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15df20u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15df24: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15df24u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15df28: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15df28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15df2c: 0x3e00008  jr          $ra
    ctx->pc = 0x15DF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DF2Cu;
        // 0x15df30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DF34u;
}
