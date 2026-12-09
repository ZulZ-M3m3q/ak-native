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

// Function: sub_00192760
// Address: 0x192760 - 0x192798
void sub_00192760_0x192760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192760_0x192760");
#endif

    switch (ctx->pc) {
        case 0x192768u: goto label_192768;
        case 0x19277cu: goto label_19277c;
        default: break;
    }

    ctx->pc = 0x192760u;

    // 0x192760: 0x3e00008  jr          $ra
    ctx->pc = 0x192760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192760u;
        // 0x192764: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192768u;
label_192768:
    // 0x192768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19276c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19276cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192770: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x192774: 0xc0649b0  jal         func_1926C0
    ctx->pc = 0x192774u;
    SET_GPR_U32(ctx, 31, 0x19277Cu);
    ctx->pc = 0x192778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192774u;
    // 0x192778: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1926C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1926C0u, 0x192774u, 0x19277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19277Cu;
label_19277c:
    // 0x19277c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19277cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192780: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192784: 0x25ef8920  addiu       $t7, $t7, -0x76E0
    ctx->pc = 0x192784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936864));
    // 0x192788: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x192788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x19278c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19278cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192790: 0x3e00008  jr          $ra
    ctx->pc = 0x192790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192790u;
        // 0x192794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192798u;
}
