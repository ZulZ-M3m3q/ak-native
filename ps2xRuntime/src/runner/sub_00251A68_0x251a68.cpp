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

// Function: sub_00251A68
// Address: 0x251a68 - 0x251a90
void sub_00251A68_0x251a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251A68_0x251a68");
#endif

    switch (ctx->pc) {
        case 0x251a68u: goto label_251a68;
        case 0x251a6cu: goto label_251a6c;
        case 0x251a70u: goto label_251a70;
        case 0x251a74u: goto label_251a74;
        case 0x251a78u: goto label_251a78;
        case 0x251a7cu: goto label_251a7c;
        case 0x251a80u: goto label_251a80;
        case 0x251a84u: goto label_251a84;
        case 0x251a88u: goto label_251a88;
        case 0x251a8cu: goto label_251a8c;
        default: break;
    }

    ctx->pc = 0x251a68u;

label_251a68:
    // 0x251a68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_251a6c:
    // 0x251a6c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x251a6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_251a70:
    // 0x251a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_251a74:
    // 0x251a74: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x251a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_251a78:
    // 0x251a78: 0x40f809  jalr        $v0
label_251a7c:
    if (ctx->pc == 0x251A7Cu) {
        ctx->pc = 0x251A80u;
        goto label_251a80;
    }
    ctx->pc = 0x251A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x251A80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251A78u, 0x251A80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251A80u;
label_251a80:
    // 0x251a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251a84:
    // 0x251a84: 0x3e00008  jr          $ra
label_251a88:
    if (ctx->pc == 0x251A88u) {
        ctx->pc = 0x251A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A84u;
        // 0x251a88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251A8Cu;
        goto label_251a8c;
    }
    ctx->pc = 0x251A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A84u;
        // 0x251a88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251A8Cu;
label_251a8c:
    // 0x251a8c: 0x0  nop
    ctx->pc = 0x251a8cu;
    // NOP
    ctx->pc = 0x251a90u;
}
