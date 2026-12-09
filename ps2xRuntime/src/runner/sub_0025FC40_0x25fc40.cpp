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

// Function: sub_0025FC40
// Address: 0x25fc40 - 0x25fcb0
void sub_0025FC40_0x25fc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FC40_0x25fc40");
#endif

    switch (ctx->pc) {
        case 0x25fc6cu: goto label_25fc6c;
        case 0x25fc78u: goto label_25fc78;
        default: break;
    }

    ctx->pc = 0x25fc40u;

    // 0x25fc40: 0x8c8e0024  lw          $t6, 0x24($a0)
    ctx->pc = 0x25fc40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x25fc44: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x25FC44u;
    {
        const bool branch_taken_0x25fc44 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC44u;
        // 0x25fc48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc44) {
            ctx->pc = 0x25FC70u;
            goto label_25fc70;
        }
    }
    ctx->pc = 0x25FC4Cu;
    // 0x25fc4c: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x25fc4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x25fc50: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x25fc50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25fc54: 0x55af0005  bnel        $t5, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x25FC54u;
    {
        const bool branch_taken_0x25fc54 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        if (branch_taken_0x25fc54) {
            ctx->pc = 0x25FC58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FC54u;
            // 0x25fc58: 0x8c8f0028  lw          $t7, 0x28($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25FC6Cu;
            goto label_25fc6c;
        }
    }
    ctx->pc = 0x25FC5Cu;
    // 0x25fc5c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x25fc5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25fc60: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x25fc60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x25fc64: 0x3e00008  jr          $ra
    ctx->pc = 0x25FC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC64u;
        // 0x25fc68: 0x1ee1023  subu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FC6Cu;
label_25fc6c:
    // 0x25fc6c: 0x1ee1023  subu        $v0, $t7, $t6
    ctx->pc = 0x25fc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_25fc70:
    // 0x25fc70: 0x3e00008  jr          $ra
    ctx->pc = 0x25FC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FC78u;
label_25fc78:
    // 0x25fc78: 0x8c8e002c  lw          $t6, 0x2C($a0)
    ctx->pc = 0x25fc78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x25fc7c: 0xac850024  sw          $a1, 0x24($a0)
    ctx->pc = 0x25fc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
    // 0x25fc80: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x25fc80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x25fc84: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x25fc84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x25fc88: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x25FC88u;
    {
        const bool branch_taken_0x25fc88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC88u;
        // 0x25fc8c: 0xac860028  sw          $a2, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc88) {
            ctx->pc = 0x25FCA4u;
            goto label_25fca4;
        }
    }
    ctx->pc = 0x25FC90u;
    // 0x25fc90: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25FC90u;
    {
        const bool branch_taken_0x25fc90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fc90) {
            ctx->pc = 0x25FCA4u;
            goto label_25fca4;
        }
    }
    ctx->pc = 0x25FC98u;
    // 0x25fc98: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x25FC98u;
    {
        const bool branch_taken_0x25fc98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC98u;
        // 0x25fc9c: 0x35cf0010  ori         $t7, $t6, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc98) {
            ctx->pc = 0x25FCA4u;
            goto label_25fca4;
        }
    }
    ctx->pc = 0x25FCA0u;
    // 0x25fca0: 0xac8f002c  sw          $t7, 0x2C($a0)
    ctx->pc = 0x25fca0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 15));
label_25fca4:
    // 0x25fca4: 0x3e00008  jr          $ra
    ctx->pc = 0x25FCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FCACu;
    // 0x25fcac: 0x0  nop
    ctx->pc = 0x25fcacu;
    // NOP
    ctx->pc = 0x25fcb0u;
}
