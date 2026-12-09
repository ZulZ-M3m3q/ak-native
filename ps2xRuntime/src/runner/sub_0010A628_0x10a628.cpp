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

// Function: sub_0010A628
// Address: 0x10a628 - 0x10a678
void sub_0010A628_0x10a628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A628_0x10a628");
#endif

    switch (ctx->pc) {
        case 0x10a658u: goto label_10a658;
        default: break;
    }

    ctx->pc = 0x10a628u;

    // 0x10a628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a62c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x10a62cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x10a630: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a634: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10a634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10a638: 0x8f908284  lw          $s0, -0x7D7C($gp)
    ctx->pc = 0x10a638u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935172)));
    // 0x10a63c: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x10A63Cu;
    {
        const bool branch_taken_0x10a63c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A63Cu;
        // 0x10a640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a63c) {
            ctx->pc = 0x10A668u;
            goto label_10a668;
        }
    }
    ctx->pc = 0x10A644u;
    // 0x10a644: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x10a644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x10a648: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x10A648u;
    {
        const bool branch_taken_0x10a648 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a648) {
            ctx->pc = 0x10A64Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A648u;
            // 0x10a64c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A66Cu;
            goto label_10a66c;
        }
    }
    ctx->pc = 0x10A650u;
    // 0x10a650: 0xc042812  jal         func_10A048
    ctx->pc = 0x10A650u;
    SET_GPR_U32(ctx, 31, 0x10A658u);
    ctx->pc = 0x10A654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A650u;
    // 0x10a654: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A048u, 0x10A650u, 0x10A658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A658u;
label_10a658:
    // 0x10a658: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x10a658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x10a65c: 0x8f8f8284  lw          $t7, -0x7D7C($gp)
    ctx->pc = 0x10a65cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935172)));
    // 0x10a660: 0x8dee003c  lw          $t6, 0x3C($t7)
    ctx->pc = 0x10a660u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x10a664: 0xe102b  sltu        $v0, $zero, $t6
    ctx->pc = 0x10a664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_10a668:
    // 0x10a668: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a668u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10a66c:
    // 0x10a66c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10a66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10a670: 0x3e00008  jr          $ra
    ctx->pc = 0x10A670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A670u;
        // 0x10a674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A678u;
}
