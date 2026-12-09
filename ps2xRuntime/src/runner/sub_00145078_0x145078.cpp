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

// Function: sub_00145078
// Address: 0x145078 - 0x1450a8
void sub_00145078_0x145078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145078_0x145078");
#endif

    switch (ctx->pc) {
        case 0x14509cu: goto label_14509c;
        default: break;
    }

    ctx->pc = 0x145078u;

    // 0x145078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14507c: 0x8f8f8de8  lw          $t7, -0x7218($gp)
    ctx->pc = 0x14507cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938088)));
    // 0x145080: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x145080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x145084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x145088: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14508c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14508Cu;
    {
        const bool branch_taken_0x14508c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14508Cu;
        // 0x145090: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14508c) {
            ctx->pc = 0x14509Cu;
            goto label_14509c;
        }
    }
    ctx->pc = 0x145094u;
    // 0x145094: 0xc0512ae  jal         func_144AB8
    ctx->pc = 0x145094u;
    SET_GPR_U32(ctx, 31, 0x14509Cu);
    ctx->pc = 0x144AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144AB8u, 0x145094u, 0x14509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14509Cu;
label_14509c:
    // 0x14509c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14509cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1450a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1450A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1450A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1450A0u;
        // 0x1450a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1450A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1450A8u;
}
