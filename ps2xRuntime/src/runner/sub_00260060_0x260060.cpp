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

// Function: sub_00260060
// Address: 0x260060 - 0x260098
void sub_00260060_0x260060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260060_0x260060");
#endif

    switch (ctx->pc) {
        case 0x260060u: goto label_260060;
        case 0x260064u: goto label_260064;
        case 0x260068u: goto label_260068;
        case 0x26006cu: goto label_26006c;
        case 0x260070u: goto label_260070;
        case 0x260074u: goto label_260074;
        case 0x260078u: goto label_260078;
        case 0x26007cu: goto label_26007c;
        case 0x260080u: goto label_260080;
        case 0x260084u: goto label_260084;
        case 0x260088u: goto label_260088;
        case 0x26008cu: goto label_26008c;
        case 0x260090u: goto label_260090;
        case 0x260094u: goto label_260094;
        default: break;
    }

    ctx->pc = 0x260060u;

label_260060:
    // 0x260060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_260064:
    // 0x260064: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x260064u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_260068:
    // 0x260068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x260068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26006c:
    // 0x26006c: 0x8dc20018  lw          $v0, 0x18($t6)
    ctx->pc = 0x26006cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_260070:
    // 0x260070: 0x40f809  jalr        $v0
label_260074:
    if (ctx->pc == 0x260074u) {
        ctx->pc = 0x260078u;
        goto label_260078;
    }
    ctx->pc = 0x260070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x260078u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260070u, 0x260078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x260078u;
label_260078:
    // 0x260078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26007c:
    // 0x26007c: 0x3e00008  jr          $ra
label_260080:
    if (ctx->pc == 0x260080u) {
        ctx->pc = 0x260080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26007Cu;
        // 0x260080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260084u;
        goto label_260084;
    }
    ctx->pc = 0x26007Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26007Cu;
        // 0x260080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26007Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260084u;
label_260084:
    // 0x260084: 0x0  nop
    ctx->pc = 0x260084u;
    // NOP
label_260088:
    // 0x260088: 0x3e00008  jr          $ra
label_26008c:
    if (ctx->pc == 0x26008Cu) {
        ctx->pc = 0x26008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260088u;
        // 0x26008c: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260090u;
        goto label_260090;
    }
    ctx->pc = 0x260088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260088u;
        // 0x26008c: 0x8c82001c  lw          $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260090u;
label_260090:
    // 0x260090: 0x3e00008  jr          $ra
label_260094:
    if (ctx->pc == 0x260094u) {
        ctx->pc = 0x260094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260090u;
        // 0x260094: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260098u;
        goto label_fallthrough_0x260090;
    }
    ctx->pc = 0x260090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260090u;
        // 0x260094: 0x8c820018  lw          $v0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x260090:
    ctx->pc = 0x260098u;
}
