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

// Function: sub_0025E458
// Address: 0x25e458 - 0x25e490
void sub_0025E458_0x25e458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E458_0x25e458");
#endif

    switch (ctx->pc) {
        case 0x25e480u: goto label_25e480;
        default: break;
    }

    ctx->pc = 0x25e458u;

    // 0x25e458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e45c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e460: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x25e460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25e464: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x25e464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e468: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x25e468u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x25e46c: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x25e46cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25e470: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E470u;
    {
        const bool branch_taken_0x25e470 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E470u;
        // 0x25e474: 0xf2880  sll         $a1, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e470) {
            ctx->pc = 0x25E480u;
            goto label_25e480;
        }
    }
    ctx->pc = 0x25E478u;
    // 0x25e478: 0xc094590  jal         func_251640
    ctx->pc = 0x25E478u;
    SET_GPR_U32(ctx, 31, 0x25E480u);
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25E478u, 0x25E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E480u;
label_25e480:
    // 0x25e480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e484: 0x3e00008  jr          $ra
    ctx->pc = 0x25E484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E484u;
        // 0x25e488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E48Cu;
    // 0x25e48c: 0x0  nop
    ctx->pc = 0x25e48cu;
    // NOP
    ctx->pc = 0x25e490u;
}
