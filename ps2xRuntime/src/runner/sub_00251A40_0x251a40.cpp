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

// Function: sub_00251A40
// Address: 0x251a40 - 0x251a68
void sub_00251A40_0x251a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251A40_0x251a40");
#endif

    switch (ctx->pc) {
        case 0x251a40u: goto label_251a40;
        case 0x251a44u: goto label_251a44;
        case 0x251a48u: goto label_251a48;
        case 0x251a4cu: goto label_251a4c;
        case 0x251a50u: goto label_251a50;
        case 0x251a54u: goto label_251a54;
        case 0x251a58u: goto label_251a58;
        case 0x251a5cu: goto label_251a5c;
        case 0x251a60u: goto label_251a60;
        case 0x251a64u: goto label_251a64;
        default: break;
    }

    ctx->pc = 0x251a40u;

label_251a40:
    // 0x251a40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_251a44:
    // 0x251a44: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x251a44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_251a48:
    // 0x251a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_251a4c:
    // 0x251a4c: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x251a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_251a50:
    // 0x251a50: 0x40f809  jalr        $v0
label_251a54:
    if (ctx->pc == 0x251A54u) {
        ctx->pc = 0x251A58u;
        goto label_251a58;
    }
    ctx->pc = 0x251A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x251A58u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251A50u, 0x251A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251A58u;
label_251a58:
    // 0x251a58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251a5c:
    // 0x251a5c: 0x3e00008  jr          $ra
label_251a60:
    if (ctx->pc == 0x251A60u) {
        ctx->pc = 0x251A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A5Cu;
        // 0x251a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251A64u;
        goto label_251a64;
    }
    ctx->pc = 0x251A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A5Cu;
        // 0x251a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251A64u;
label_251a64:
    // 0x251a64: 0x0  nop
    ctx->pc = 0x251a64u;
    // NOP
    ctx->pc = 0x251a68u;
}
