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

// Function: sub_00162E60
// Address: 0x162e60 - 0x162ea0
void sub_00162E60_0x162e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162E60_0x162e60");
#endif

    switch (ctx->pc) {
        case 0x162e68u: goto label_162e68;
        default: break;
    }

    ctx->pc = 0x162e60u;

    // 0x162e60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x162e60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162e64: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x162e64u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_162e68:
    // 0x162e68: 0x8d7821  addu        $t7, $a0, $t5
    ctx->pc = 0x162e68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x162e6c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x162e6cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x162e70: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x162e70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x162e74: 0x2daf0010  sltiu       $t7, $t5, 0x10
    ctx->pc = 0x162e74u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x162e78: 0x0  nop
    ctx->pc = 0x162e78u;
    // NOP
    // 0x162e7c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x162E7Cu;
    {
        const bool branch_taken_0x162e7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x162E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E7Cu;
        // 0x162e80: 0x4e1021  addu        $v0, $v0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162e7c) {
            ctx->pc = 0x162E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162e68;
        }
    }
    ctx->pc = 0x162E84u;
    // 0x162e84: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x162e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x162e88: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x162e88u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x162e8c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x162E8Cu;
    {
        const bool branch_taken_0x162e8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x162e8c) {
            ctx->pc = 0x162E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x162E8Cu;
            // 0x162e90: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x162E94u;
            goto label_162e94;
        }
    }
    ctx->pc = 0x162E94u;
label_162e94:
    // 0x162e94: 0x3e00008  jr          $ra
    ctx->pc = 0x162E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162E94u;
        // 0x162e98: 0x1010  mfhi        $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162E9Cu;
    // 0x162e9c: 0x0  nop
    ctx->pc = 0x162e9cu;
    // NOP
    ctx->pc = 0x162ea0u;
}
