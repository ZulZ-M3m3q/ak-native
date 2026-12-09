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

// Function: sub_001BC870
// Address: 0x1bc870 - 0x1bc8e0
void sub_001BC870_0x1bc870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC870_0x1bc870");
#endif

    switch (ctx->pc) {
        case 0x1bc898u: goto label_1bc898;
        case 0x1bc8a0u: goto label_1bc8a0;
        case 0x1bc8a8u: goto label_1bc8a8;
        case 0x1bc8b0u: goto label_1bc8b0;
        case 0x1bc8b8u: goto label_1bc8b8;
        case 0x1bc8c0u: goto label_1bc8c0;
        case 0x1bc8c8u: goto label_1bc8c8;
        case 0x1bc8d0u: goto label_1bc8d0;
        case 0x1bc8d8u: goto label_1bc8d8;
        default: break;
    }

    ctx->pc = 0x1bc870u;

    // 0x1bc870: 0x30a5000f  andi        $a1, $a1, 0xF
    ctx->pc = 0x1bc870u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1bc874: 0x2caf000a  sltiu       $t7, $a1, 0xA
    ctx->pc = 0x1bc874u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1bc878: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BC878u;
    {
        const bool branch_taken_0x1bc878 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC878u;
        // 0x1bc87c: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc878) {
            ctx->pc = 0x1BC8A0u;
            goto label_1bc8a0;
        }
    }
    ctx->pc = 0x1BC880u;
    // 0x1bc880: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x1bc880u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1bc884: 0x25cee168  addiu       $t6, $t6, -0x1E98
    ctx->pc = 0x1bc884u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294959464));
    // 0x1bc888: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1bc888u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1bc88c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1bc88cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1bc890: 0x1a00008  jr          $t5
    ctx->pc = 0x1BC890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BC898u: goto label_1bc898;
            case 0x1BC8A0u: goto label_1bc8a0;
            case 0x1BC8A8u: goto label_1bc8a8;
            case 0x1BC8B0u: goto label_1bc8b0;
            case 0x1BC8B8u: goto label_1bc8b8;
            case 0x1BC8C0u: goto label_1bc8c0;
            case 0x1BC8C8u: goto label_1bc8c8;
            case 0x1BC8D0u: goto label_1bc8d0;
            case 0x1BC8D8u: goto label_1bc8d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC890u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BC898u;
label_1bc898:
    // 0x1bc898: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC898u;
        // 0x1bc89c: 0x24020048  addiu       $v0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC8A0u;
label_1bc8a0:
    // 0x1bc8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8A0u;
        // 0x1bc8a4: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC8A8u;
label_1bc8a8:
    // 0x1bc8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8A8u;
        // 0x1bc8ac: 0x24020042  addiu       $v0, $zero, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC8B0u;
label_1bc8b0:
    // 0x1bc8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8B0u;
        // 0x1bc8b4: 0x24020089  addiu       $v0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC8B8u;
label_1bc8b8:
    // 0x1bc8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8B8u;
        // 0x1bc8bc: 0x24020081  addiu       $v0, $zero, 0x81 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC8C0u;
label_1bc8c0:
    // 0x1bc8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8C0u;
        // 0x1bc8c4: 0x24020054  addiu       $v0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC8C8u;
label_1bc8c8:
    // 0x1bc8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8C8u;
        // 0x1bc8cc: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC8D0u;
label_1bc8d0:
    // 0x1bc8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8D0u;
        // 0x1bc8d4: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC8D8u;
label_1bc8d8:
    // 0x1bc8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8D8u;
        // 0x1bc8dc: 0x24020098  addiu       $v0, $zero, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC8E0u;
}
