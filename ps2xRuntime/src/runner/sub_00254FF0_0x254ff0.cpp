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

// Function: sub_00254FF0
// Address: 0x254ff0 - 0x255018
void sub_00254FF0_0x254ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254FF0_0x254ff0");
#endif

    switch (ctx->pc) {
        case 0x254ff0u: goto label_254ff0;
        case 0x254ff4u: goto label_254ff4;
        case 0x254ff8u: goto label_254ff8;
        case 0x254ffcu: goto label_254ffc;
        case 0x255000u: goto label_255000;
        case 0x255004u: goto label_255004;
        case 0x255008u: goto label_255008;
        case 0x25500cu: goto label_25500c;
        case 0x255010u: goto label_255010;
        case 0x255014u: goto label_255014;
        default: break;
    }

    ctx->pc = 0x254ff0u;

label_254ff0:
    // 0x254ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x254ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_254ff4:
    // 0x254ff4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x254ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_254ff8:
    // 0x254ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x254ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_254ffc:
    // 0x254ffc: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x254ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_255000:
    // 0x255000: 0x40f809  jalr        $v0
label_255004:
    if (ctx->pc == 0x255004u) {
        ctx->pc = 0x255008u;
        goto label_255008;
    }
    ctx->pc = 0x255000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x255008u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255000u, 0x255008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255008u;
label_255008:
    // 0x255008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25500c:
    // 0x25500c: 0x3e00008  jr          $ra
label_255010:
    if (ctx->pc == 0x255010u) {
        ctx->pc = 0x255010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25500Cu;
        // 0x255010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x255014u;
        goto label_255014;
    }
    ctx->pc = 0x25500Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25500Cu;
        // 0x255010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25500Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255014u;
label_255014:
    // 0x255014: 0x0  nop
    ctx->pc = 0x255014u;
    // NOP
    ctx->pc = 0x255018u;
}
