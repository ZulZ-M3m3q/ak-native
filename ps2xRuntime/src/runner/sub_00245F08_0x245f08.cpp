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

// Function: sub_00245F08
// Address: 0x245f08 - 0x245f38
void sub_00245F08_0x245f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245F08_0x245f08");
#endif

    switch (ctx->pc) {
        case 0x245f20u: goto label_245f20;
        default: break;
    }

    ctx->pc = 0x245f08u;

    // 0x245f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x245f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x245f0c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x245f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x245f10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x245f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x245f14: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x245f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x245f18: 0xc0923bc  jal         func_248EF0
    ctx->pc = 0x245F18u;
    SET_GPR_U32(ctx, 31, 0x245F20u);
    ctx->pc = 0x245F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245F18u;
    // 0x245f1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248EF0u, 0x245F18u, 0x245F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F20u;
label_245f20:
    // 0x245f20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x245f20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245f24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x245f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x245f28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x245f28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x245F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F2Cu;
        // 0x245f30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245F34u;
    // 0x245f34: 0x0  nop
    ctx->pc = 0x245f34u;
    // NOP
    ctx->pc = 0x245f38u;
}
