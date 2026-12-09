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

// Function: sub_0019CEE0
// Address: 0x19cee0 - 0x19cf48
void sub_0019CEE0_0x19cee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CEE0_0x19cee0");
#endif

    switch (ctx->pc) {
        case 0x19cee0u: goto label_19cee0;
        case 0x19cee4u: goto label_19cee4;
        case 0x19cee8u: goto label_19cee8;
        case 0x19ceecu: goto label_19ceec;
        case 0x19cef0u: goto label_19cef0;
        case 0x19cef4u: goto label_19cef4;
        case 0x19cef8u: goto label_19cef8;
        case 0x19cefcu: goto label_19cefc;
        case 0x19cf00u: goto label_19cf00;
        case 0x19cf04u: goto label_19cf04;
        case 0x19cf08u: goto label_19cf08;
        case 0x19cf0cu: goto label_19cf0c;
        case 0x19cf10u: goto label_19cf10;
        case 0x19cf14u: goto label_19cf14;
        case 0x19cf18u: goto label_19cf18;
        case 0x19cf1cu: goto label_19cf1c;
        case 0x19cf20u: goto label_19cf20;
        case 0x19cf24u: goto label_19cf24;
        case 0x19cf28u: goto label_19cf28;
        case 0x19cf2cu: goto label_19cf2c;
        case 0x19cf30u: goto label_19cf30;
        case 0x19cf34u: goto label_19cf34;
        case 0x19cf38u: goto label_19cf38;
        case 0x19cf3cu: goto label_19cf3c;
        case 0x19cf40u: goto label_19cf40;
        case 0x19cf44u: goto label_19cf44;
        default: break;
    }

    ctx->pc = 0x19cee0u;

label_19cee0:
    // 0x19cee0: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x19cee0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_19cee4:
    // 0x19cee4: 0xac850048  sw          $a1, 0x48($a0)
    ctx->pc = 0x19cee4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 5));
label_19cee8:
    // 0x19cee8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19cee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19ceec:
    // 0x19ceec: 0xac8f004c  sw          $t7, 0x4C($a0)
    ctx->pc = 0x19ceecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 15));
label_19cef0:
    // 0x19cef0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x19cef0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_19cef4:
    // 0x19cef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19cef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19cef8:
    // 0x19cef8: 0x1e0382d  daddu       $a3, $t7, $zero
    ctx->pc = 0x19cef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_19cefc:
    // 0x19cefc: 0xac880050  sw          $t0, 0x50($a0)
    ctx->pc = 0x19cefcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 8));
label_19cf00:
    // 0x19cf00: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19cf00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19cf04:
    // 0x19cf04: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_19cf08:
    if (ctx->pc == 0x19CF08u) {
        ctx->pc = 0x19CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF04u;
        // 0x19cf08: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CF0Cu;
        goto label_19cf0c;
    }
    ctx->pc = 0x19CF04u;
    {
        const bool branch_taken_0x19cf04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF04u;
        // 0x19cf08: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf04) {
            ctx->pc = 0x19CF3Cu;
            goto label_19cf3c;
        }
    }
    ctx->pc = 0x19CF0Cu;
label_19cf0c:
    // 0x19cf0c: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x19cf0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_19cf10:
    // 0x19cf10: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x19cf10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
label_19cf14:
    // 0x19cf14: 0x25ef31a0  addiu       $t7, $t7, 0x31A0
    ctx->pc = 0x19cf14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12704));
label_19cf18:
    // 0x19cf18: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x19cf18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_19cf1c:
    // 0x19cf1c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19cf1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_19cf20:
    // 0x19cf20: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x19cf20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_19cf24:
    // 0x19cf24: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x19cf24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_19cf28:
    // 0x19cf28: 0x8de40024  lw          $a0, 0x24($t7)
    ctx->pc = 0x19cf28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_19cf2c:
    // 0x19cf2c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19cf2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19cf30:
    // 0x19cf30: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x19cf30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_19cf34:
    // 0x19cf34: 0x1e0f809  jalr        $t7
label_19cf38:
    if (ctx->pc == 0x19CF38u) {
        ctx->pc = 0x19CF3Cu;
        goto label_19cf3c;
    }
    ctx->pc = 0x19CF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19CF3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CF34u, 0x19CF3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19CF3Cu;
label_19cf3c:
    // 0x19cf3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19cf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19cf40:
    // 0x19cf40: 0x3e00008  jr          $ra
label_19cf44:
    if (ctx->pc == 0x19CF44u) {
        ctx->pc = 0x19CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF40u;
        // 0x19cf44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CF48u;
        goto label_fallthrough_0x19cf40;
    }
    ctx->pc = 0x19CF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF40u;
        // 0x19cf44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x19cf40:
    ctx->pc = 0x19CF48u;
}
