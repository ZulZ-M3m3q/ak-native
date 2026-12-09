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

// Function: sub_0020E0A0
// Address: 0x20e0a0 - 0x20e130
void sub_0020E0A0_0x20e0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E0A0_0x20e0a0");
#endif

    switch (ctx->pc) {
        case 0x20e0bcu: goto label_20e0bc;
        case 0x20e124u: goto label_20e124;
        default: break;
    }

    ctx->pc = 0x20e0a0u;

    // 0x20e0a0: 0x8c850034  lw          $a1, 0x34($a0)
    ctx->pc = 0x20e0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x20e0a4: 0x8ca60040  lw          $a2, 0x40($a1)
    ctx->pc = 0x20e0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x20e0a8: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x20e0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x20e0ac: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E0ACu;
    {
        const bool branch_taken_0x20e0ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e0ac) {
            ctx->pc = 0x20E0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E0ACu;
            // 0x20e0b0: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E0BCu;
            goto label_20e0bc;
        }
    }
    ctx->pc = 0x20E0B4u;
    // 0x20e0b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20E0B4u;
    {
        const bool branch_taken_0x20e0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E0B4u;
        // 0x20e0b8: 0xacc5000c  sw          $a1, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e0b4) {
            ctx->pc = 0x20E0C0u;
            goto label_20e0c0;
        }
    }
    ctx->pc = 0x20E0BCu;
label_20e0bc:
    // 0x20e0bc: 0xac45003c  sw          $a1, 0x3C($v0)
    ctx->pc = 0x20e0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 5));
label_20e0c0:
    // 0x20e0c0: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x20e0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x20e0c4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x20e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x20e0c8: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x20e0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x20e0cc: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x20e0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x20e0d0: 0xaca3001c  sw          $v1, 0x1C($a1)
    ctx->pc = 0x20e0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 3));
    // 0x20e0d4: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x20e0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x20e0d8: 0xaca20024  sw          $v0, 0x24($a1)
    ctx->pc = 0x20e0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
    // 0x20e0dc: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x20e0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x20e0e0: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x20e0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x20e0e4: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x20e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x20e0e8: 0xaca20028  sw          $v0, 0x28($a1)
    ctx->pc = 0x20e0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 2));
    // 0x20e0ec: 0x8c83002c  lw          $v1, 0x2C($a0)
    ctx->pc = 0x20e0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x20e0f0: 0xaca3002c  sw          $v1, 0x2C($a1)
    ctx->pc = 0x20e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 3));
    // 0x20e0f4: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x20e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x20e0f8: 0xaca20030  sw          $v0, 0x30($a1)
    ctx->pc = 0x20e0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 2));
    // 0x20e0fc: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x20e0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20e100: 0xaca30034  sw          $v1, 0x34($a1)
    ctx->pc = 0x20e100u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 3));
    // 0x20e104: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x20e104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e108: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20E108u;
    {
        const bool branch_taken_0x20e108 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x20e108) {
            ctx->pc = 0x20E124u;
            goto label_20e124;
        }
    }
    ctx->pc = 0x20E110u;
    // 0x20e110: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x20e110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x20e114: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E114u;
    {
        const bool branch_taken_0x20e114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e114) {
            ctx->pc = 0x20E124u;
            goto label_20e124;
        }
    }
    ctx->pc = 0x20E11Cu;
    // 0x20e11c: 0x8082cba  j           func_20B2E8
    ctx->pc = 0x20E11Cu;
    ctx->pc = 0x20B2E8u;
    iWakeupThread_0x20b2e8(rdram, ctx, runtime); return;
    ctx->pc = 0x20E124u;
label_20e124:
    // 0x20e124: 0x3e00008  jr          $ra
    ctx->pc = 0x20E124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E12Cu;
    // 0x20e12c: 0x0  nop
    ctx->pc = 0x20e12cu;
    // NOP
    ctx->pc = 0x20e130u;
}
