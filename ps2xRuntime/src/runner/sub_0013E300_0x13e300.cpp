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

// Function: sub_0013E300
// Address: 0x13e300 - 0x13e338
void sub_0013E300_0x13e300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E300_0x13e300");
#endif

    switch (ctx->pc) {
        case 0x13e314u: goto label_13e314;
        case 0x13e320u: goto label_13e320;
        default: break;
    }

    ctx->pc = 0x13e300u;

    // 0x13e300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e304: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13e304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13e308: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13e308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13e30c: 0xc04f882  jal         func_13E208
    ctx->pc = 0x13E30Cu;
    SET_GPR_U32(ctx, 31, 0x13E314u);
    ctx->pc = 0x13E208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E208u, 0x13E30Cu, 0x13E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E314u;
label_13e314:
    // 0x13e314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13e314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e318: 0xc04f8a4  jal         func_13E290
    ctx->pc = 0x13E318u;
    SET_GPR_U32(ctx, 31, 0x13E320u);
    ctx->pc = 0x13E31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E318u;
    // 0x13e31c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E290u, 0x13E318u, 0x13E320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E320u;
label_13e320:
    // 0x13e320: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x13e320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e324: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13e324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13e328: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13e328u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e32c: 0x3e00008  jr          $ra
    ctx->pc = 0x13E32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E32Cu;
        // 0x13e330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E334u;
    // 0x13e334: 0x0  nop
    ctx->pc = 0x13e334u;
    // NOP
    ctx->pc = 0x13e338u;
}
