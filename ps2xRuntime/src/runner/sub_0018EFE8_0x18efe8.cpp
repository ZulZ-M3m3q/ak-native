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

// Function: sub_0018EFE8
// Address: 0x18efe8 - 0x18f068
void sub_0018EFE8_0x18efe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018EFE8_0x18efe8");
#endif

    switch (ctx->pc) {
        case 0x18effcu: goto label_18effc;
        case 0x18f004u: goto label_18f004;
        case 0x18f018u: goto label_18f018;
        case 0x18f048u: goto label_18f048;
        default: break;
    }

    ctx->pc = 0x18efe8u;

    // 0x18efe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18efe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18efec: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x18efecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18eff0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x18eff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x18eff4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18eff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18eff8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x18eff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18effc:
    // 0x18effc: 0xc063c4e  jal         func_18F138
    ctx->pc = 0x18EFFCu;
    SET_GPR_U32(ctx, 31, 0x18F004u);
    ctx->pc = 0x18F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F138u, 0x18EFFCu, 0x18F004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F004u;
label_18f004:
    // 0x18f004: 0x1450fffd  bne         $v0, $s0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x18F004u;
    {
        const bool branch_taken_0x18f004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x18F008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F004u;
        // 0x18f008: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f004) {
            ctx->pc = 0x18EFFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18effc;
        }
    }
    ctx->pc = 0x18F00Cu;
    // 0x18f00c: 0x25f1e448  addiu       $s1, $t7, -0x1BB8
    ctx->pc = 0x18f00cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960200));
    // 0x18f010: 0x2630ffd0  addiu       $s0, $s1, -0x30
    ctx->pc = 0x18f010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
    // 0x18f014: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x18f014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_18f018:
    // 0x18f018: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18f018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f01c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18f01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18f020: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18f020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f024: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x18f024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x18f028: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x18f028u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x18f02c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x18f02cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x18f030: 0x24081000  addiu       $t0, $zero, 0x1000
    ctx->pc = 0x18f030u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x18f034: 0x8de9000c  lw          $t1, 0xC($t7)
    ctx->pc = 0x18f034u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x18f038: 0x240a0400  addiu       $t2, $zero, 0x400
    ctx->pc = 0x18f038u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x18f03c: 0x8de70004  lw          $a3, 0x4($t7)
    ctx->pc = 0x18f03cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x18f040: 0xc08384c  jal         func_20E130
    ctx->pc = 0x18F040u;
    SET_GPR_U32(ctx, 31, 0x18F048u);
    ctx->pc = 0x18F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F040u;
    // 0x18f044: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x18F040u, 0x18F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F048u;
label_18f048:
    // 0x18f048: 0x442fff3  bltzl       $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x18F048u;
    {
        const bool branch_taken_0x18f048 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x18f048) {
            ctx->pc = 0x18F04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F048u;
            // 0x18f04c: 0x8e0f0018  lw          $t7, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f018;
        }
    }
    ctx->pc = 0x18F050u;
    // 0x18f050: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x18f050u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f054: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x18f054u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18f058: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18f058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f05c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F05Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F05Cu;
        // 0x18f060: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F05Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F064u;
    // 0x18f064: 0x0  nop
    ctx->pc = 0x18f064u;
    // NOP
    ctx->pc = 0x18f068u;
}
