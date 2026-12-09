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

// Function: sub_0010AEA0
// Address: 0x10aea0 - 0x10aee0
void sub_0010AEA0_0x10aea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010AEA0_0x10aea0");
#endif

    ctx->pc = 0x10aea0u;

    // 0x10aea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10aea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10aea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10aea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10aea8: 0x8c8d0140  lw          $t5, 0x140($a0)
    ctx->pc = 0x10aea8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
    // 0x10aeac: 0x11a00008  beqz        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x10AEACu;
    {
        const bool branch_taken_0x10aeac = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AEACu;
        // 0x10aeb0: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aeac) {
            ctx->pc = 0x10AED0u;
            goto label_10aed0;
        }
    }
    ctx->pc = 0x10AEB4u;
    // 0x10aeb4: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x10aeb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x10aeb8: 0x15cf0006  bne         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x10AEB8u;
    {
        const bool branch_taken_0x10aeb8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x10AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AEB8u;
        // 0x10aebc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10aeb8) {
            ctx->pc = 0x10AED4u;
            goto label_10aed4;
        }
    }
    ctx->pc = 0x10AEC0u;
    // 0x10aec0: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x10aec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aec4: 0x805c916  j           func_172458
    ctx->pc = 0x10AEC4u;
    ctx->pc = 0x10AEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10AEC4u;
    // 0x10aec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172458u, 0x10AEC4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10AECCu;
    // 0x10aecc: 0x0  nop
    ctx->pc = 0x10aeccu;
    // NOP
label_10aed0:
    // 0x10aed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10aed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10aed4:
    // 0x10aed4: 0x3e00008  jr          $ra
    ctx->pc = 0x10AED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AED4u;
        // 0x10aed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AEDCu;
    // 0x10aedc: 0x0  nop
    ctx->pc = 0x10aedcu;
    // NOP
    ctx->pc = 0x10aee0u;
}
