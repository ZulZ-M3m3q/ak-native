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

// Function: sub_0012F018
// Address: 0x12f018 - 0x12f078
void sub_0012F018_0x12f018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F018_0x12f018");
#endif

    switch (ctx->pc) {
        case 0x12f040u: goto label_12f040;
        default: break;
    }

    ctx->pc = 0x12f018u;

    // 0x12f018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12f01c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12f01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12f020: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12f020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12f024: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12f024u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12f028: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12f028u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12f02c: 0x51e0000f  beql        $t7, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x12F02Cu;
    {
        const bool branch_taken_0x12f02c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f02c) {
            ctx->pc = 0x12F030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F02Cu;
            // 0x12f030: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F06Cu;
            goto label_12f06c;
        }
    }
    ctx->pc = 0x12F034u;
    // 0x12f034: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12f034u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12f038: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12F038u;
    SET_GPR_U32(ctx, 31, 0x12F040u);
    ctx->pc = 0x12F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F038u;
    // 0x12f03c: 0x2484be28  addiu       $a0, $a0, -0x41D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12F038u, 0x12F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F040u;
label_12f040:
    // 0x12f040: 0x8e0ea1d0  lw          $t6, -0x5E30($s0)
    ctx->pc = 0x12f040u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12f044: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x12f044u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f048: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12f048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12f04c: 0xa1ed0034  sb          $t5, 0x34($t7)
    ctx->pc = 0x12f04cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 52), (uint8_t)GPR_U32(ctx, 13));
    // 0x12f050: 0x8e0ea1d0  lw          $t6, -0x5E30($s0)
    ctx->pc = 0x12f050u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12f054: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12f054u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12f058: 0xa1ed0036  sb          $t5, 0x36($t7)
    ctx->pc = 0x12f058u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 54), (uint8_t)GPR_U32(ctx, 13));
    // 0x12f05c: 0x8e0ea1d0  lw          $t6, -0x5E30($s0)
    ctx->pc = 0x12f05cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12f060: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12f060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12f064: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x12f064u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x12f068: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12f068u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12f06c:
    // 0x12f06c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12f06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f070: 0x3e00008  jr          $ra
    ctx->pc = 0x12F070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F070u;
        // 0x12f074: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F078u;
}
