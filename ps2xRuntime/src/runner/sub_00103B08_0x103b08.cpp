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

// Function: sub_00103B08
// Address: 0x103b08 - 0x103ba8
void sub_00103B08_0x103b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103B08_0x103b08");
#endif

    switch (ctx->pc) {
        case 0x103b30u: goto label_103b30;
        case 0x103b58u: goto label_103b58;
        case 0x103b64u: goto label_103b64;
        case 0x103b74u: goto label_103b74;
        case 0x103b84u: goto label_103b84;
        case 0x103b94u: goto label_103b94;
        default: break;
    }

    ctx->pc = 0x103b08u;

    // 0x103b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x103b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x103b0c: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x103b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x103b10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103b14: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x103b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x103b18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x103b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x103b1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103b20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x103b20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103b24: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x103b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x103b28: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x103B28u;
    SET_GPR_U32(ctx, 31, 0x103B30u);
    ctx->pc = 0x103B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103B28u;
    // 0x103b2c: 0x24840f0c  addiu       $a0, $a0, 0xF0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3852));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x103B28u, 0x103B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103B30u;
label_103b30:
    // 0x103b30: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x103b30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x103b34: 0x2dcf0008  sltiu       $t7, $t6, 0x8
    ctx->pc = 0x103b34u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x103b38: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x103B38u;
    {
        const bool branch_taken_0x103b38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x103B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B38u;
        // 0x103b3c: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103b38) {
            ctx->pc = 0x103B64u;
            goto label_103b64;
        }
    }
    ctx->pc = 0x103B40u;
    // 0x103b40: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x103b40u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x103b44: 0x25ce35f4  addiu       $t6, $t6, 0x35F4
    ctx->pc = 0x103b44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13812));
    // 0x103b48: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x103b48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x103b4c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x103b4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x103b50: 0x1a00008  jr          $t5
    ctx->pc = 0x103B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x103B58u: goto label_103b58;
            case 0x103B64u: goto label_103b64;
            case 0x103B74u: goto label_103b74;
            case 0x103B84u: goto label_103b84;
            case 0x103B94u: goto label_103b94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103B50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x103B58u;
label_103b58:
    // 0x103b58: 0x8e0f0f0c  lw          $t7, 0xF0C($s0)
    ctx->pc = 0x103b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3852)));
    // 0x103b5c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x103b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103b60: 0xae0f0f0c  sw          $t7, 0xF0C($s0)
    ctx->pc = 0x103b60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3852), GPR_U32(ctx, 15));
label_103b64:
    // 0x103b64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103b64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103b68: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x103b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x103b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x103B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B6Cu;
        // 0x103b70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103B74u;
label_103b74:
    // 0x103b74: 0x8e0f0f10  lw          $t7, 0xF10($s0)
    ctx->pc = 0x103b74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3856)));
    // 0x103b78: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x103b78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103b7c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x103B7Cu;
    {
        const bool branch_taken_0x103b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B7Cu;
        // 0x103b80: 0xae0f0f10  sw          $t7, 0xF10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3856), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103b7c) {
            ctx->pc = 0x103B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103b64;
        }
    }
    ctx->pc = 0x103B84u;
label_103b84:
    // 0x103b84: 0x8e0f0f14  lw          $t7, 0xF14($s0)
    ctx->pc = 0x103b84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3860)));
    // 0x103b88: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x103b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103b8c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x103B8Cu;
    {
        const bool branch_taken_0x103b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B8Cu;
        // 0x103b90: 0xae0f0f14  sw          $t7, 0xF14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3860), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103b8c) {
            ctx->pc = 0x103B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103b64;
        }
    }
    ctx->pc = 0x103B94u;
label_103b94:
    // 0x103b94: 0x8e0f0f18  lw          $t7, 0xF18($s0)
    ctx->pc = 0x103b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3864)));
    // 0x103b98: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x103b98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x103b9c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x103B9Cu;
    {
        const bool branch_taken_0x103b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103B9Cu;
        // 0x103ba0: 0xae0f0f18  sw          $t7, 0xF18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3864), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103b9c) {
            ctx->pc = 0x103B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103b64;
        }
    }
    ctx->pc = 0x103BA4u;
    // 0x103ba4: 0x0  nop
    ctx->pc = 0x103ba4u;
    // NOP
    ctx->pc = 0x103ba8u;
}
