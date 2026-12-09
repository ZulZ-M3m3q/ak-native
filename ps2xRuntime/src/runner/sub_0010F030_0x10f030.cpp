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

// Function: sub_0010F030
// Address: 0x10f030 - 0x10f088
void sub_0010F030_0x10f030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F030_0x10f030");
#endif

    switch (ctx->pc) {
        case 0x10f070u: goto label_10f070;
        default: break;
    }

    ctx->pc = 0x10f030u;

    // 0x10f030: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10f030u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10f034: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10f034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10f038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10f038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10f03c: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x10f03cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x10f040: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10f040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10f044: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f048: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10f048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10f04c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x10f04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10f050: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10f050u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10f054: 0x11a00006  beqz        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x10F054u;
    {
        const bool branch_taken_0x10f054 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F054u;
        // 0x10f058: 0x8f8021  addu        $s0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f054) {
            ctx->pc = 0x10F070u;
            goto label_10f070;
        }
    }
    ctx->pc = 0x10F05Cu;
    // 0x10f05c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10f05cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10f060: 0x55af0004  bnel        $t5, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x10F060u;
    {
        const bool branch_taken_0x10f060 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x10f060) {
            ctx->pc = 0x10F064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10F060u;
            // 0x10f064: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10F074u;
            goto label_10f074;
        }
    }
    ctx->pc = 0x10F068u;
    // 0x10f068: 0xc04340e  jal         func_10D038
    ctx->pc = 0x10F068u;
    SET_GPR_U32(ctx, 31, 0x10F070u);
    ctx->pc = 0x10F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F068u;
    // 0x10f06c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x10F068u, 0x10F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F070u;
label_10f070:
    // 0x10f070: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x10f070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_10f074:
    // 0x10f074: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10f074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f078: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f078u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f07c: 0x3e00008  jr          $ra
    ctx->pc = 0x10F07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F07Cu;
        // 0x10f080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F084u;
    // 0x10f084: 0x0  nop
    ctx->pc = 0x10f084u;
    // NOP
    ctx->pc = 0x10f088u;
}
