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

// Function: sub_0025C050
// Address: 0x25c050 - 0x25c078
void sub_0025C050_0x25c050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C050_0x25c050");
#endif

    switch (ctx->pc) {
        case 0x25c050u: goto label_25c050;
        case 0x25c054u: goto label_25c054;
        case 0x25c058u: goto label_25c058;
        case 0x25c05cu: goto label_25c05c;
        case 0x25c060u: goto label_25c060;
        case 0x25c064u: goto label_25c064;
        case 0x25c068u: goto label_25c068;
        case 0x25c06cu: goto label_25c06c;
        case 0x25c070u: goto label_25c070;
        case 0x25c074u: goto label_25c074;
        default: break;
    }

    ctx->pc = 0x25c050u;

label_25c050:
    // 0x25c050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25c054:
    // 0x25c054: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25c054u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25c058:
    // 0x25c058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25c05c:
    // 0x25c05c: 0x8dc20008  lw          $v0, 0x8($t6)
    ctx->pc = 0x25c05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_25c060:
    // 0x25c060: 0x40f809  jalr        $v0
label_25c064:
    if (ctx->pc == 0x25C064u) {
        ctx->pc = 0x25C068u;
        goto label_25c068;
    }
    ctx->pc = 0x25C060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25C068u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C060u, 0x25C068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C068u;
label_25c068:
    // 0x25c068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c06c:
    // 0x25c06c: 0x3e00008  jr          $ra
label_25c070:
    if (ctx->pc == 0x25C070u) {
        ctx->pc = 0x25C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C06Cu;
        // 0x25c070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C074u;
        goto label_25c074;
    }
    ctx->pc = 0x25C06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C06Cu;
        // 0x25c070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C074u;
label_25c074:
    // 0x25c074: 0x0  nop
    ctx->pc = 0x25c074u;
    // NOP
    ctx->pc = 0x25c078u;
}
