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

// Function: sub_001ED280
// Address: 0x1ed280 - 0x1ed2d0
void sub_001ED280_0x1ed280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED280_0x1ed280");
#endif

    switch (ctx->pc) {
        case 0x1ed2a8u: goto label_1ed2a8;
        default: break;
    }

    ctx->pc = 0x1ed280u;

    // 0x1ed280: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ed280u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ed284: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed284u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed288: 0x8dcf1374  lw          $t7, 0x1374($t6)
    ctx->pc = 0x1ed288u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x341374u));
    // 0x1ed28c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ed28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ed290: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1ed290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1ed294: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ED294u;
    {
        const bool branch_taken_0x1ed294 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED294u;
        // 0x1ed298: 0xadcf1374  sw          $t7, 0x1374($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4980), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed294) {
            ctx->pc = 0x1ED2A8u;
            goto label_1ed2a8;
        }
    }
    ctx->pc = 0x1ED29Cu;
    // 0x1ed29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ed29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed2a0: 0x807b406  j           func_1ED018
    ctx->pc = 0x1ED2A0u;
    ctx->pc = 0x1ED2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED2A0u;
    // 0x1ed2a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED018u;
    sub_001ED018_0x1ed018(rdram, ctx, runtime); return;
    ctx->pc = 0x1ED2A8u;
label_1ed2a8:
    // 0x1ed2a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ed2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED2ACu;
        // 0x1ed2b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED2B4u;
    // 0x1ed2b4: 0x0  nop
    ctx->pc = 0x1ed2b4u;
    // NOP
    // 0x1ed2b8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1ed2b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1ed2bc: 0x8dee137c  lw          $t6, 0x137C($t7)
    ctx->pc = 0x1ed2bcu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34137Cu));
    // 0x1ed2c0: 0x25c20004  addiu       $v0, $t6, 0x4
    ctx->pc = 0x1ed2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x1ed2c4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1ed2c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1ed2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED2C8u;
        // 0x1ed2cc: 0xadee137c  sw          $t6, 0x137C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4988), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED2D0u;
}
