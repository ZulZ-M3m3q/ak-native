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

// Function: entry_215d50
// Address: 0x215d50 - 0x215d78
void entry_215d50_0x215d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_215d50_0x215d78");
#endif

    switch (ctx->pc) {
        case 0x215d68u: goto label_215d68;
        default: break;
    }

    ctx->pc = 0x215d50u;

    // 0x215d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215d54: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x215d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x215d58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x215d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215d5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215d60: 0xc082a14  jal         func_20A850
    ctx->pc = 0x215D60u;
    SET_GPR_U32(ctx, 31, 0x215D68u);
    ctx->pc = 0x215D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215D60u;
    // 0x215d64: 0x24040021  addiu       $a0, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A850u, 0x215D60u, 0x215D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D68u;
label_215d68:
    // 0x215d68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x215D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D6Cu;
        // 0x215d70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215D74u;
    // 0x215d74: 0x0  nop
    ctx->pc = 0x215d74u;
    // NOP
    ctx->pc = 0x215d78u;
}
