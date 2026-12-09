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

// Function: sub_0026BF08
// Address: 0x26bf08 - 0x26bf38
void sub_0026BF08_0x26bf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026BF08_0x26bf08");
#endif

    switch (ctx->pc) {
        case 0x26bf20u: goto label_26bf20;
        default: break;
    }

    ctx->pc = 0x26bf08u;

    // 0x26bf08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26bf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26bf0c: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x26bf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x26bf10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26bf10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26bf14: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x26bf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x26bf18: 0xc098364  jal         func_260D90
    ctx->pc = 0x26BF18u;
    SET_GPR_U32(ctx, 31, 0x26BF20u);
    ctx->pc = 0x26BF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BF18u;
    // 0x26bf1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260D90u, 0x26BF18u, 0x26BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BF20u;
label_26bf20:
    // 0x26bf20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26bf20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bf24: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x26bf24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26bf28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26bf28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26bf2c: 0x3e00008  jr          $ra
    ctx->pc = 0x26BF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BF2Cu;
        // 0x26bf30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26BF34u;
    // 0x26bf34: 0x0  nop
    ctx->pc = 0x26bf34u;
    // NOP
    ctx->pc = 0x26bf38u;
}
