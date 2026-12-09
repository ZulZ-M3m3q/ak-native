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

// Function: sub_001B6298
// Address: 0x1b6298 - 0x1b62c8
void sub_001B6298_0x1b6298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6298_0x1b6298");
#endif

    switch (ctx->pc) {
        case 0x1b62b0u: goto label_1b62b0;
        default: break;
    }

    ctx->pc = 0x1b6298u;

    // 0x1b6298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b6298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b629c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b629cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b62a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b62a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b62a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b62a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62a8: 0xc09315a  jal         func_24C568
    ctx->pc = 0x1B62A8u;
    SET_GPR_U32(ctx, 31, 0x1B62B0u);
    ctx->pc = 0x1B62ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B62A8u;
    // 0x1b62ac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C568u, 0x1B62A8u, 0x1B62B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B62B0u;
label_1b62b0:
    // 0x1b62b0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b62b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1b62b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b62b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b62b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b62b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b62bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B62BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B62C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B62BCu;
        // 0x1b62c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B62BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B62C4u;
    // 0x1b62c4: 0x0  nop
    ctx->pc = 0x1b62c4u;
    // NOP
    ctx->pc = 0x1b62c8u;
}
