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

// Function: sub_0019AFB0
// Address: 0x19afb0 - 0x19aff8
void sub_0019AFB0_0x19afb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AFB0_0x19afb0");
#endif

    switch (ctx->pc) {
        case 0x19afd4u: goto label_19afd4;
        case 0x19afd8u: goto label_19afd8;
        case 0x19afe4u: goto label_19afe4;
        case 0x19aff0u: goto label_19aff0;
        default: break;
    }

    ctx->pc = 0x19afb0u;

    // 0x19afb0: 0x2caf000d  sltiu       $t7, $a1, 0xD
    ctx->pc = 0x19afb0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x19afb4: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x19AFB4u;
    {
        const bool branch_taken_0x19afb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFB4u;
        // 0x19afb8: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19afb4) {
            ctx->pc = 0x19AFE4u;
            goto label_19afe4;
        }
    }
    ctx->pc = 0x19AFBCu;
    // 0x19afbc: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x19afbcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19afc0: 0x25cebf78  addiu       $t6, $t6, -0x4088
    ctx->pc = 0x19afc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294950776));
    // 0x19afc4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x19afc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x19afc8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x19afc8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x19afcc: 0x1a00008  jr          $t5
    ctx->pc = 0x19AFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x19AFD4u: goto label_19afd4;
            case 0x19AFE4u: goto label_19afe4;
            case 0x19AFF0u: goto label_19aff0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AFCCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19AFD4u;
label_19afd4:
    // 0x19afd4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x19afd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19afd8:
    // 0x19afd8: 0xa08f0001  sb          $t7, 0x1($a0)
    ctx->pc = 0x19afd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x19afdc: 0x3e00008  jr          $ra
    ctx->pc = 0x19AFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFDCu;
        // 0x19afe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AFE4u;
label_19afe4:
    // 0x19afe4: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x19afe4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x19afe8: 0x3e00008  jr          $ra
    ctx->pc = 0x19AFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFE8u;
        // 0x19afec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AFF0u;
label_19aff0:
    // 0x19aff0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x19AFF0u;
    {
        const bool branch_taken_0x19aff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AFF0u;
        // 0x19aff4: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19aff0) {
            ctx->pc = 0x19AFD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19afd8;
        }
    }
    ctx->pc = 0x19AFF8u;
}
