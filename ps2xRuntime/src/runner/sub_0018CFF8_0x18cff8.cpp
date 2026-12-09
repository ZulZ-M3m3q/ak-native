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

// Function: sub_0018CFF8
// Address: 0x18cff8 - 0x18d040
void sub_0018CFF8_0x18cff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CFF8_0x18cff8");
#endif

    switch (ctx->pc) {
        case 0x18d008u: goto label_18d008;
        case 0x18d018u: goto label_18d018;
        default: break;
    }

    ctx->pc = 0x18cff8u;

    // 0x18cff8: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18cff8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18cffc: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x18cffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18d000: 0x3e00008  jr          $ra
    ctx->pc = 0x18D000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D000u;
        // 0x18d004: 0x84820008  lh          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D008u;
label_18d008:
    // 0x18d008: 0xaf849c20  sw          $a0, -0x63E0($gp)
    ctx->pc = 0x18d008u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941728), GPR_U32(ctx, 4));
    // 0x18d00c: 0x18a00009  blez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x18D00Cu;
    {
        const bool branch_taken_0x18d00c = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x18D010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D00Cu;
        // 0x18d010: 0xaf859c24  sw          $a1, -0x63DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941732), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d00c) {
            ctx->pc = 0x18D034u;
            goto label_18d034;
        }
    }
    ctx->pc = 0x18D014u;
    // 0x18d014: 0x24840104  addiu       $a0, $a0, 0x104
    ctx->pc = 0x18d014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 260));
label_18d018:
    // 0x18d018: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x18d018u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x18d01c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x18d01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x18d020: 0x0  nop
    ctx->pc = 0x18d020u;
    // NOP
    // 0x18d024: 0x0  nop
    ctx->pc = 0x18d024u;
    // NOP
    // 0x18d028: 0x0  nop
    ctx->pc = 0x18d028u;
    // NOP
    // 0x18d02c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18D02Cu;
    {
        const bool branch_taken_0x18d02c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D02Cu;
        // 0x18d030: 0x24840108  addiu       $a0, $a0, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d02c) {
            ctx->pc = 0x18D018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d018;
        }
    }
    ctx->pc = 0x18D034u;
label_18d034:
    // 0x18d034: 0x3e00008  jr          $ra
    ctx->pc = 0x18D034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D03Cu;
    // 0x18d03c: 0x0  nop
    ctx->pc = 0x18d03cu;
    // NOP
    ctx->pc = 0x18d040u;
}
