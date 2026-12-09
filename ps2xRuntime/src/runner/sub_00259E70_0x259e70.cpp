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

// Function: sub_00259E70
// Address: 0x259e70 - 0x259e98
void sub_00259E70_0x259e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259E70_0x259e70");
#endif

    switch (ctx->pc) {
        case 0x259e70u: goto label_259e70;
        case 0x259e74u: goto label_259e74;
        case 0x259e78u: goto label_259e78;
        case 0x259e7cu: goto label_259e7c;
        case 0x259e80u: goto label_259e80;
        case 0x259e84u: goto label_259e84;
        case 0x259e88u: goto label_259e88;
        case 0x259e8cu: goto label_259e8c;
        case 0x259e90u: goto label_259e90;
        case 0x259e94u: goto label_259e94;
        default: break;
    }

    ctx->pc = 0x259e70u;

label_259e70:
    // 0x259e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_259e74:
    // 0x259e74: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x259e74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_259e78:
    // 0x259e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_259e7c:
    // 0x259e7c: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x259e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_259e80:
    // 0x259e80: 0x40f809  jalr        $v0
label_259e84:
    if (ctx->pc == 0x259E84u) {
        ctx->pc = 0x259E88u;
        goto label_259e88;
    }
    ctx->pc = 0x259E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x259E88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259E80u, 0x259E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x259E88u;
label_259e88:
    // 0x259e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_259e8c:
    // 0x259e8c: 0x3e00008  jr          $ra
label_259e90:
    if (ctx->pc == 0x259E90u) {
        ctx->pc = 0x259E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E8Cu;
        // 0x259e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259E94u;
        goto label_259e94;
    }
    ctx->pc = 0x259E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E8Cu;
        // 0x259e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259E94u;
label_259e94:
    // 0x259e94: 0x0  nop
    ctx->pc = 0x259e94u;
    // NOP
    ctx->pc = 0x259e98u;
}
