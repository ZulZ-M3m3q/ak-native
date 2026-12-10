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

// Function: sub_001F1E70
// Address: 0x1f1e70 - 0x1f1ec8
void sub_001F1E70_0x1f1e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1E70_0x1f1e70");
#endif

    switch (ctx->pc) {
        case 0x1f1e80u: goto label_1f1e80;
        case 0x1f1e94u: goto label_1f1e94;
        case 0x1f1ea4u: goto label_1f1ea4;
        case 0x1f1eb8u: goto label_1f1eb8;
        default: break;
    }

    ctx->pc = 0x1f1e70u;

    // 0x1f1e70: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x1f1e70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1f1e74: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1E74u;
        // 0x1f1e78: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1E7Cu;
    // 0x1f1e7c: 0x0  nop
    ctx->pc = 0x1f1e7cu;
    // NOP
label_1f1e80:
    // 0x1f1e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f1e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f1e84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f1e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f1e88: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1f1e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1f1e8c: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x1F1E8Cu;
    SET_GPR_U32(ctx, 31, 0x1F1E94u);
    ctx->pc = 0x1F1E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1E8Cu;
    // 0x1f1e90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x1F1E8Cu, 0x1F1E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1E94u;
label_1f1e94:
    // 0x1f1e94: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1E94u;
    {
        const bool branch_taken_0x1f1e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1e94) {
            ctx->pc = 0x1F1E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1E94u;
            // 0x1f1e98: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1EB8u;
            goto label_1f1eb8;
        }
    }
    ctx->pc = 0x1F1E9Cu;
    // 0x1f1e9c: 0xc07f614  jal         func_1FD850
    ctx->pc = 0x1F1E9Cu;
    SET_GPR_U32(ctx, 31, 0x1F1EA4u);
    ctx->pc = 0x1F1EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1E9Cu;
    // 0x1f1ea0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x1F1E9Cu, 0x1F1EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1EA4u;
label_1f1ea4:
    // 0x1f1ea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f1ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1ea8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f1ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f1eac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f1eacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1eb0: 0x807c884  j           func_1F2210
    ctx->pc = 0x1F1EB0u;
    ctx->pc = 0x1F1EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1EB0u;
    // 0x1f1eb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2210u, 0x1F1EB0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F1EB8u;
label_1f1eb8:
    // 0x1f1eb8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f1eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f1ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1EBCu;
        // 0x1f1ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1EC4u;
    // 0x1f1ec4: 0x0  nop
    ctx->pc = 0x1f1ec4u;
    // NOP
    ctx->pc = 0x1f1ec8u;
}
