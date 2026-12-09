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

// Function: sub_0014B898
// Address: 0x14b898 - 0x14b8d0
void sub_0014B898_0x14b898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B898_0x14b898");
#endif

    switch (ctx->pc) {
        case 0x14b8bcu: goto label_14b8bc;
        default: break;
    }

    ctx->pc = 0x14b898u;

    // 0x14b898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14b898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14b89c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14b89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14b8a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14b8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x14b8a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14b8a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b8a8: 0x8c8f0230  lw          $t7, 0x230($a0)
    ctx->pc = 0x14b8a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 560)));
    // 0x14b8ac: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x14B8ACu;
    {
        const bool branch_taken_0x14b8ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B8ACu;
        // 0x14b8b0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b8ac) {
            ctx->pc = 0x14B8C0u;
            goto label_14b8c0;
        }
    }
    ctx->pc = 0x14B8B4u;
    // 0x14b8b4: 0xc0598dc  jal         func_166370
    ctx->pc = 0x14B8B4u;
    SET_GPR_U32(ctx, 31, 0x14B8BCu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x14B8B4u, 0x14B8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B8BCu;
label_14b8bc:
    // 0x14b8bc: 0xae000230  sw          $zero, 0x230($s0)
    ctx->pc = 0x14b8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 560), GPR_U32(ctx, 0));
label_14b8c0:
    // 0x14b8c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14b8c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b8c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14b8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14b8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x14B8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B8C8u;
        // 0x14b8cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B8D0u;
}
