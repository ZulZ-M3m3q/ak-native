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

// Function: sub_00192798
// Address: 0x192798 - 0x1927c8
void sub_00192798_0x192798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192798_0x192798");
#endif

    switch (ctx->pc) {
        case 0x1927acu: goto label_1927ac;
        default: break;
    }

    ctx->pc = 0x192798u;

    // 0x192798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19279c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19279cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1927a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1927a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1927a4: 0xc0649b0  jal         func_1926C0
    ctx->pc = 0x1927A4u;
    SET_GPR_U32(ctx, 31, 0x1927ACu);
    ctx->pc = 0x1927A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1927A4u;
    // 0x1927a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1926C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1926C0u, 0x1927A4u, 0x1927ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1927ACu;
label_1927ac:
    // 0x1927ac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1927acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1927b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1927b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1927b4: 0x25ef8920  addiu       $t7, $t7, -0x76E0
    ctx->pc = 0x1927b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936864));
    // 0x1927b8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1927b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1927bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1927bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1927c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1927C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1927C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1927C0u;
        // 0x1927c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1927C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1927C8u;
}
