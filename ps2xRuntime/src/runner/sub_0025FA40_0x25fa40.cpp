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

// Function: sub_0025FA40
// Address: 0x25fa40 - 0x25fa80
void sub_0025FA40_0x25fa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FA40_0x25fa40");
#endif

    ctx->pc = 0x25fa40u;

    // 0x25fa40: 0x8c8e002c  lw          $t6, 0x2C($a0)
    ctx->pc = 0x25fa40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x25fa44: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x25fa44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x25fa48: 0xac860018  sw          $a2, 0x18($a0)
    ctx->pc = 0x25fa48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
    // 0x25fa4c: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x25fa4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x25fa50: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x25FA50u;
    {
        const bool branch_taken_0x25fa50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA50u;
        // 0x25fa54: 0xac87001c  sw          $a3, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fa50) {
            ctx->pc = 0x25FA74u;
            goto label_25fa74;
        }
    }
    ctx->pc = 0x25FA58u;
    // 0x25fa58: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x25FA58u;
    {
        const bool branch_taken_0x25fa58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fa58) {
            ctx->pc = 0x25FA74u;
            goto label_25fa74;
        }
    }
    ctx->pc = 0x25FA60u;
    // 0x25fa60: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x25FA60u;
    {
        const bool branch_taken_0x25fa60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fa60) {
            ctx->pc = 0x25FA74u;
            goto label_25fa74;
        }
    }
    ctx->pc = 0x25FA68u;
    // 0x25fa68: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x25FA68u;
    {
        const bool branch_taken_0x25fa68 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA68u;
        // 0x25fa6c: 0x35cf0008  ori         $t7, $t6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fa68) {
            ctx->pc = 0x25FA74u;
            goto label_25fa74;
        }
    }
    ctx->pc = 0x25FA70u;
    // 0x25fa70: 0xac8f002c  sw          $t7, 0x2C($a0)
    ctx->pc = 0x25fa70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 15));
label_25fa74:
    // 0x25fa74: 0x3e00008  jr          $ra
    ctx->pc = 0x25FA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FA7Cu;
    // 0x25fa7c: 0x0  nop
    ctx->pc = 0x25fa7cu;
    // NOP
    ctx->pc = 0x25fa80u;
}
