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

// Function: sub_00251F80
// Address: 0x251f80 - 0x251fb0
void sub_00251F80_0x251f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251F80_0x251f80");
#endif

    switch (ctx->pc) {
        case 0x251f98u: goto label_251f98;
        default: break;
    }

    ctx->pc = 0x251f80u;

    // 0x251f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x251f84: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x251f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x251f88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x251f8c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x251f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x251f90: 0xc09360c  jal         func_24D830
    ctx->pc = 0x251F90u;
    SET_GPR_U32(ctx, 31, 0x251F98u);
    ctx->pc = 0x251F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251F90u;
    // 0x251f94: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x251F90u, 0x251F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F98u;
label_251f98:
    // 0x251f98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x251f98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251f9c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x251f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x251fa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x251fa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x251FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251FA4u;
        // 0x251fa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251FACu;
    // 0x251fac: 0x0  nop
    ctx->pc = 0x251facu;
    // NOP
    ctx->pc = 0x251fb0u;
}
