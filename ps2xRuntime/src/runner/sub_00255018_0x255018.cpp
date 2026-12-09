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

// Function: sub_00255018
// Address: 0x255018 - 0x255040
void sub_00255018_0x255018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255018_0x255018");
#endif

    switch (ctx->pc) {
        case 0x255018u: goto label_255018;
        case 0x25501cu: goto label_25501c;
        case 0x255020u: goto label_255020;
        case 0x255024u: goto label_255024;
        case 0x255028u: goto label_255028;
        case 0x25502cu: goto label_25502c;
        case 0x255030u: goto label_255030;
        case 0x255034u: goto label_255034;
        case 0x255038u: goto label_255038;
        case 0x25503cu: goto label_25503c;
        default: break;
    }

    ctx->pc = 0x255018u;

label_255018:
    // 0x255018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25501c:
    // 0x25501c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25501cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_255020:
    // 0x255020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x255020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_255024:
    // 0x255024: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x255024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_255028:
    // 0x255028: 0x40f809  jalr        $v0
label_25502c:
    if (ctx->pc == 0x25502Cu) {
        ctx->pc = 0x255030u;
        goto label_255030;
    }
    ctx->pc = 0x255028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x255030u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255028u, 0x255030u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x255030u;
label_255030:
    // 0x255030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x255030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_255034:
    // 0x255034: 0x3e00008  jr          $ra
label_255038:
    if (ctx->pc == 0x255038u) {
        ctx->pc = 0x255038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255034u;
        // 0x255038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25503Cu;
        goto label_25503c;
    }
    ctx->pc = 0x255034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255034u;
        // 0x255038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25503Cu;
label_25503c:
    // 0x25503c: 0x0  nop
    ctx->pc = 0x25503cu;
    // NOP
    ctx->pc = 0x255040u;
}
