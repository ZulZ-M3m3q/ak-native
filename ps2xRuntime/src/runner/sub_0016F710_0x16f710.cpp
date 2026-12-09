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

// Function: sub_0016F710
// Address: 0x16f710 - 0x16f778
void sub_0016F710_0x16f710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F710_0x16f710");
#endif

    switch (ctx->pc) {
        case 0x16f740u: goto label_16f740;
        case 0x16f750u: goto label_16f750;
        default: break;
    }

    ctx->pc = 0x16f710u;

    // 0x16f710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16f710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16f714: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16f714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16f718: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16f71c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16f720: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16f720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x16f724: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16f724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16f728: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x16f728u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x16f72c: 0x8c910014  lw          $s1, 0x14($a0)
    ctx->pc = 0x16f72cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x16f730: 0x12110009  beq         $s0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x16F730u;
    {
        const bool branch_taken_0x16f730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x16F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F730u;
        // 0x16f734: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f730) {
            ctx->pc = 0x16F758u;
            goto label_16f758;
        }
    }
    ctx->pc = 0x16F738u;
    // 0x16f738: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x16f738u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f73c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16f73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16f740:
    // 0x16f740: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16f740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f744: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x16f744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x16f748: 0xc05bda2  jal         func_16F688
    ctx->pc = 0x16F748u;
    SET_GPR_U32(ctx, 31, 0x16F750u);
    ctx->pc = 0x16F74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F748u;
    // 0x16f74c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F688u, 0x16F748u, 0x16F750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F750u;
label_16f750:
    // 0x16f750: 0x1611fffb  bne         $s0, $s1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x16F750u;
    {
        const bool branch_taken_0x16f750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x16F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F750u;
        // 0x16f754: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f750) {
            ctx->pc = 0x16F740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f740;
        }
    }
    ctx->pc = 0x16F758u;
label_16f758:
    // 0x16f758: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f758u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f75c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f75cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f760: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f760u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f764: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16f764u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16f768: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x16f768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f76c: 0x3e00008  jr          $ra
    ctx->pc = 0x16F76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F76Cu;
        // 0x16f770: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F774u;
    // 0x16f774: 0x0  nop
    ctx->pc = 0x16f774u;
    // NOP
    ctx->pc = 0x16f778u;
}
