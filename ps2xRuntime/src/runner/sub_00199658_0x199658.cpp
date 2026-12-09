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

// Function: sub_00199658
// Address: 0x199658 - 0x199698
void sub_00199658_0x199658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199658_0x199658");
#endif

    switch (ctx->pc) {
        case 0x199678u: goto label_199678;
        default: break;
    }

    ctx->pc = 0x199658u;

    // 0x199658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19965c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19965cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x199664: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199664u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x199668: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x199668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    // 0x19966c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19966cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199670: 0x80667ea  j           func_199FA8
    ctx->pc = 0x199670u;
    ctx->pc = 0x199674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199670u;
    // 0x199674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199FA8u, 0x199670u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x199678u;
label_199678:
    // 0x199678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19967c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19967cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x199680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x199684: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x199684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x199688: 0x24844140  addiu       $a0, $a0, 0x4140
    ctx->pc = 0x199688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16704));
    // 0x19968c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19968cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199690: 0x8066806  j           func_19A018
    ctx->pc = 0x199690u;
    ctx->pc = 0x199694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199690u;
    // 0x199694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A018u, 0x199690u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x199698u;
}
