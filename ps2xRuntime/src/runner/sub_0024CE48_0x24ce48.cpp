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

// Function: sub_0024CE48
// Address: 0x24ce48 - 0x24cea0
void sub_0024CE48_0x24ce48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CE48_0x24ce48");
#endif

    switch (ctx->pc) {
        case 0x24ce60u: goto label_24ce60;
        case 0x24ce70u: goto label_24ce70;
        case 0x24ce8cu: goto label_24ce8c;
        default: break;
    }

    ctx->pc = 0x24ce48u;

    // 0x24ce48: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x24ce48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x24ce4c: 0x14af0008  bne         $a1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x24CE4Cu;
    {
        const bool branch_taken_0x24ce4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x24CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE4Cu;
        // 0x24ce50: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce4c) {
            ctx->pc = 0x24CE70u;
            goto label_24ce70;
        }
    }
    ctx->pc = 0x24CE54u;
    // 0x24ce54: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x24ce54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24ce58: 0xadc40000  sw          $a0, 0x0($t6)
    ctx->pc = 0x24ce58u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 4));
    // 0x24ce5c: 0xac8e0004  sw          $t6, 0x4($a0)
    ctx->pc = 0x24ce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
label_24ce60:
    // 0x24ce60: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x24ce60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24ce64: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x24ce64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24ce68: 0x3e00008  jr          $ra
    ctx->pc = 0x24CE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE68u;
        // 0x24ce6c: 0xac8f0014  sw          $t7, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CE70u;
label_24ce70:
    // 0x24ce70: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24ce70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24ce74: 0x54af0005  bnel        $a1, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24CE74u;
    {
        const bool branch_taken_0x24ce74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x24ce74) {
            ctx->pc = 0x24CE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CE74u;
            // 0x24ce78: 0x8cad0000  lw          $t5, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CE8Cu;
            goto label_24ce8c;
        }
    }
    ctx->pc = 0x24CE7Cu;
    // 0x24ce7c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x24ce7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24ce80: 0xadc40004  sw          $a0, 0x4($t6)
    ctx->pc = 0x24ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 4));
    // 0x24ce84: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x24CE84u;
    {
        const bool branch_taken_0x24ce84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE84u;
        // 0x24ce88: 0xac8e0000  sw          $t6, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce84) {
            ctx->pc = 0x24CE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ce60;
        }
    }
    ctx->pc = 0x24CE8Cu;
label_24ce8c:
    // 0x24ce8c: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x24ce8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24ce90: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x24ce90u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x24ce94: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x24ce94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24ce98: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x24CE98u;
    {
        const bool branch_taken_0x24ce98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CE98u;
        // 0x24ce9c: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ce98) {
            ctx->pc = 0x24CE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ce60;
        }
    }
    ctx->pc = 0x24CEA0u;
}
