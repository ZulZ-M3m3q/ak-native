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

// Function: sub_0026BEE0
// Address: 0x26bee0 - 0x26bf08
void sub_0026BEE0_0x26bee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026BEE0_0x26bee0");
#endif

    switch (ctx->pc) {
        case 0x26bef8u: goto label_26bef8;
        default: break;
    }

    ctx->pc = 0x26bee0u;

    // 0x26bee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26bee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26bee4: 0x2484fff8  addiu       $a0, $a0, -0x8
    ctx->pc = 0x26bee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
    // 0x26bee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26bee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26beec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26beecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26bef0: 0x809af68  j           func_26BDA0
    ctx->pc = 0x26BEF0u;
    ctx->pc = 0x26BEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BEF0u;
    // 0x26bef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BDA0u;
    sub_0026BDA0_0x26bda0(rdram, ctx, runtime); return;
    ctx->pc = 0x26BEF8u;
label_26bef8:
    // 0x26bef8: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x26bef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x26befc: 0x3e00008  jr          $ra
    ctx->pc = 0x26BEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BEFCu;
        // 0x26bf00: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26BF04u;
    // 0x26bf04: 0x0  nop
    ctx->pc = 0x26bf04u;
    // NOP
    ctx->pc = 0x26bf08u;
}
