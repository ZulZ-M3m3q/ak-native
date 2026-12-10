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

// Function: sub_001BB308
// Address: 0x1bb308 - 0x1bb338
void sub_001BB308_0x1bb308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB308_0x1bb308");
#endif

    switch (ctx->pc) {
        case 0x1bb328u: goto label_1bb328;
        default: break;
    }

    ctx->pc = 0x1bb308u;

    // 0x1bb308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb30c: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1bb30cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1bb310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb314: 0x24a5b328  addiu       $a1, $a1, -0x4CD8
    ctx->pc = 0x1bb314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947624));
    // 0x1bb318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb31c: 0x806eacc  j           func_1BAB30
    ctx->pc = 0x1BB31Cu;
    ctx->pc = 0x1BB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB31Cu;
    // 0x1bb320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAB30u, 0x1BB31Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BB324u;
    // 0x1bb324: 0x0  nop
    ctx->pc = 0x1bb324u;
    // NOP
label_1bb328:
    // 0x1bb328: 0x90a2001c  lbu         $v0, 0x1C($a1)
    ctx->pc = 0x1bb328u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1bb32c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1bb32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1bb330: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB330u;
        // 0x1bb334: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB338u;
}
