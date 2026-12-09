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

// Function: sub_0024CF38
// Address: 0x24cf38 - 0x24cf70
void sub_0024CF38_0x24cf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024CF38_0x24cf38");
#endif

    switch (ctx->pc) {
        case 0x24cf4cu: goto label_24cf4c;
        case 0x24cf64u: goto label_24cf64;
        default: break;
    }

    ctx->pc = 0x24cf38u;

    // 0x24cf38: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x24cf38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24cf3c: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x24CF3Cu;
    {
        const bool branch_taken_0x24cf3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x24cf3c) {
            ctx->pc = 0x24CF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24CF3Cu;
            // 0x24cf40: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24CF64u;
            goto label_24cf64;
        }
    }
    ctx->pc = 0x24CF44u;
    // 0x24cf44: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x24cf44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x24cf48: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x24cf48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_24cf4c:
    // 0x24cf4c: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x24cf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x24cf50: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x24cf50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x24cf54: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x24cf54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x24cf58: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x24cf58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x24cf5c: 0x3e00008  jr          $ra
    ctx->pc = 0x24CF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF5Cu;
        // 0x24cf60: 0xac8f0010  sw          $t7, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CF64u;
label_24cf64:
    // 0x24cf64: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x24cf64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x24cf68: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x24CF68u;
    {
        const bool branch_taken_0x24cf68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CF68u;
        // 0x24cf6c: 0xade50004  sw          $a1, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cf68) {
            ctx->pc = 0x24CF4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24cf4c;
        }
    }
    ctx->pc = 0x24CF70u;
}
