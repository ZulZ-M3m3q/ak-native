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

// Function: sub_0013BDB0
// Address: 0x13bdb0 - 0x13bde8
void sub_0013BDB0_0x13bdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BDB0_0x13bdb0");
#endif

    switch (ctx->pc) {
        case 0x13bdd4u: goto label_13bdd4;
        default: break;
    }

    ctx->pc = 0x13bdb0u;

    // 0x13bdb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13bdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13bdb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13bdb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13bdb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13bdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13bdbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13bdbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bdc0: 0x8c8f0048  lw          $t7, 0x48($a0)
    ctx->pc = 0x13bdc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x13bdc4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13BDC4u;
    {
        const bool branch_taken_0x13bdc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BDC4u;
        // 0x13bdc8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bdc4) {
            ctx->pc = 0x13BDD8u;
            goto label_13bdd8;
        }
    }
    ctx->pc = 0x13BDCCu;
    // 0x13bdcc: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13BDCCu;
    SET_GPR_U32(ctx, 31, 0x13BDD4u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13BDCCu, 0x13BDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BDD4u;
label_13bdd4:
    // 0x13bdd4: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x13bdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_13bdd8:
    // 0x13bdd8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13bdd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bddc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13bddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13bde0: 0x3e00008  jr          $ra
    ctx->pc = 0x13BDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BDE0u;
        // 0x13bde4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BDE8u;
}
