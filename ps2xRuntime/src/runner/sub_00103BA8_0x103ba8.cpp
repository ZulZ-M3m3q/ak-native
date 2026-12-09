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

// Function: sub_00103BA8
// Address: 0x103ba8 - 0x103ce0
void sub_00103BA8_0x103ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103BA8_0x103ba8");
#endif

    switch (ctx->pc) {
        case 0x103bd4u: goto label_103bd4;
        case 0x103bf8u: goto label_103bf8;
        case 0x103c0cu: goto label_103c0c;
        case 0x103c20u: goto label_103c20;
        case 0x103c38u: goto label_103c38;
        case 0x103c40u: goto label_103c40;
        case 0x103c60u: goto label_103c60;
        case 0x103c84u: goto label_103c84;
        case 0x103c98u: goto label_103c98;
        case 0x103cacu: goto label_103cac;
        case 0x103cc0u: goto label_103cc0;
        default: break;
    }

    ctx->pc = 0x103ba8u;

    // 0x103ba8: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x103ba8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x103bac: 0x2dcf0008  sltiu       $t7, $t6, 0x8
    ctx->pc = 0x103bacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x103bb0: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x103BB0u;
    {
        const bool branch_taken_0x103bb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x103BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103BB0u;
        // 0x103bb4: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x103bb0) {
            ctx->pc = 0x103C38u;
            goto label_103c38;
        }
    }
    ctx->pc = 0x103BB8u;
    // 0x103bb8: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x103bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x103bbc: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x103bbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x103bc0: 0x25ce3614  addiu       $t6, $t6, 0x3614
    ctx->pc = 0x103bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13844));
    // 0x103bc4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x103bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x103bc8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x103bc8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x103bcc: 0x1a00008  jr          $t5
    ctx->pc = 0x103BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x103BD4u: goto label_103bd4;
            case 0x103C38u: goto label_103c38;
            case 0x103C60u: goto label_103c60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103BCCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x103BD4u;
label_103bd4:
    // 0x103bd4: 0x2caf0005  sltiu       $t7, $a1, 0x5
    ctx->pc = 0x103bd4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x103bd8: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x103BD8u;
    {
        const bool branch_taken_0x103bd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x103BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103BD8u;
        // 0x103bdc: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103bd8) {
            ctx->pc = 0x103C38u;
            goto label_103c38;
        }
    }
    ctx->pc = 0x103BE0u;
    // 0x103be0: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x103be0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x103be4: 0x25ce3634  addiu       $t6, $t6, 0x3634
    ctx->pc = 0x103be4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13876));
    // 0x103be8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x103be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x103bec: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x103becu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x103bf0: 0x1a00008  jr          $t5
    ctx->pc = 0x103BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x103BF8u: goto label_103bf8;
            case 0x103C0Cu: goto label_103c0c;
            case 0x103C20u: goto label_103c20;
            case 0x103C38u: goto label_103c38;
            case 0x103C40u: goto label_103c40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103BF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x103BF8u;
label_103bf8:
    // 0x103bf8: 0x8c8f0f50  lw          $t7, 0xF50($a0)
    ctx->pc = 0x103bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3920)));
    // 0x103bfc: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x103bfcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103c00: 0x1c6780b  movn        $t7, $t6, $a2
    ctx->pc = 0x103c00u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x103c04: 0x3e00008  jr          $ra
    ctx->pc = 0x103C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103C04u;
        // 0x103c08: 0xac8f0f50  sw          $t7, 0xF50($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3920), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103C0Cu;
label_103c0c:
    // 0x103c0c: 0x8c8f0f54  lw          $t7, 0xF54($a0)
    ctx->pc = 0x103c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3924)));
    // 0x103c10: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x103c10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103c14: 0x1c6780b  movn        $t7, $t6, $a2
    ctx->pc = 0x103c14u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x103c18: 0x3e00008  jr          $ra
    ctx->pc = 0x103C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103C18u;
        // 0x103c1c: 0xac8f0f54  sw          $t7, 0xF54($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3924), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103C20u;
label_103c20:
    // 0x103c20: 0x8c8f0f58  lw          $t7, 0xF58($a0)
    ctx->pc = 0x103c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3928)));
    // 0x103c24: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x103c24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103c28: 0x1c6780b  movn        $t7, $t6, $a2
    ctx->pc = 0x103c28u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x103c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x103C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103C2Cu;
        // 0x103c30: 0xac8f0f58  sw          $t7, 0xF58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3928), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103C34u;
    // 0x103c34: 0x0  nop
    ctx->pc = 0x103c34u;
    // NOP
label_103c38:
    // 0x103c38: 0x3e00008  jr          $ra
    ctx->pc = 0x103C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103C40u;
label_103c40:
    // 0x103c40: 0x8c8f0f28  lw          $t7, 0xF28($a0)
    ctx->pc = 0x103c40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3880)));
    // 0x103c44: 0x8c8e0f20  lw          $t6, 0xF20($a0)
    ctx->pc = 0x103c44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3872)));
    // 0x103c48: 0x25ed0001  addiu       $t5, $t7, 0x1
    ctx->pc = 0x103c48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103c4c: 0x1a6780b  movn        $t7, $t5, $a2
    ctx->pc = 0x103c4cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x103c50: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x103c50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x103c54: 0xac8e0f20  sw          $t6, 0xF20($a0)
    ctx->pc = 0x103c54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3872), GPR_U32(ctx, 14));
    // 0x103c58: 0x3e00008  jr          $ra
    ctx->pc = 0x103C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103C58u;
        // 0x103c5c: 0xac8f0f28  sw          $t7, 0xF28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3880), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103C60u;
label_103c60:
    // 0x103c60: 0x2caf0005  sltiu       $t7, $a1, 0x5
    ctx->pc = 0x103c60u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x103c64: 0x11e0fff4  beqz        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x103C64u;
    {
        const bool branch_taken_0x103c64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x103C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103C64u;
        // 0x103c68: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103c64) {
            ctx->pc = 0x103C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103c38;
        }
    }
    ctx->pc = 0x103C6Cu;
    // 0x103c6c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x103c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x103c70: 0x25ce3648  addiu       $t6, $t6, 0x3648
    ctx->pc = 0x103c70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13896));
    // 0x103c74: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x103c74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x103c78: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x103c78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x103c7c: 0x1a00008  jr          $t5
    ctx->pc = 0x103C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x103C38u: goto label_103c38;
            case 0x103C84u: goto label_103c84;
            case 0x103C98u: goto label_103c98;
            case 0x103CACu: goto label_103cac;
            case 0x103CC0u: goto label_103cc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103C7Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x103C84u;
label_103c84:
    // 0x103c84: 0x8c8f0f60  lw          $t7, 0xF60($a0)
    ctx->pc = 0x103c84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3936)));
    // 0x103c88: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x103c88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103c8c: 0x1c6780b  movn        $t7, $t6, $a2
    ctx->pc = 0x103c8cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x103c90: 0x3e00008  jr          $ra
    ctx->pc = 0x103C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103C90u;
        // 0x103c94: 0xac8f0f60  sw          $t7, 0xF60($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3936), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103C98u;
label_103c98:
    // 0x103c98: 0x8c8f0f64  lw          $t7, 0xF64($a0)
    ctx->pc = 0x103c98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3940)));
    // 0x103c9c: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x103c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103ca0: 0x1c6780b  movn        $t7, $t6, $a2
    ctx->pc = 0x103ca0u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x103ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x103CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103CA4u;
        // 0x103ca8: 0xac8f0f64  sw          $t7, 0xF64($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3940), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103CACu;
label_103cac:
    // 0x103cac: 0x8c8f0f68  lw          $t7, 0xF68($a0)
    ctx->pc = 0x103cacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3944)));
    // 0x103cb0: 0x25ee0001  addiu       $t6, $t7, 0x1
    ctx->pc = 0x103cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103cb4: 0x1c6780b  movn        $t7, $t6, $a2
    ctx->pc = 0x103cb4u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x103cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x103CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103CB8u;
        // 0x103cbc: 0xac8f0f68  sw          $t7, 0xF68($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3944), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103CC0u;
label_103cc0:
    // 0x103cc0: 0x8c8f0f24  lw          $t7, 0xF24($a0)
    ctx->pc = 0x103cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3876)));
    // 0x103cc4: 0x8c8e0f1c  lw          $t6, 0xF1C($a0)
    ctx->pc = 0x103cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3868)));
    // 0x103cc8: 0x25ed0001  addiu       $t5, $t7, 0x1
    ctx->pc = 0x103cc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103ccc: 0x1a6780b  movn        $t7, $t5, $a2
    ctx->pc = 0x103cccu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x103cd0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x103cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x103cd4: 0xac8e0f1c  sw          $t6, 0xF1C($a0)
    ctx->pc = 0x103cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3868), GPR_U32(ctx, 14));
    // 0x103cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x103CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103CD8u;
        // 0x103cdc: 0xac8f0f24  sw          $t7, 0xF24($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 3876), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103CE0u;
}
