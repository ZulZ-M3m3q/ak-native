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

// Function: sub_00125528
// Address: 0x125528 - 0x125568
void sub_00125528_0x125528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125528_0x125528");
#endif

    ctx->pc = 0x125528u;

    // 0x125528: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x125528u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12552c: 0x8deda080  lw          $t5, -0x5F80($t7)
    ctx->pc = 0x12552cu;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x37A080u));
    // 0x125530: 0x8dae0040  lw          $t6, 0x40($t5)
    ctx->pc = 0x125530u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x125534: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x125534u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x125538: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x125538u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12553c: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x12553cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
    // 0x125540: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x125540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x125544: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x125544u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x125548: 0x8dcd030c  lw          $t5, 0x30C($t6)
    ctx->pc = 0x125548u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 780)));
    // 0x12554c: 0x8dcf0150  lw          $t7, 0x150($t6)
    ctx->pc = 0x12554cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 336)));
    // 0x125550: 0x15af0002  bne         $t5, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x125550u;
    {
        const bool branch_taken_0x125550 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x125554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125550u;
        // 0x125554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125550) {
            ctx->pc = 0x12555Cu;
            goto label_12555c;
        }
    }
    ctx->pc = 0x125558u;
    // 0x125558: 0x8dc201fc  lw          $v0, 0x1FC($t6)
    ctx->pc = 0x125558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 508)));
label_12555c:
    // 0x12555c: 0x3e00008  jr          $ra
    ctx->pc = 0x12555Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12555Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125564u;
    // 0x125564: 0x0  nop
    ctx->pc = 0x125564u;
    // NOP
    ctx->pc = 0x125568u;
}
