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

// Function: sub_001B78C0
// Address: 0x1b78c0 - 0x1b78f8
void sub_001B78C0_0x1b78c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B78C0_0x1b78c0");
#endif

    switch (ctx->pc) {
        case 0x1b78c0u: goto label_1b78c0;
        case 0x1b78c4u: goto label_1b78c4;
        case 0x1b78c8u: goto label_1b78c8;
        case 0x1b78ccu: goto label_1b78cc;
        case 0x1b78d0u: goto label_1b78d0;
        case 0x1b78d4u: goto label_1b78d4;
        case 0x1b78d8u: goto label_1b78d8;
        case 0x1b78dcu: goto label_1b78dc;
        case 0x1b78e0u: goto label_1b78e0;
        case 0x1b78e4u: goto label_1b78e4;
        case 0x1b78e8u: goto label_1b78e8;
        case 0x1b78ecu: goto label_1b78ec;
        case 0x1b78f0u: goto label_1b78f0;
        case 0x1b78f4u: goto label_1b78f4;
        default: break;
    }

    ctx->pc = 0x1b78c0u;

label_1b78c0:
    // 0x1b78c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b78c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b78c4:
    // 0x1b78c4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1b78c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_1b78c8:
    // 0x1b78c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b78c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b78cc:
    // 0x1b78cc: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1b78ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1b78d0:
    // 0x1b78d0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_1b78d4:
    if (ctx->pc == 0x1B78D4u) {
        ctx->pc = 0x1B78D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B78D0u;
        // 0x1b78d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B78D8u;
        goto label_1b78d8;
    }
    ctx->pc = 0x1B78D0u;
    {
        const bool branch_taken_0x1b78d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B78D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B78D0u;
        // 0x1b78d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b78d0) {
            ctx->pc = 0x1B78ECu;
            goto label_1b78ec;
        }
    }
    ctx->pc = 0x1B78D8u;
label_1b78d8:
    // 0x1b78d8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b78d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b78dc:
    // 0x1b78dc: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x1b78dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1b78e0:
    // 0x1b78e0: 0x1c0f809  jalr        $t6
label_1b78e4:
    if (ctx->pc == 0x1B78E4u) {
        ctx->pc = 0x1B78E8u;
        goto label_1b78e8;
    }
    ctx->pc = 0x1B78E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B78E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B78E0u, 0x1B78E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B78E8u;
label_1b78e8:
    // 0x1b78e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b78e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b78ec:
    // 0x1b78ec: 0x3e00008  jr          $ra
label_1b78f0:
    if (ctx->pc == 0x1B78F0u) {
        ctx->pc = 0x1B78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B78ECu;
        // 0x1b78f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B78F4u;
        goto label_1b78f4;
    }
    ctx->pc = 0x1B78ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B78ECu;
        // 0x1b78f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B78ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B78F4u;
label_1b78f4:
    // 0x1b78f4: 0x0  nop
    ctx->pc = 0x1b78f4u;
    // NOP
    ctx->pc = 0x1b78f8u;
}
