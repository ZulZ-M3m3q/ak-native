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

// Function: sub_0010C898
// Address: 0x10c898 - 0x10c8c0
void sub_0010C898_0x10c898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C898_0x10c898");
#endif

    switch (ctx->pc) {
        case 0x10c8acu: goto label_10c8ac;
        case 0x10c8b4u: goto label_10c8b4;
        default: break;
    }

    ctx->pc = 0x10c898u;

    // 0x10c898: 0xa0c0014d  sb          $zero, 0x14D($a2)
    ctx->pc = 0x10c898u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 333), (uint8_t)GPR_U32(ctx, 0));
    // 0x10c89c: 0x1ca00005  bgtz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x10C89Cu;
    {
        const bool branch_taken_0x10c89c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x10C8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C89Cu;
        // 0x10c8a0: 0xacc50140  sw          $a1, 0x140($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 320), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c89c) {
            ctx->pc = 0x10C8B4u;
            goto label_10c8b4;
        }
    }
    ctx->pc = 0x10C8A4u;
    // 0x10c8a4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10c8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c8a8: 0xa0cf014f  sb          $t7, 0x14F($a2)
    ctx->pc = 0x10c8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 335), (uint8_t)GPR_U32(ctx, 15));
label_10c8ac:
    // 0x10c8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x10C8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C8ACu;
        // 0x10c8b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C8B4u;
label_10c8b4:
    // 0x10c8b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10c8b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10c8b8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x10C8B8u;
    {
        const bool branch_taken_0x10c8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C8B8u;
        // 0x10c8bc: 0xaccf0150  sw          $t7, 0x150($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 336), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10c8b8) {
            ctx->pc = 0x10C8ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10c8ac;
        }
    }
    ctx->pc = 0x10C8C0u;
}
