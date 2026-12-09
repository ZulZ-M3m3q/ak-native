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

// Function: sub_001B00B8
// Address: 0x1b00b8 - 0x1b00e0
void sub_001B00B8_0x1b00b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B00B8_0x1b00b8");
#endif

    switch (ctx->pc) {
        case 0x1b00b8u: goto label_1b00b8;
        case 0x1b00bcu: goto label_1b00bc;
        case 0x1b00c0u: goto label_1b00c0;
        case 0x1b00c4u: goto label_1b00c4;
        case 0x1b00c8u: goto label_1b00c8;
        case 0x1b00ccu: goto label_1b00cc;
        case 0x1b00d0u: goto label_1b00d0;
        case 0x1b00d4u: goto label_1b00d4;
        case 0x1b00d8u: goto label_1b00d8;
        case 0x1b00dcu: goto label_1b00dc;
        default: break;
    }

    ctx->pc = 0x1b00b8u;

label_1b00b8:
    // 0x1b00b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b00b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b00bc:
    // 0x1b00bc: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x1b00bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
label_1b00c0:
    // 0x1b00c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b00c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1b00c4:
    // 0x1b00c4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b00c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b00c8:
    // 0x1b00c8: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x1b00c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1b00cc:
    // 0x1b00cc: 0x1c0f809  jalr        $t6
label_1b00d0:
    if (ctx->pc == 0x1B00D0u) {
        ctx->pc = 0x1B00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00CCu;
        // 0x1b00d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B00D4u;
        goto label_1b00d4;
    }
    ctx->pc = 0x1B00CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B00D4u);
        ctx->pc = 0x1B00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00CCu;
        // 0x1b00d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B00CCu, 0x1B00D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B00D4u;
label_1b00d4:
    // 0x1b00d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b00d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b00d8:
    // 0x1b00d8: 0x3e00008  jr          $ra
label_1b00dc:
    if (ctx->pc == 0x1B00DCu) {
        ctx->pc = 0x1B00DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00D8u;
        // 0x1b00dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B00E0u;
        goto label_fallthrough_0x1b00d8;
    }
    ctx->pc = 0x1B00D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B00DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00D8u;
        // 0x1b00dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B00D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b00d8:
    ctx->pc = 0x1B00E0u;
}
