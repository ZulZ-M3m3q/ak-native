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

// Function: sub_0013AAB0
// Address: 0x13aab0 - 0x13aaf8
void sub_0013AAB0_0x13aab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AAB0_0x13aab0");
#endif

    switch (ctx->pc) {
        case 0x13aac0u: goto label_13aac0;
        case 0x13aac8u: goto label_13aac8;
        default: break;
    }

    ctx->pc = 0x13aab0u;

    // 0x13aab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13aab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13aab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13aab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13aab8: 0xc04ea96  jal         func_13AA58
    ctx->pc = 0x13AAB8u;
    SET_GPR_U32(ctx, 31, 0x13AAC0u);
    ctx->pc = 0x13AA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA58u, 0x13AAB8u, 0x13AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AAC0u;
label_13aac0:
    // 0x13aac0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x13aac0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aac4: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x13aac4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_13aac8:
    // 0x13aac8: 0x4d001b  divu        $zero, $v0, $t5
    ctx->pc = 0x13aac8u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x13aacc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x13aaccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x13aad0: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x13AAD0u;
    {
        const bool branch_taken_0x13aad0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x13aad0) {
            ctx->pc = 0x13AAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13AAD0u;
            // 0x13aad4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x13AAD8u;
            goto label_13aad8;
        }
    }
    ctx->pc = 0x13AAD8u;
label_13aad8:
    // 0x13aad8: 0x7812  mflo        $t7
    ctx->pc = 0x13aad8u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x13aadc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13AADCu;
    {
        const bool branch_taken_0x13aadc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AADCu;
        // 0x13aae0: 0x1012  mflo        $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aadc) {
            ctx->pc = 0x13AAC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13aac8;
        }
    }
    ctx->pc = 0x13AAE4u;
    // 0x13aae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13aae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13aae8: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x13aae8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aaec: 0x3e00008  jr          $ra
    ctx->pc = 0x13AAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AAECu;
        // 0x13aaf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AAF4u;
    // 0x13aaf4: 0x0  nop
    ctx->pc = 0x13aaf4u;
    // NOP
    ctx->pc = 0x13aaf8u;
}
