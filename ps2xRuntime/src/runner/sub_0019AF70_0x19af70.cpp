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

// Function: sub_0019AF70
// Address: 0x19af70 - 0x19afb0
void sub_0019AF70_0x19af70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AF70_0x19af70");
#endif

    switch (ctx->pc) {
        case 0x19af94u: goto label_19af94;
        case 0x19af9cu: goto label_19af9c;
        case 0x19afa4u: goto label_19afa4;
        default: break;
    }

    ctx->pc = 0x19af70u;

    // 0x19af70: 0x2caf000d  sltiu       $t7, $a1, 0xD
    ctx->pc = 0x19af70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x19af74: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x19AF74u;
    {
        const bool branch_taken_0x19af74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF74u;
        // 0x19af78: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19af74) {
            ctx->pc = 0x19AF9Cu;
            goto label_19af9c;
        }
    }
    ctx->pc = 0x19AF7Cu;
    // 0x19af7c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x19af7cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19af80: 0x25cebf44  addiu       $t6, $t6, -0x40BC
    ctx->pc = 0x19af80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294950724));
    // 0x19af84: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x19af84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x19af88: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x19af88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19af8c: 0x1a00008  jr          $t5
    ctx->pc = 0x19AF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x19AF94u: goto label_19af94;
            case 0x19AF9Cu: goto label_19af9c;
            case 0x19AFA4u: goto label_19afa4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AF8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19AF94u;
label_19af94:
    // 0x19af94: 0x3e00008  jr          $ra
    ctx->pc = 0x19AF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF94u;
        // 0x19af98: 0x240204a0  addiu       $v0, $zero, 0x4A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1184));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AF9Cu;
label_19af9c:
    // 0x19af9c: 0x3e00008  jr          $ra
    ctx->pc = 0x19AF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AF9Cu;
        // 0x19afa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AFA4u;
label_19afa4:
    // 0x19afa4: 0x3e00008  jr          $ra
    ctx->pc = 0x19AFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFA4u;
        // 0x19afa8: 0x240203f0  addiu       $v0, $zero, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AFACu;
    // 0x19afac: 0x0  nop
    ctx->pc = 0x19afacu;
    // NOP
    ctx->pc = 0x19afb0u;
}
