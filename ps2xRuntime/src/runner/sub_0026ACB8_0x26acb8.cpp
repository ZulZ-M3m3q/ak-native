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

// Function: sub_0026ACB8
// Address: 0x26acb8 - 0x26ace8
void sub_0026ACB8_0x26acb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026ACB8_0x26acb8");
#endif

    switch (ctx->pc) {
        case 0x26acd0u: goto label_26acd0;
        default: break;
    }

    ctx->pc = 0x26acb8u;

    // 0x26acb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26acb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26acbc: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x26acbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x26acc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26acc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26acc4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x26acc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x26acc8: 0xc098364  jal         func_260D90
    ctx->pc = 0x26ACC8u;
    SET_GPR_U32(ctx, 31, 0x26ACD0u);
    ctx->pc = 0x26ACCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ACC8u;
    // 0x26accc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260D90u, 0x26ACC8u, 0x26ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ACD0u;
label_26acd0:
    // 0x26acd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26acd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26acd4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x26acd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26acd8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26acd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26acdc: 0x3e00008  jr          $ra
    ctx->pc = 0x26ACDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACDCu;
        // 0x26ace0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26ACDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26ACE4u;
    // 0x26ace4: 0x0  nop
    ctx->pc = 0x26ace4u;
    // NOP
    ctx->pc = 0x26ace8u;
}
