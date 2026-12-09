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

// Function: sub_00233040
// Address: 0x233040 - 0x233060
void sub_00233040_0x233040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233040_0x233040");
#endif

    switch (ctx->pc) {
        case 0x233054u: goto label_233054;
        default: break;
    }

    ctx->pc = 0x233040u;

    // 0x233040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x233040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x233044: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x233044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x233048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x233048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23304c: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23304Cu;
    SET_GPR_U32(ctx, 31, 0x233054u);
    ctx->pc = 0x233050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23304Cu;
    // 0x233050: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23304Cu, 0x233054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233054u;
label_233054:
    // 0x233054: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x233054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233058: 0x3e00008  jr          $ra
    ctx->pc = 0x233058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233058u;
        // 0x23305c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233060u;
}
