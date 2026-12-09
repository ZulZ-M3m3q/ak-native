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

// Function: sub_0019FE88
// Address: 0x19fe88 - 0x19feb8
void sub_0019FE88_0x19fe88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FE88_0x19fe88");
#endif

    switch (ctx->pc) {
        case 0x19fe98u: goto label_19fe98;
        default: break;
    }

    ctx->pc = 0x19fe88u;

    // 0x19fe88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fe88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fe8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fe8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fe90: 0xc092e92  jal         func_24BA48
    ctx->pc = 0x19FE90u;
    SET_GPR_U32(ctx, 31, 0x19FE98u);
    ctx->pc = 0x24BA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BA48u, 0x19FE90u, 0x19FE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FE98u;
label_19fe98:
    // 0x19fe98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19FE98u;
    {
        const bool branch_taken_0x19fe98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FE98u;
        // 0x19fe9c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fe98) {
            ctx->pc = 0x19FEA4u;
            goto label_19fea4;
        }
    }
    ctx->pc = 0x19FEA0u;
    // 0x19fea0: 0x8c4f000c  lw          $t7, 0xC($v0)
    ctx->pc = 0x19fea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_19fea4:
    // 0x19fea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fea8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x19fea8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19feac: 0x3e00008  jr          $ra
    ctx->pc = 0x19FEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FEACu;
        // 0x19feb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FEB4u;
    // 0x19feb4: 0x0  nop
    ctx->pc = 0x19feb4u;
    // NOP
    ctx->pc = 0x19feb8u;
}
