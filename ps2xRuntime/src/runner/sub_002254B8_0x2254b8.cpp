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

// Function: sub_002254B8
// Address: 0x2254b8 - 0x2254f8
void sub_002254B8_0x2254b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002254B8_0x2254b8");
#endif

    switch (ctx->pc) {
        case 0x2254c0u: goto label_2254c0;
        case 0x2254e0u: goto label_2254e0;
        default: break;
    }

    ctx->pc = 0x2254b8u;

    // 0x2254b8: 0x24840330  addiu       $a0, $a0, 0x330
    ctx->pc = 0x2254b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 816));
    // 0x2254bc: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x2254bcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2254c0:
    // 0x2254c0: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x2254c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2254c4: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2254C4u;
    {
        const bool branch_taken_0x2254c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2254c4) {
            ctx->pc = 0x2254C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2254C4u;
            // 0x2254c8: 0xac860010  sw          $a2, 0x10($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2254D8u;
            goto label_2254d8;
        }
    }
    ctx->pc = 0x2254CCu;
    // 0x2254cc: 0x55e50004  bnel        $t7, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2254CCu;
    {
        const bool branch_taken_0x2254cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x2254cc) {
            ctx->pc = 0x2254D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2254CCu;
            // 0x2254d0: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2254E0u;
            goto label_2254e0;
        }
    }
    ctx->pc = 0x2254D4u;
    // 0x2254d4: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x2254d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_2254d8:
    // 0x2254d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2254D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2254DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2254D8u;
        // 0x2254dc: 0xac85000c  sw          $a1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2254D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2254E0u;
label_2254e0:
    // 0x2254e0: 0x2dcf0010  sltiu       $t7, $t6, 0x10
    ctx->pc = 0x2254e0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2254e4: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x2254E4u;
    {
        const bool branch_taken_0x2254e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2254E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2254E4u;
        // 0x2254e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2254e4) {
            ctx->pc = 0x2254C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2254c0;
        }
    }
    ctx->pc = 0x2254ECu;
    // 0x2254ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2254ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2254ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2254F4u;
    // 0x2254f4: 0x0  nop
    ctx->pc = 0x2254f4u;
    // NOP
    ctx->pc = 0x2254f8u;
}
