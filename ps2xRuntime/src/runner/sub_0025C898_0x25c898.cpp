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

// Function: sub_0025C898
// Address: 0x25c898 - 0x25c8c0
void sub_0025C898_0x25c898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C898_0x25c898");
#endif

    switch (ctx->pc) {
        case 0x25c898u: goto label_25c898;
        case 0x25c89cu: goto label_25c89c;
        case 0x25c8a0u: goto label_25c8a0;
        case 0x25c8a4u: goto label_25c8a4;
        case 0x25c8a8u: goto label_25c8a8;
        case 0x25c8acu: goto label_25c8ac;
        case 0x25c8b0u: goto label_25c8b0;
        case 0x25c8b4u: goto label_25c8b4;
        case 0x25c8b8u: goto label_25c8b8;
        case 0x25c8bcu: goto label_25c8bc;
        default: break;
    }

    ctx->pc = 0x25c898u;

label_25c898:
    // 0x25c898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25c89c:
    // 0x25c89c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25c89cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25c8a0:
    // 0x25c8a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25c8a4:
    // 0x25c8a4: 0x8dc20010  lw          $v0, 0x10($t6)
    ctx->pc = 0x25c8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_25c8a8:
    // 0x25c8a8: 0x40f809  jalr        $v0
label_25c8ac:
    if (ctx->pc == 0x25C8ACu) {
        ctx->pc = 0x25C8B0u;
        goto label_25c8b0;
    }
    ctx->pc = 0x25C8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25C8B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C8A8u, 0x25C8B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C8B0u;
label_25c8b0:
    // 0x25c8b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c8b4:
    // 0x25c8b4: 0x3e00008  jr          $ra
label_25c8b8:
    if (ctx->pc == 0x25C8B8u) {
        ctx->pc = 0x25C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8B4u;
        // 0x25c8b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C8BCu;
        goto label_25c8bc;
    }
    ctx->pc = 0x25C8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8B4u;
        // 0x25c8b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C8BCu;
label_25c8bc:
    // 0x25c8bc: 0x0  nop
    ctx->pc = 0x25c8bcu;
    // NOP
    ctx->pc = 0x25c8c0u;
}
