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

// Function: sub_0016B648
// Address: 0x16b648 - 0x16b680
void sub_0016B648_0x16b648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B648_0x16b648");
#endif

    switch (ctx->pc) {
        case 0x16b648u: goto label_16b648;
        case 0x16b64cu: goto label_16b64c;
        case 0x16b650u: goto label_16b650;
        case 0x16b654u: goto label_16b654;
        case 0x16b658u: goto label_16b658;
        case 0x16b65cu: goto label_16b65c;
        case 0x16b660u: goto label_16b660;
        case 0x16b664u: goto label_16b664;
        case 0x16b668u: goto label_16b668;
        case 0x16b66cu: goto label_16b66c;
        case 0x16b670u: goto label_16b670;
        case 0x16b674u: goto label_16b674;
        case 0x16b678u: goto label_16b678;
        case 0x16b67cu: goto label_16b67c;
        default: break;
    }

    ctx->pc = 0x16b648u;

label_16b648:
    // 0x16b648: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x16b648u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16b64c:
    // 0x16b64c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b64cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16b650:
    // 0x16b650: 0xac8f00e0  sw          $t7, 0xE0($a0)
    ctx->pc = 0x16b650u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 15));
label_16b654:
    // 0x16b654: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x16b654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16b658:
    // 0x16b658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16b658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_16b65c:
    // 0x16b65c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_16b660:
    if (ctx->pc == 0x16B660u) {
        ctx->pc = 0x16B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B65Cu;
        // 0x16b660: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B664u;
        goto label_16b664;
    }
    ctx->pc = 0x16B65Cu;
    {
        const bool branch_taken_0x16b65c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B65Cu;
        // 0x16b660: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b65c) {
            ctx->pc = 0x16B674u;
            goto label_16b674;
        }
    }
    ctx->pc = 0x16B664u;
label_16b664:
    // 0x16b664: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x16b664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16b668:
    // 0x16b668: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x16b668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_16b66c:
    // 0x16b66c: 0x1c0f809  jalr        $t6
label_16b670:
    if (ctx->pc == 0x16B670u) {
        ctx->pc = 0x16B674u;
        goto label_16b674;
    }
    ctx->pc = 0x16B66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16B674u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B66Cu, 0x16B674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B674u;
label_16b674:
    // 0x16b674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16b674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16b678:
    // 0x16b678: 0x3e00008  jr          $ra
label_16b67c:
    if (ctx->pc == 0x16B67Cu) {
        ctx->pc = 0x16B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B678u;
        // 0x16b67c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B680u;
        goto label_fallthrough_0x16b678;
    }
    ctx->pc = 0x16B678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B678u;
        // 0x16b67c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16b678:
    ctx->pc = 0x16B680u;
}
