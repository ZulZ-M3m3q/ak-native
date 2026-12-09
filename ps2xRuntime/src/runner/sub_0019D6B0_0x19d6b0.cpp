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

// Function: sub_0019D6B0
// Address: 0x19d6b0 - 0x19d720
void sub_0019D6B0_0x19d6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D6B0_0x19d6b0");
#endif

    switch (ctx->pc) {
        case 0x19d6c0u: goto label_19d6c0;
        case 0x19d6c8u: goto label_19d6c8;
        case 0x19d6f0u: goto label_19d6f0;
        case 0x19d6f8u: goto label_19d6f8;
        default: break;
    }

    ctx->pc = 0x19d6b0u;

    // 0x19d6b0: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x19d6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x19d6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x19D6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6B4u;
        // 0x19d6b8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D6BCu;
    // 0x19d6bc: 0x0  nop
    ctx->pc = 0x19d6bcu;
    // NOP
label_19d6c0:
    // 0x19d6c0: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x19d6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x19d6c4: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x19d6c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19d6c8:
    // 0x19d6c8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19d6c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19d6cc: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x19d6ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x19d6d0: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x19d6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x19d6d4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x19d6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x19d6d8: 0x0  nop
    ctx->pc = 0x19d6d8u;
    // NOP
    // 0x19d6dc: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19D6DCu;
    {
        const bool branch_taken_0x19d6dc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6DCu;
        // 0x19d6e0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6dc) {
            ctx->pc = 0x19D6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d6c8;
        }
    }
    ctx->pc = 0x19D6E4u;
    // 0x19d6e4: 0x3e00008  jr          $ra
    ctx->pc = 0x19D6E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D6E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D6ECu;
    // 0x19d6ec: 0x0  nop
    ctx->pc = 0x19d6ecu;
    // NOP
label_19d6f0:
    // 0x19d6f0: 0x24840070  addiu       $a0, $a0, 0x70
    ctx->pc = 0x19d6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x19d6f4: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x19d6f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_19d6f8:
    // 0x19d6f8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19d6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19d6fc: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x19d6fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x19d700: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x19d700u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x19d704: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x19d704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x19d708: 0x0  nop
    ctx->pc = 0x19d708u;
    // NOP
    // 0x19d70c: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19D70Cu;
    {
        const bool branch_taken_0x19d70c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D70Cu;
        // 0x19d710: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d70c) {
            ctx->pc = 0x19D6F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d6f8;
        }
    }
    ctx->pc = 0x19D714u;
    // 0x19d714: 0x3e00008  jr          $ra
    ctx->pc = 0x19D714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D71Cu;
    // 0x19d71c: 0x0  nop
    ctx->pc = 0x19d71cu;
    // NOP
    ctx->pc = 0x19d720u;
}
