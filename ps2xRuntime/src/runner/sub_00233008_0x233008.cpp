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

// Function: sub_00233008
// Address: 0x233008 - 0x233040
void sub_00233008_0x233008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233008_0x233008");
#endif

    switch (ctx->pc) {
        case 0x233020u: goto label_233020;
        default: break;
    }

    ctx->pc = 0x233008u;

    // 0x233008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x233008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23300c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23300cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x233010: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x233010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x233014: 0x24b00004  addiu       $s0, $a1, 0x4
    ctx->pc = 0x233014u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x233018: 0xc089a4c  jal         func_226930
    ctx->pc = 0x233018u;
    SET_GPR_U32(ctx, 31, 0x233020u);
    ctx->pc = 0x23301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233018u;
    // 0x23301c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x233018u, 0x233020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233020u;
label_233020:
    // 0x233020: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x233020u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x233024: 0x244f0004  addiu       $t7, $v0, 0x4
    ctx->pc = 0x233024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x233028: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x233028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23302c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23302cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233030: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x233030u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233034: 0x3e00008  jr          $ra
    ctx->pc = 0x233034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233034u;
        // 0x233038: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23303Cu;
    // 0x23303c: 0x0  nop
    ctx->pc = 0x23303cu;
    // NOP
    ctx->pc = 0x233040u;
}
