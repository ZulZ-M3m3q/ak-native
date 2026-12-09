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

// Function: sub_0019F0B0
// Address: 0x19f0b0 - 0x19f140
void sub_0019F0B0_0x19f0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F0B0_0x19f0b0");
#endif

    switch (ctx->pc) {
        case 0x19f0b4u: goto label_19f0b4;
        case 0x19f0d8u: goto label_19f0d8;
        case 0x19f0f8u: goto label_19f0f8;
        case 0x19f114u: goto label_19f114;
        default: break;
    }

    ctx->pc = 0x19f0b0u;

    // 0x19f0b0: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x19f0b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_19f0b4:
    // 0x19f0b4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19f0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19f0b8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x19f0b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x19f0bc: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x19f0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x19f0c0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x19f0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x19f0c4: 0x0  nop
    ctx->pc = 0x19f0c4u;
    // NOP
    // 0x19f0c8: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19F0C8u;
    {
        const bool branch_taken_0x19f0c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F0C8u;
        // 0x19f0cc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f0c8) {
            ctx->pc = 0x19F0B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f0b4;
        }
    }
    ctx->pc = 0x19F0D0u;
    // 0x19f0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x19F0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F0D8u;
label_19f0d8:
    // 0x19f0d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f0dc: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x19f0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x19f0e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f0e4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x19f0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x19f0e8: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x19f0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x19f0ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f0f0: 0x8067c3e  j           func_19F0F8
    ctx->pc = 0x19F0F0u;
    ctx->pc = 0x19F0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F0F0u;
    // 0x19f0f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0F8u;
    goto label_19f0f8;
    ctx->pc = 0x19F0F8u;
label_19f0f8:
    // 0x19f0f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19f0f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19f0fc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x19f0fcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f100: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x19f100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x19f104: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x19f104u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    // 0x19f108: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19f108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x19f10c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x19F10Cu;
    {
        const bool branch_taken_0x19f10c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F10Cu;
        // 0x19f110: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f10c) {
            ctx->pc = 0x19F138u;
            goto label_19f138;
        }
    }
    ctx->pc = 0x19F114u;
label_19f114:
    // 0x19f114: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x19f114u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19f118: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x19f118u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x19f11c: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x19f11cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x19f120: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x19f120u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x19f124: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x19f124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x19f128: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19f128u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x19f12c: 0x18f782b  sltu        $t7, $t4, $t7
    ctx->pc = 0x19f12cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x19f130: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19F130u;
    {
        const bool branch_taken_0x19f130 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F130u;
        // 0x19f134: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f130) {
            ctx->pc = 0x19F114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f114;
        }
    }
    ctx->pc = 0x19F138u;
label_19f138:
    // 0x19f138: 0x3e00008  jr          $ra
    ctx->pc = 0x19F138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F140u;
}
