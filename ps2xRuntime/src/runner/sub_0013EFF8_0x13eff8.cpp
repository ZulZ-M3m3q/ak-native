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

// Function: sub_0013EFF8
// Address: 0x13eff8 - 0x13f088
void sub_0013EFF8_0x13eff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EFF8_0x13eff8");
#endif

    switch (ctx->pc) {
        case 0x13f010u: goto label_13f010;
        case 0x13f020u: goto label_13f020;
        case 0x13f038u: goto label_13f038;
        case 0x13f058u: goto label_13f058;
        default: break;
    }

    ctx->pc = 0x13eff8u;

    // 0x13eff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13eff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13effc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13effcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13f000: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13f000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13f004: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13f004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13f008: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13f008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f00c: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x13f00cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_13f010:
    // 0x13f010: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f014: 0x8de40178  lw          $a0, 0x178($t7)
    ctx->pc = 0x13f014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 376)));
    // 0x13f018: 0xc06049e  jal         func_181278
    ctx->pc = 0x13F018u;
    SET_GPR_U32(ctx, 31, 0x13F020u);
    ctx->pc = 0x13F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F018u;
    // 0x13f01c: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181278u, 0x13F018u, 0x13F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F020u;
label_13f020:
    // 0x13f020: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x13F020u;
    {
        const bool branch_taken_0x13f020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f020) {
            ctx->pc = 0x13F024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13F020u;
            // 0x13f024: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13F03Cu;
            goto label_13f03c;
        }
    }
    ctx->pc = 0x13F028u;
    // 0x13f028: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f02c: 0x8de40178  lw          $a0, 0x178($t7)
    ctx->pc = 0x13f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 376)));
    // 0x13f030: 0xc06044e  jal         func_181138
    ctx->pc = 0x13F030u;
    SET_GPR_U32(ctx, 31, 0x13F038u);
    ctx->pc = 0x13F034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F030u;
    // 0x13f034: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181138u, 0x13F030u, 0x13F038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F038u;
label_13f038:
    // 0x13f038: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x13f038u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_13f03c:
    // 0x13f03c: 0x621fff4  bgez        $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x13F03Cu;
    {
        const bool branch_taken_0x13f03c = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x13F040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F03Cu;
        // 0x13f040: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f03c) {
            ctx->pc = 0x13F010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f010;
        }
    }
    ctx->pc = 0x13F044u;
    // 0x13f044: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f044u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f048: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f048u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f04c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13f04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f050: 0x3e00008  jr          $ra
    ctx->pc = 0x13F050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F050u;
        // 0x13f054: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F058u;
label_13f058:
    // 0x13f058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13f058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13f05c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x13f05cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13f060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13f064: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x13f064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x13f068: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x13f068u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x13f06c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x13F06Cu;
    {
        const bool branch_taken_0x13f06c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F06Cu;
        // 0x13f070: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f06c) {
            ctx->pc = 0x13F07Cu;
            goto label_13f07c;
        }
    }
    ctx->pc = 0x13F074u;
    // 0x13f074: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x13f074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x13f078: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x13f078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_13f07c:
    // 0x13f07c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13f07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f080: 0x80600c0  j           func_180300
    ctx->pc = 0x13F080u;
    ctx->pc = 0x13F084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F080u;
    // 0x13f084: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180300u, 0x13F080u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13F088u;
}
