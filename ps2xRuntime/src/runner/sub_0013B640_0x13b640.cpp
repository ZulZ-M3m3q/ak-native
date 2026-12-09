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

// Function: sub_0013B640
// Address: 0x13b640 - 0x13b680
void sub_0013B640_0x13b640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B640_0x13b640");
#endif

    switch (ctx->pc) {
        case 0x13b640u: goto label_13b640;
        case 0x13b644u: goto label_13b644;
        case 0x13b648u: goto label_13b648;
        case 0x13b64cu: goto label_13b64c;
        case 0x13b650u: goto label_13b650;
        case 0x13b654u: goto label_13b654;
        case 0x13b658u: goto label_13b658;
        case 0x13b65cu: goto label_13b65c;
        case 0x13b660u: goto label_13b660;
        case 0x13b664u: goto label_13b664;
        case 0x13b668u: goto label_13b668;
        case 0x13b66cu: goto label_13b66c;
        case 0x13b670u: goto label_13b670;
        case 0x13b674u: goto label_13b674;
        case 0x13b678u: goto label_13b678;
        case 0x13b67cu: goto label_13b67c;
        default: break;
    }

    ctx->pc = 0x13b640u;

label_13b640:
    // 0x13b640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b644:
    // 0x13b644: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13b644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13b648:
    // 0x13b648: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x13b648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_13b64c:
    // 0x13b64c: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
label_13b650:
    if (ctx->pc == 0x13B650u) {
        ctx->pc = 0x13B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B64Cu;
        // 0x13b650: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B654u;
        goto label_13b654;
    }
    ctx->pc = 0x13B64Cu;
    {
        const bool branch_taken_0x13b64c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B64Cu;
        // 0x13b650: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b64c) {
            ctx->pc = 0x13B670u;
            goto label_13b670;
        }
    }
    ctx->pc = 0x13B654u;
label_13b654:
    // 0x13b654: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x13b654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_13b658:
    // 0x13b658: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x13b658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_13b65c:
    // 0x13b65c: 0x40f809  jalr        $v0
label_13b660:
    if (ctx->pc == 0x13B660u) {
        ctx->pc = 0x13B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B65Cu;
        // 0x13b660: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B664u;
        goto label_13b664;
    }
    ctx->pc = 0x13B65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B664u);
        ctx->pc = 0x13B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B65Cu;
        // 0x13b660: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B65Cu, 0x13B664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B664u;
label_13b664:
    // 0x13b664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13b664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b668:
    // 0x13b668: 0x3e00008  jr          $ra
label_13b66c:
    if (ctx->pc == 0x13B66Cu) {
        ctx->pc = 0x13B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B668u;
        // 0x13b66c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B670u;
        goto label_13b670;
    }
    ctx->pc = 0x13B668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B668u;
        // 0x13b66c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B670u;
label_13b670:
    // 0x13b670: 0xc04e306  jal         func_138C18
label_13b674:
    if (ctx->pc == 0x13B674u) {
        ctx->pc = 0x13B678u;
        goto label_13b678;
    }
    ctx->pc = 0x13B670u;
    SET_GPR_U32(ctx, 31, 0x13B678u);
    ctx->pc = 0x138C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138C18u, 0x13B670u, 0x13B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B678u;
label_13b678:
    // 0x13b678: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_13b67c:
    if (ctx->pc == 0x13B67Cu) {
        ctx->pc = 0x13B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B678u;
        // 0x13b67c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B680u;
        goto label_fallthrough_0x13b678;
    }
    ctx->pc = 0x13B678u;
    {
        const bool branch_taken_0x13b678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B678u;
        // 0x13b67c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b678) {
            ctx->pc = 0x13B668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13b668;
        }
    }
label_fallthrough_0x13b678:
    ctx->pc = 0x13B680u;
}
