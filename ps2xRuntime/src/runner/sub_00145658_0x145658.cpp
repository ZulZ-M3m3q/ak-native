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

// Function: sub_00145658
// Address: 0x145658 - 0x145698
void sub_00145658_0x145658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145658_0x145658");
#endif

    switch (ctx->pc) {
        case 0x145684u: goto label_145684;
        default: break;
    }

    ctx->pc = 0x145658u;

    // 0x145658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14565c: 0x8f8f8e70  lw          $t7, -0x7190($gp)
    ctx->pc = 0x14565cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938224)));
    // 0x145660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x145660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x145664: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x145664u;
    {
        const bool branch_taken_0x145664 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x145668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145664u;
        // 0x145668: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145664) {
            ctx->pc = 0x145690u;
            goto label_145690;
        }
    }
    ctx->pc = 0x14566Cu;
    // 0x14566c: 0x3c050005  lui         $a1, 0x5
    ctx->pc = 0x14566cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x145670: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x145670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x145674: 0x34a5a000  ori         $a1, $a1, 0xA000
    ctx->pc = 0x145674u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)40960);
    // 0x145678: 0x24840590  addiu       $a0, $a0, 0x590
    ctx->pc = 0x145678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1424));
    // 0x14567c: 0xc059838  jal         func_1660E0
    ctx->pc = 0x14567Cu;
    SET_GPR_U32(ctx, 31, 0x145684u);
    ctx->pc = 0x145680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14567Cu;
    // 0x145680: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x14567Cu, 0x145684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145684u;
label_145684:
    // 0x145684: 0xaf828e70  sw          $v0, -0x7190($gp)
    ctx->pc = 0x145684u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938224), GPR_U32(ctx, 2));
    // 0x145688: 0xaf808e74  sw          $zero, -0x718C($gp)
    ctx->pc = 0x145688u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938228), GPR_U32(ctx, 0));
    // 0x14568c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14568cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_145690:
    // 0x145690: 0x3e00008  jr          $ra
    ctx->pc = 0x145690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145690u;
        // 0x145694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145698u;
}
