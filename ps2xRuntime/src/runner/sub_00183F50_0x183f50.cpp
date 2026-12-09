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

// Function: sub_00183F50
// Address: 0x183f50 - 0x183f98
void sub_00183F50_0x183f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183F50_0x183f50");
#endif

    switch (ctx->pc) {
        case 0x183f6cu: goto label_183f6c;
        default: break;
    }

    ctx->pc = 0x183f50u;

    // 0x183f50: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x183f50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183f54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x183f54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183f58: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x183f58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x183f5c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x183f5cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183f60: 0x25ed0050  addiu       $t5, $t7, 0x50
    ctx->pc = 0x183f60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x183f64: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x183f64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183f68: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x183f68u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x408BF0u));
label_183f6c:
    // 0x183f6c: 0x15e40003  bne         $t7, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x183F6Cu;
    {
        const bool branch_taken_0x183f6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        ctx->pc = 0x183F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F6Cu;
        // 0x183f70: 0x25ad006c  addiu       $t5, $t5, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183f6c) {
            ctx->pc = 0x183F7Cu;
            goto label_183f7c;
        }
    }
    ctx->pc = 0x183F74u;
    // 0x183f74: 0x1cc7814  dsllv       $t7, $t4, $t6
    ctx->pc = 0x183f74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) << (GPR_U32(ctx, 14) & 0x3F));
    // 0x183f78: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x183f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
label_183f7c:
    // 0x183f7c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x183f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x183f80: 0x29cf0030  slti        $t7, $t6, 0x30
    ctx->pc = 0x183f80u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x183f84: 0x55e0fff9  bnel        $t7, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x183F84u;
    {
        const bool branch_taken_0x183f84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x183f84) {
            ctx->pc = 0x183F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183F84u;
            // 0x183f88: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183f6c;
        }
    }
    ctx->pc = 0x183F8Cu;
    // 0x183f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x183F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183F94u;
    // 0x183f94: 0x0  nop
    ctx->pc = 0x183f94u;
    // NOP
    ctx->pc = 0x183f98u;
}
