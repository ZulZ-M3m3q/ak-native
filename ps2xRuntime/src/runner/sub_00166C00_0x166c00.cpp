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

// Function: sub_00166C00
// Address: 0x166c00 - 0x166c48
void sub_00166C00_0x166c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166C00_0x166c00");
#endif

    switch (ctx->pc) {
        case 0x166c1cu: goto label_166c1c;
        case 0x166c24u: goto label_166c24;
        default: break;
    }

    ctx->pc = 0x166c00u;

    // 0x166c00: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x166c00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x166c04: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x166c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x166c08: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x166C08u;
    {
        const bool branch_taken_0x166c08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x166c08) {
            ctx->pc = 0x166C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166C08u;
            // 0x166c0c: 0x8dee0014  lw          $t6, 0x14($t7) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166C1Cu;
            goto label_166c1c;
        }
    }
    ctx->pc = 0x166C10u;
    // 0x166c10: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x166c10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x166c14: 0x3e00008  jr          $ra
    ctx->pc = 0x166C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C14u;
        // 0x166c18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166C1Cu;
label_166c1c:
    // 0x166c1c: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x166C1Cu;
    {
        const bool branch_taken_0x166c1c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x166C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C1Cu;
        // 0x166c20: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166c1c) {
            ctx->pc = 0x166C40u;
            goto label_166c40;
        }
    }
    ctx->pc = 0x166C24u;
label_166c24:
    // 0x166c24: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x166c24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x166c28: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x166c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166c2c: 0x0  nop
    ctx->pc = 0x166c2cu;
    // NOP
    // 0x166c30: 0x0  nop
    ctx->pc = 0x166c30u;
    // NOP
    // 0x166c34: 0x0  nop
    ctx->pc = 0x166c34u;
    // NOP
    // 0x166c38: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x166C38u;
    {
        const bool branch_taken_0x166c38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x166C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C38u;
        // 0x166c3c: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166c38) {
            ctx->pc = 0x166C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166c24;
        }
    }
    ctx->pc = 0x166C40u;
label_166c40:
    // 0x166c40: 0x3e00008  jr          $ra
    ctx->pc = 0x166C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166C40u;
        // 0x166c44: 0xac450014  sw          $a1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166C48u;
}
