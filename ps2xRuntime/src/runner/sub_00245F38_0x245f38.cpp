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

// Function: sub_00245F38
// Address: 0x245f38 - 0x245f68
void sub_00245F38_0x245f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245F38_0x245f38");
#endif

    switch (ctx->pc) {
        case 0x245f50u: goto label_245f50;
        default: break;
    }

    ctx->pc = 0x245f38u;

    // 0x245f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x245f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x245f3c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x245f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245f40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x245f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x245f44: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x245f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x245f48: 0xc0923bc  jal         func_248EF0
    ctx->pc = 0x245F48u;
    SET_GPR_U32(ctx, 31, 0x245F50u);
    ctx->pc = 0x245F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245F48u;
    // 0x245f4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248EF0u, 0x245F48u, 0x245F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F50u;
label_245f50:
    // 0x245f50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x245f50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245f54: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x245f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x245f58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x245f58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x245F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F5Cu;
        // 0x245f60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245F64u;
    // 0x245f64: 0x0  nop
    ctx->pc = 0x245f64u;
    // NOP
    ctx->pc = 0x245f68u;
}
