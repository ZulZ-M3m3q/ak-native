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

// Function: sub_0014E6C0
// Address: 0x14e6c0 - 0x14e718
void sub_0014E6C0_0x14e6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E6C0_0x14e6c0");
#endif

    switch (ctx->pc) {
        case 0x14e6fcu: goto label_14e6fc;
        default: break;
    }

    ctx->pc = 0x14e6c0u;

    // 0x14e6c0: 0x8c8c0028  lw          $t4, 0x28($a0)
    ctx->pc = 0x14e6c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14e6c4: 0x8d8f0058  lw          $t7, 0x58($t4)
    ctx->pc = 0x14e6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 88)));
    // 0x14e6c8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14e6c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14e6cc: 0xae6821  addu        $t5, $a1, $t6
    ctx->pc = 0x14e6ccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x14e6d0: 0x25ae0020  addiu       $t6, $t5, 0x20
    ctx->pc = 0x14e6d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x14e6d4: 0x91cf000c  lbu         $t7, 0xC($t6)
    ctx->pc = 0x14e6d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x14e6d8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x14E6D8u;
    {
        const bool branch_taken_0x14e6d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E6D8u;
        // 0x14e6dc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e6d8) {
            ctx->pc = 0x14E6FCu;
            goto label_14e6fc;
        }
    }
    ctx->pc = 0x14E6E0u;
    // 0x14e6e0: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x14e6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e6e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e6e8: 0xa1ae0030  sb          $t6, 0x30($t5)
    ctx->pc = 0x14e6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 48), (uint8_t)GPR_U32(ctx, 14));
    // 0x14e6ec: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x14e6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x14e6f0: 0x25effff8  addiu       $t7, $t7, -0x8
    ctx->pc = 0x14e6f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967288));
    // 0x14e6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x14E6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E6F4u;
        // 0x14e6f8: 0xac8f0014  sw          $t7, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E6FCu;
label_14e6fc:
    // 0x14e6fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14e6fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e700: 0xa1cf000c  sb          $t7, 0xC($t6)
    ctx->pc = 0x14e700u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 12), (uint8_t)GPR_U32(ctx, 15));
    // 0x14e704: 0x8d8e0058  lw          $t6, 0x58($t4)
    ctx->pc = 0x14e704u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 88)));
    // 0x14e708: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14e708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14e70c: 0xaf7821  addu        $t7, $a1, $t7
    ctx->pc = 0x14e70cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x14e710: 0x3e00008  jr          $ra
    ctx->pc = 0x14E710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E710u;
        // 0x14e714: 0xa1e00030  sb          $zero, 0x30($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 48), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E718u;
}
