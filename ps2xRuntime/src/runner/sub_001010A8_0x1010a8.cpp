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

// Function: sub_001010A8
// Address: 0x1010a8 - 0x1010e8
void sub_001010A8_0x1010a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001010A8_0x1010a8");
#endif

    switch (ctx->pc) {
        case 0x1010d0u: goto label_1010d0;
        default: break;
    }

    ctx->pc = 0x1010a8u;

    // 0x1010a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1010a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1010ac: 0x8f8f8038  lw          $t7, -0x7FC8($gp)
    ctx->pc = 0x1010acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934584)));
    // 0x1010b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1010b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1010b4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1010B4u;
    {
        const bool branch_taken_0x1010b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1010B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1010B4u;
        // 0x1010b8: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1010b4) {
            ctx->pc = 0x1010D0u;
            goto label_1010d0;
        }
    }
    ctx->pc = 0x1010BCu;
    // 0x1010bc: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1010bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1010c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1010c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1010c4: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x1010c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x1010c8: 0x8059c30  j           func_1670C0
    ctx->pc = 0x1010C8u;
    ctx->pc = 0x1010CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1010C8u;
    // 0x1010cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1670C0u;
    sub_001670C0_0x1670c0(rdram, ctx, runtime); return;
    ctx->pc = 0x1010D0u;
label_1010d0:
    // 0x1010d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1010d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1010d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1010D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1010D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1010D4u;
        // 0x1010d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1010D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1010DCu;
    // 0x1010dc: 0x0  nop
    ctx->pc = 0x1010dcu;
    // NOP
    // 0x1010e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1010E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1010E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1010E0u;
        // 0x1010e4: 0x9382803c  lbu         $v0, -0x7FC4($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934588)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1010E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1010E8u;
}
