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

// Function: sub_0023C480
// Address: 0x23c480 - 0x23c4c0
void sub_0023C480_0x23c480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C480_0x23c480");
#endif

    switch (ctx->pc) {
        case 0x23c498u: goto label_23c498;
        default: break;
    }

    ctx->pc = 0x23c480u;

    // 0x23c480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c484: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x23c484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23c488: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23c488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23c48c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x23c48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x23c490: 0xc089a4c  jal         func_226930
    ctx->pc = 0x23C490u;
    SET_GPR_U32(ctx, 31, 0x23C498u);
    ctx->pc = 0x23C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C490u;
    // 0x23c494: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23C490u, 0x23C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C498u;
label_23c498:
    // 0x23c498: 0x244f0008  addiu       $t7, $v0, 0x8
    ctx->pc = 0x23c498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x23c49c: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23C49Cu;
    {
        const bool branch_taken_0x23c49c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c49c) {
            ctx->pc = 0x23C4A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C49Cu;
            // 0x23c4a0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C4B0u;
            goto label_23c4b0;
        }
    }
    ctx->pc = 0x23C4A4u;
    // 0x23c4a4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23c4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23c4a8: 0xac4f0008  sw          $t7, 0x8($v0)
    ctx->pc = 0x23c4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
    // 0x23c4ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23c4acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23c4b0:
    // 0x23c4b0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x23c4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23c4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x23C4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C4B4u;
        // 0x23c4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C4BCu;
    // 0x23c4bc: 0x0  nop
    ctx->pc = 0x23c4bcu;
    // NOP
    ctx->pc = 0x23c4c0u;
}
