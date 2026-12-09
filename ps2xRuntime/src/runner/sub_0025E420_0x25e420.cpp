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

// Function: sub_0025E420
// Address: 0x25e420 - 0x25e458
void sub_0025E420_0x25e420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E420_0x25e420");
#endif

    switch (ctx->pc) {
        case 0x25e448u: goto label_25e448;
        default: break;
    }

    ctx->pc = 0x25e420u;

    // 0x25e420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e428: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x25e428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25e42c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x25e42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e430: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x25e430u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x25e434: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x25e434u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25e438: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E438u;
    {
        const bool branch_taken_0x25e438 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E438u;
        // 0x25e43c: 0xf2880  sll         $a1, $t7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e438) {
            ctx->pc = 0x25E448u;
            goto label_25e448;
        }
    }
    ctx->pc = 0x25E440u;
    // 0x25e440: 0xc094590  jal         func_251640
    ctx->pc = 0x25E440u;
    SET_GPR_U32(ctx, 31, 0x25E448u);
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25E440u, 0x25E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E448u;
label_25e448:
    // 0x25e448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25e448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e44c: 0x3e00008  jr          $ra
    ctx->pc = 0x25E44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E44Cu;
        // 0x25e450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E454u;
    // 0x25e454: 0x0  nop
    ctx->pc = 0x25e454u;
    // NOP
    ctx->pc = 0x25e458u;
}
