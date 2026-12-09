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

// Function: sub_001A2FB0
// Address: 0x1a2fb0 - 0x1a2ff0
void sub_001A2FB0_0x1a2fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2FB0_0x1a2fb0");
#endif

    switch (ctx->pc) {
        case 0x1a2fd0u: goto label_1a2fd0;
        default: break;
    }

    ctx->pc = 0x1a2fb0u;

    // 0x1a2fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a2fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a2fb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a2fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a2fb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1a2fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1a2fbc: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1a2fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1a2fc0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2FC0u;
    {
        const bool branch_taken_0x1a2fc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2FC0u;
        // 0x1a2fc4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2fc0) {
            ctx->pc = 0x1A2FD0u;
            goto label_1a2fd0;
        }
    }
    ctx->pc = 0x1A2FC8u;
    // 0x1a2fc8: 0xc07fc8e  jal         func_1FF238
    ctx->pc = 0x1A2FC8u;
    SET_GPR_U32(ctx, 31, 0x1A2FD0u);
    ctx->pc = 0x1A2FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2FC8u;
    // 0x1a2fcc: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF238u, 0x1A2FC8u, 0x1A2FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2FD0u;
label_1a2fd0:
    // 0x1a2fd0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1a2fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1a2fd4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1a2fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1a2fd8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1a2fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1a2fdc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1a2fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1a2fe0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1a2fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a2fe4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a2fe4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2FE8u;
        // 0x1a2fec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2FF0u;
}
