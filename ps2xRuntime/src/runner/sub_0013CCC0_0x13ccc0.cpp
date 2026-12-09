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

// Function: sub_0013CCC0
// Address: 0x13ccc0 - 0x13cd50
void sub_0013CCC0_0x13ccc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CCC0_0x13ccc0");
#endif

    switch (ctx->pc) {
        case 0x13ccdcu: goto label_13ccdc;
        case 0x13cce4u: goto label_13cce4;
        case 0x13cd08u: goto label_13cd08;
        case 0x13cd24u: goto label_13cd24;
        case 0x13cd2cu: goto label_13cd2c;
        default: break;
    }

    ctx->pc = 0x13ccc0u;

    // 0x13ccc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ccc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13ccc4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13ccc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13ccc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ccc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13cccc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13ccccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13ccd0: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x13ccd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13ccd4: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x13ccd4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13ccd8: 0x26116c00  addiu       $s1, $s0, 0x6C00
    ctx->pc = 0x13ccd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 27648));
label_13ccdc:
    // 0x13ccdc: 0xc04efb2  jal         func_13BEC8
    ctx->pc = 0x13CCDCu;
    SET_GPR_U32(ctx, 31, 0x13CCE4u);
    ctx->pc = 0x13CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CCDCu;
    // 0x13cce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BEC8u, 0x13CCDCu, 0x13CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CCE4u;
label_13cce4:
    // 0x13cce4: 0x2610006c  addiu       $s0, $s0, 0x6C
    ctx->pc = 0x13cce4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x13cce8: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x13cce8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13ccec: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x13CCECu;
    {
        const bool branch_taken_0x13ccec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13CCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CCECu;
        // 0x13ccf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ccec) {
            ctx->pc = 0x13CCDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ccdc;
        }
    }
    ctx->pc = 0x13CCF4u;
    // 0x13ccf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13ccf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ccf8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13ccf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13ccfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13ccfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13cd00: 0x3e00008  jr          $ra
    ctx->pc = 0x13CD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CD00u;
        // 0x13cd04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CD08u;
label_13cd08:
    // 0x13cd08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13cd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13cd0c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13cd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13cd10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13cd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13cd14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13cd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13cd18: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x13cd18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13cd1c: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x13cd1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x13cd20: 0x26116c00  addiu       $s1, $s0, 0x6C00
    ctx->pc = 0x13cd20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 27648));
label_13cd24:
    // 0x13cd24: 0xc04effe  jal         func_13BFF8
    ctx->pc = 0x13CD24u;
    SET_GPR_U32(ctx, 31, 0x13CD2Cu);
    ctx->pc = 0x13CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CD24u;
    // 0x13cd28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BFF8u, 0x13CD24u, 0x13CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CD2Cu;
label_13cd2c:
    // 0x13cd2c: 0x2610006c  addiu       $s0, $s0, 0x6C
    ctx->pc = 0x13cd2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x13cd30: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x13cd30u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13cd34: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x13CD34u;
    {
        const bool branch_taken_0x13cd34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CD34u;
        // 0x13cd38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cd34) {
            ctx->pc = 0x13CD24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cd24;
        }
    }
    ctx->pc = 0x13CD3Cu;
    // 0x13cd3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13cd3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13cd40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13cd40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13cd44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13cd44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13cd48: 0x3e00008  jr          $ra
    ctx->pc = 0x13CD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CD48u;
        // 0x13cd4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CD50u;
}
