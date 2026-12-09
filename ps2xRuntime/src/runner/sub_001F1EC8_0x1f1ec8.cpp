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

// Function: sub_001F1EC8
// Address: 0x1f1ec8 - 0x1f1f10
void sub_001F1EC8_0x1f1ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1EC8_0x1f1ec8");
#endif

    switch (ctx->pc) {
        case 0x1f1edcu: goto label_1f1edc;
        case 0x1f1eecu: goto label_1f1eec;
        case 0x1f1f00u: goto label_1f1f00;
        default: break;
    }

    ctx->pc = 0x1f1ec8u;

    // 0x1f1ec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f1ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f1ecc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f1eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f1ed0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1f1ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1f1ed4: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x1F1ED4u;
    SET_GPR_U32(ctx, 31, 0x1F1EDCu);
    ctx->pc = 0x1F1ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1ED4u;
    // 0x1f1ed8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x1F1ED4u, 0x1F1EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1EDCu;
label_1f1edc:
    // 0x1f1edc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1EDCu;
    {
        const bool branch_taken_0x1f1edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1edc) {
            ctx->pc = 0x1F1EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1EDCu;
            // 0x1f1ee0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1F00u;
            goto label_1f1f00;
        }
    }
    ctx->pc = 0x1F1EE4u;
    // 0x1f1ee4: 0xc07f614  jal         func_1FD850
    ctx->pc = 0x1F1EE4u;
    SET_GPR_U32(ctx, 31, 0x1F1EECu);
    ctx->pc = 0x1F1EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1EE4u;
    // 0x1f1ee8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x1F1EE4u, 0x1F1EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1EECu;
label_1f1eec:
    // 0x1f1eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f1eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ef0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f1ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f1ef4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f1ef4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1ef8: 0x807c884  j           func_1F2210
    ctx->pc = 0x1F1EF8u;
    ctx->pc = 0x1F1EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1EF8u;
    // 0x1f1efc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2210u, 0x1F1EF8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F1F00u;
label_1f1f00:
    // 0x1f1f00: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f1f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f1f04: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1F04u;
        // 0x1f1f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1F0Cu;
    // 0x1f1f0c: 0x0  nop
    ctx->pc = 0x1f1f0cu;
    // NOP
    ctx->pc = 0x1f1f10u;
}
