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

// Function: sub_0025D030
// Address: 0x25d030 - 0x25d0a0
void sub_0025D030_0x25d030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D030_0x25d030");
#endif

    switch (ctx->pc) {
        case 0x25d05cu: goto label_25d05c;
        case 0x25d074u: goto label_25d074;
        case 0x25d088u: goto label_25d088;
        default: break;
    }

    ctx->pc = 0x25d030u;

    // 0x25d030: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d034: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d034u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d038: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d03c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d03cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d040: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25d040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25d044: 0x8df1c050  lw          $s1, -0x3FB0($t7)
    ctx->pc = 0x25d044u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37C050u));
    // 0x25d048: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d048u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d04c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d050: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x25d050u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d054: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D054u;
    SET_GPR_U32(ctx, 31, 0x25D05Cu);
    ctx->pc = 0x25D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D054u;
    // 0x25d058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D054u, 0x25D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D05Cu;
label_25d05c:
    // 0x25d05c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d060: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25d060u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d064: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25D064u;
    {
        const bool branch_taken_0x25d064 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d064) {
            ctx->pc = 0x25D080u;
            goto label_25d080;
        }
    }
    ctx->pc = 0x25D06Cu;
    // 0x25d06c: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D06Cu;
    SET_GPR_U32(ctx, 31, 0x25D074u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D06Cu, 0x25D074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D074u;
label_25d074:
    // 0x25d074: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25d074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d078: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D078u;
    {
        const bool branch_taken_0x25d078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D078u;
        // 0x25d07c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d078) {
            ctx->pc = 0x25D08Cu;
            goto label_25d08c;
        }
    }
    ctx->pc = 0x25D080u;
label_25d080:
    // 0x25d080: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25D080u;
    SET_GPR_U32(ctx, 31, 0x25D088u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25D080u, 0x25D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D088u;
label_25d088:
    // 0x25d088: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25d08c:
    // 0x25d08c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d08cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d090: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d090u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d094: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d098: 0x3e00008  jr          $ra
    ctx->pc = 0x25D098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D098u;
        // 0x25d09c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D0A0u;
}
