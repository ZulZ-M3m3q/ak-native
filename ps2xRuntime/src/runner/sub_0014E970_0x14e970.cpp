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

// Function: sub_0014E970
// Address: 0x14e970 - 0x14e990
void sub_0014E970_0x14e970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E970_0x14e970");
#endif

    switch (ctx->pc) {
        case 0x14e980u: goto label_14e980;
        default: break;
    }

    ctx->pc = 0x14e970u;

    // 0x14e970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14e970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14e974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14e974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14e978: 0xc054ab2  jal         func_152AC8
    ctx->pc = 0x14E978u;
    SET_GPR_U32(ctx, 31, 0x14E980u);
    ctx->pc = 0x14E97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E978u;
    // 0x14e97c: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x152AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152AC8u, 0x14E978u, 0x14E980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E980u;
label_14e980:
    // 0x14e980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14e980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14e984: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14e984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e988: 0x3e00008  jr          $ra
    ctx->pc = 0x14E988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E988u;
        // 0x14e98c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E990u;
}
