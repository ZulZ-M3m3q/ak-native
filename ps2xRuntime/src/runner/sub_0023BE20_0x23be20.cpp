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

// Function: sub_0023BE20
// Address: 0x23be20 - 0x23be80
void sub_0023BE20_0x23be20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BE20_0x23be20");
#endif

    switch (ctx->pc) {
        case 0x23be44u: goto label_23be44;
        case 0x23be4cu: goto label_23be4c;
        default: break;
    }

    ctx->pc = 0x23be20u;

    // 0x23be20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23be24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23be24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23be28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23be2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23be2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23be30: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23be30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23be34: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x23be34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x23be38: 0x120f0008  beq         $s0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x23BE38u;
    {
        const bool branch_taken_0x23be38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x23BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE38u;
        // 0x23be3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be38) {
            ctx->pc = 0x23BE5Cu;
            goto label_23be5c;
        }
    }
    ctx->pc = 0x23BE40u;
    // 0x23be40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23be40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23be44:
    // 0x23be44: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23BE44u;
    SET_GPR_U32(ctx, 31, 0x23BE4Cu);
    ctx->pc = 0x23BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BE44u;
    // 0x23be48: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23BE44u, 0x23BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE4Cu;
label_23be4c:
    // 0x23be4c: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x23be4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x23be50: 0x160ffffc  bne         $s0, $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x23BE50u;
    {
        const bool branch_taken_0x23be50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x23BE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE50u;
        // 0x23be54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be50) {
            ctx->pc = 0x23BE44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23be44;
        }
    }
    ctx->pc = 0x23BE58u;
    // 0x23be58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23be58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23be5c:
    // 0x23be5c: 0xadef0000  sw          $t7, 0x0($t7)
    ctx->pc = 0x23be5cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 15));
    // 0x23be60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23be60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23be64: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23be64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23be68: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23be68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23be6c: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x23be6cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x23be70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23be70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23be74: 0x3e00008  jr          $ra
    ctx->pc = 0x23BE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE74u;
        // 0x23be78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BE7Cu;
    // 0x23be7c: 0x0  nop
    ctx->pc = 0x23be7cu;
    // NOP
    ctx->pc = 0x23be80u;
}
