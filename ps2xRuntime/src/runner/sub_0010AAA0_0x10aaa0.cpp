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

// Function: sub_0010AAA0
// Address: 0x10aaa0 - 0x10aaf0
void sub_0010AAA0_0x10aaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AAA0_0x10aaa0");
#endif

    switch (ctx->pc) {
        case 0x10aac4u: goto label_10aac4;
        case 0x10aad0u: goto label_10aad0;
        case 0x10aad4u: goto label_10aad4;
        case 0x10aae4u: goto label_10aae4;
        default: break;
    }

    ctx->pc = 0x10aaa0u;

    // 0x10aaa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10aaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10aaa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10aaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10aaa8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10aaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10aaac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10aaacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aab0: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x10aab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
    // 0x10aab4: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x10AAB4u;
    {
        const bool branch_taken_0x10aab4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AAB4u;
        // 0x10aab8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aab4) {
            ctx->pc = 0x10AAE4u;
            goto label_10aae4;
        }
    }
    ctx->pc = 0x10AABCu;
    // 0x10aabc: 0xc05cb94  jal         func_172E50
    ctx->pc = 0x10AABCu;
    SET_GPR_U32(ctx, 31, 0x10AAC4u);
    ctx->pc = 0x172E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E50u, 0x10AABCu, 0x10AAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AAC4u;
label_10aac4:
    // 0x10aac4: 0x8e040140  lw          $a0, 0x140($s0)
    ctx->pc = 0x10aac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x10aac8: 0xc05ce38  jal         func_1738E0
    ctx->pc = 0x10AAC8u;
    SET_GPR_U32(ctx, 31, 0x10AAD0u);
    ctx->pc = 0x10AACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AAC8u;
    // 0x10aacc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1738E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1738E0u, 0x10AAC8u, 0x10AAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10AAD0u;
label_10aad0:
    // 0x10aad0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10aad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10aad4:
    // 0x10aad4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10aad4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10aad8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10aad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10aadc: 0x3e00008  jr          $ra
    ctx->pc = 0x10AADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AADCu;
        // 0x10aae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AAE4u;
label_10aae4:
    // 0x10aae4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x10AAE4u;
    {
        const bool branch_taken_0x10aae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AAE4u;
        // 0x10aae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aae4) {
            ctx->pc = 0x10AAD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10aad4;
        }
    }
    ctx->pc = 0x10AAECu;
    // 0x10aaec: 0x0  nop
    ctx->pc = 0x10aaecu;
    // NOP
    ctx->pc = 0x10aaf0u;
}
