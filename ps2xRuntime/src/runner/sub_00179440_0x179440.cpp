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

// Function: sub_00179440
// Address: 0x179440 - 0x179498
void sub_00179440_0x179440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179440_0x179440");
#endif

    switch (ctx->pc) {
        case 0x179464u: goto label_179464;
        default: break;
    }

    ctx->pc = 0x179440u;

    // 0x179440: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179440u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179444: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x179444u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x179448: 0x8ded0200  lw          $t5, 0x200($t7)
    ctx->pc = 0x179448u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x3F0200u));
    // 0x17944c: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x17944cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x179450: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x179450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x179454: 0x1ee580b  movn        $t3, $t7, $t6
    ctx->pc = 0x179454u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 15));
    // 0x179458: 0x1160000d  beqz        $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x179458u;
    {
        const bool branch_taken_0x179458 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x17945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179458u;
        // 0x17945c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179458) {
            ctx->pc = 0x179490u;
            goto label_179490;
        }
    }
    ctx->pc = 0x179460u;
    // 0x179460: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x179460u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_179464:
    // 0x179464: 0xa1ae0000  sb          $t6, 0x0($t5)
    ctx->pc = 0x179464u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x179468: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x179468u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x17946c: 0x29cf0100  slti        $t7, $t6, 0x100
    ctx->pc = 0x17946cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x179470: 0x0  nop
    ctx->pc = 0x179470u;
    // NOP
    // 0x179474: 0x0  nop
    ctx->pc = 0x179474u;
    // NOP
    // 0x179478: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179478u;
    {
        const bool branch_taken_0x179478 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x17947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179478u;
        // 0x17947c: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179478) {
            ctx->pc = 0x179464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179464;
        }
    }
    ctx->pc = 0x179480u;
    // 0x179480: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x179480u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x179484: 0x18b782a  slt         $t7, $t4, $t3
    ctx->pc = 0x179484u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x179488: 0x55e0fff6  bnel        $t7, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x179488u;
    {
        const bool branch_taken_0x179488 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x179488) {
            ctx->pc = 0x17948Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x179488u;
            // 0x17948c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x179464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179464;
        }
    }
    ctx->pc = 0x179490u;
label_179490:
    // 0x179490: 0x3e00008  jr          $ra
    ctx->pc = 0x179490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179498u;
}
