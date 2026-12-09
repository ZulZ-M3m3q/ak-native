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

// Function: sub_0018CD10
// Address: 0x18cd10 - 0x18cd58
void sub_0018CD10_0x18cd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CD10_0x18cd10");
#endif

    ctx->pc = 0x18cd10u;

    // 0x18cd10: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x18cd10u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x18cd14: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x18cd14u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x18cd18: 0x8e6021  addu        $t4, $a0, $t6
    ctx->pc = 0x18cd18u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x18cd1c: 0x35ad001c  ori         $t5, $t5, 0x1C
    ctx->pc = 0x18cd1cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)28);
    // 0x18cd20: 0x8d8f0014  lw          $t7, 0x14($t4)
    ctx->pc = 0x18cd20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x18cd24: 0x240e008c  addiu       $t6, $zero, 0x8C
    ctx->pc = 0x18cd24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x18cd28: 0x1ee7018  mult        $t6, $t7, $t6
    ctx->pc = 0x18cd28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x18cd2c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x18cd2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18cd30: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x18cd30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x18cd34: 0xad8f0014  sw          $t7, 0x14($t4)
    ctx->pc = 0x18cd34u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 15));
    // 0x18cd38: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x18cd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x18cd3c: 0x29ef0040  slti        $t7, $t7, 0x40
    ctx->pc = 0x18cd3cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x18cd40: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x18CD40u;
    {
        const bool branch_taken_0x18cd40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD40u;
        // 0x18cd44: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cd40) {
            ctx->pc = 0x18CD4Cu;
            goto label_18cd4c;
        }
    }
    ctx->pc = 0x18CD48u;
    // 0x18cd48: 0xad800014  sw          $zero, 0x14($t4)
    ctx->pc = 0x18cd48u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 0));
label_18cd4c:
    // 0x18cd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x18CD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CD54u;
    // 0x18cd54: 0x0  nop
    ctx->pc = 0x18cd54u;
    // NOP
    ctx->pc = 0x18cd58u;
}
