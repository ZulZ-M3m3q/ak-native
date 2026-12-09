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

// Function: sub_0023CC90
// Address: 0x23cc90 - 0x23ccf0
void sub_0023CC90_0x23cc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023CC90_0x23cc90");
#endif

    switch (ctx->pc) {
        case 0x23ccd0u: goto label_23ccd0;
        case 0x23ccd4u: goto label_23ccd4;
        case 0x23ccdcu: goto label_23ccdc;
        case 0x23cce8u: goto label_23cce8;
        default: break;
    }

    ctx->pc = 0x23cc90u;

    // 0x23cc90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23cc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23cc94: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x23cc94u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cc98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23cc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23cc9c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x23cc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23cca0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x23cca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cca4: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23cca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23cca8: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x23cca8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23ccac: 0x1e52821  addu        $a1, $t7, $a1
    ctx->pc = 0x23ccacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x23ccb0: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x23ccb0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x23ccb4: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x23ccb4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x23ccb8: 0x1cf6023  subu        $t4, $t6, $t7
    ctx->pc = 0x23ccb8u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x23ccbc: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x23ccbcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x23ccc0: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x23CCC0u;
    {
        const bool branch_taken_0x23ccc0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CCC0u;
        // 0x23ccc4: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ccc0) {
            ctx->pc = 0x23CCDCu;
            goto label_23ccdc;
        }
    }
    ctx->pc = 0x23CCC8u;
    // 0x23ccc8: 0xc08ef6a  jal         func_23BDA8
    ctx->pc = 0x23CCC8u;
    SET_GPR_U32(ctx, 31, 0x23CCD0u);
    ctx->pc = 0x23BDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BDA8u, 0x23CCC8u, 0x23CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CCD0u;
label_23ccd0:
    // 0x23ccd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ccd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23ccd4:
    // 0x23ccd4: 0x3e00008  jr          $ra
    ctx->pc = 0x23CCD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CCD4u;
        // 0x23ccd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CCD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CCDCu;
label_23ccdc:
    // 0x23ccdc: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x23ccdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cce0: 0xc08d744  jal         func_235D10
    ctx->pc = 0x23CCE0u;
    SET_GPR_U32(ctx, 31, 0x23CCE8u);
    ctx->pc = 0x23CCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CCE0u;
    // 0x23cce4: 0x180302d  daddu       $a2, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235D10u, 0x23CCE0u, 0x23CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CCE8u;
label_23cce8:
    // 0x23cce8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x23CCE8u;
    {
        const bool branch_taken_0x23cce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CCE8u;
        // 0x23ccec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cce8) {
            ctx->pc = 0x23CCD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ccd4;
        }
    }
    ctx->pc = 0x23CCF0u;
}
