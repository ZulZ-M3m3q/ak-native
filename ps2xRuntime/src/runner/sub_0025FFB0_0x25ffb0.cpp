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

// Function: sub_0025FFB0
// Address: 0x25ffb0 - 0x25ffd8
void sub_0025FFB0_0x25ffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FFB0_0x25ffb0");
#endif

    switch (ctx->pc) {
        case 0x25ffb0u: goto label_25ffb0;
        case 0x25ffb4u: goto label_25ffb4;
        case 0x25ffb8u: goto label_25ffb8;
        case 0x25ffbcu: goto label_25ffbc;
        case 0x25ffc0u: goto label_25ffc0;
        case 0x25ffc4u: goto label_25ffc4;
        case 0x25ffc8u: goto label_25ffc8;
        case 0x25ffccu: goto label_25ffcc;
        case 0x25ffd0u: goto label_25ffd0;
        case 0x25ffd4u: goto label_25ffd4;
        default: break;
    }

    ctx->pc = 0x25ffb0u;

label_25ffb0:
    // 0x25ffb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25ffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25ffb4:
    // 0x25ffb4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25ffb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25ffb8:
    // 0x25ffb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ffb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25ffbc:
    // 0x25ffbc: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x25ffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_25ffc0:
    // 0x25ffc0: 0x40f809  jalr        $v0
label_25ffc4:
    if (ctx->pc == 0x25FFC4u) {
        ctx->pc = 0x25FFC8u;
        goto label_25ffc8;
    }
    ctx->pc = 0x25FFC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25FFC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FFC0u, 0x25FFC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25FFC8u;
label_25ffc8:
    // 0x25ffc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ffc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25ffcc:
    // 0x25ffcc: 0x3e00008  jr          $ra
label_25ffd0:
    if (ctx->pc == 0x25FFD0u) {
        ctx->pc = 0x25FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFCCu;
        // 0x25ffd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FFD4u;
        goto label_25ffd4;
    }
    ctx->pc = 0x25FFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFCCu;
        // 0x25ffd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FFD4u;
label_25ffd4:
    // 0x25ffd4: 0x0  nop
    ctx->pc = 0x25ffd4u;
    // NOP
    ctx->pc = 0x25ffd8u;
}
