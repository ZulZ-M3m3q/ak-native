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

// Function: sub_0025C078
// Address: 0x25c078 - 0x25c0a0
void sub_0025C078_0x25c078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C078_0x25c078");
#endif

    switch (ctx->pc) {
        case 0x25c078u: goto label_25c078;
        case 0x25c07cu: goto label_25c07c;
        case 0x25c080u: goto label_25c080;
        case 0x25c084u: goto label_25c084;
        case 0x25c088u: goto label_25c088;
        case 0x25c08cu: goto label_25c08c;
        case 0x25c090u: goto label_25c090;
        case 0x25c094u: goto label_25c094;
        case 0x25c098u: goto label_25c098;
        case 0x25c09cu: goto label_25c09c;
        default: break;
    }

    ctx->pc = 0x25c078u;

label_25c078:
    // 0x25c078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25c07c:
    // 0x25c07c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25c07cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25c080:
    // 0x25c080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25c084:
    // 0x25c084: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x25c084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_25c088:
    // 0x25c088: 0x40f809  jalr        $v0
label_25c08c:
    if (ctx->pc == 0x25C08Cu) {
        ctx->pc = 0x25C090u;
        goto label_25c090;
    }
    ctx->pc = 0x25C088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25C090u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C088u, 0x25C090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C090u;
label_25c090:
    // 0x25c090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c094:
    // 0x25c094: 0x3e00008  jr          $ra
label_25c098:
    if (ctx->pc == 0x25C098u) {
        ctx->pc = 0x25C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C094u;
        // 0x25c098: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C09Cu;
        goto label_25c09c;
    }
    ctx->pc = 0x25C094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C094u;
        // 0x25c098: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C09Cu;
label_25c09c:
    // 0x25c09c: 0x0  nop
    ctx->pc = 0x25c09cu;
    // NOP
    ctx->pc = 0x25c0a0u;
}
