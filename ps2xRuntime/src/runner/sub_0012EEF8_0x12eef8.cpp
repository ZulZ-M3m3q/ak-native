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

// Function: sub_0012EEF8
// Address: 0x12eef8 - 0x12ef50
void sub_0012EEF8_0x12eef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EEF8_0x12eef8");
#endif

    switch (ctx->pc) {
        case 0x12ef20u: goto label_12ef20;
        default: break;
    }

    ctx->pc = 0x12eef8u;

    // 0x12eef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12eef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12eefc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12eefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12ef00: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12ef00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12ef04: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12ef04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12ef08: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12ef08u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12ef0c: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x12EF0Cu;
    {
        const bool branch_taken_0x12ef0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ef0c) {
            ctx->pc = 0x12EF10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12EF0Cu;
            // 0x12ef10: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12EF40u;
            goto label_12ef40;
        }
    }
    ctx->pc = 0x12EF14u;
    // 0x12ef14: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12ef14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12ef18: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12EF18u;
    SET_GPR_U32(ctx, 31, 0x12EF20u);
    ctx->pc = 0x12EF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EF18u;
    // 0x12ef1c: 0x2484bd98  addiu       $a0, $a0, -0x4268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12EF18u, 0x12EF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF20u;
label_12ef20:
    // 0x12ef20: 0x8e0ea1d0  lw          $t6, -0x5E30($s0)
    ctx->pc = 0x12ef20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12ef24: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x12ef24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12ef28: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12ef28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12ef2c: 0xa1ed0035  sb          $t5, 0x35($t7)
    ctx->pc = 0x12ef2cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 53), (uint8_t)GPR_U32(ctx, 13));
    // 0x12ef30: 0x8e0ea1d0  lw          $t6, -0x5E30($s0)
    ctx->pc = 0x12ef30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12ef34: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12ef34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12ef38: 0xa1ed0034  sb          $t5, 0x34($t7)
    ctx->pc = 0x12ef38u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 52), (uint8_t)GPR_U32(ctx, 13));
    // 0x12ef3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12ef3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12ef40:
    // 0x12ef40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12ef40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12ef44: 0x3e00008  jr          $ra
    ctx->pc = 0x12EF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF44u;
        // 0x12ef48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EF4Cu;
    // 0x12ef4c: 0x0  nop
    ctx->pc = 0x12ef4cu;
    // NOP
    ctx->pc = 0x12ef50u;
}
