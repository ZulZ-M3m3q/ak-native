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

// Function: sub_0010CD20
// Address: 0x10cd20 - 0x10cd70
void sub_0010CD20_0x10cd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010CD20_0x10cd20");
#endif

    switch (ctx->pc) {
        case 0x10cd44u: goto label_10cd44;
        default: break;
    }

    ctx->pc = 0x10cd20u;

    // 0x10cd20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10cd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10cd24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10cd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10cd28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10cd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10cd2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10cd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cd30: 0x8c8f013c  lw          $t7, 0x13C($a0)
    ctx->pc = 0x10cd30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 316)));
    // 0x10cd34: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x10CD34u;
    {
        const bool branch_taken_0x10cd34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CD34u;
        // 0x10cd38: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cd34) {
            ctx->pc = 0x10CD44u;
            goto label_10cd44;
        }
    }
    ctx->pc = 0x10CD3Cu;
    // 0x10cd3c: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10CD3Cu;
    SET_GPR_U32(ctx, 31, 0x10CD44u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10CD3Cu, 0x10CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CD44u;
label_10cd44:
    // 0x10cd44: 0x8e0f0144  lw          $t7, 0x144($s0)
    ctx->pc = 0x10cd44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x10cd48: 0x8f8e834c  lw          $t6, -0x7CB4($gp)
    ctx->pc = 0x10cd48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935372)));
    // 0x10cd4c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10cd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10cd50: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10cd50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10cd54: 0x8ded003c  lw          $t5, 0x3C($t7)
    ctx->pc = 0x10cd54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x10cd58: 0x51b00001  beql        $t5, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x10CD58u;
    {
        const bool branch_taken_0x10cd58 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 16));
        if (branch_taken_0x10cd58) {
            ctx->pc = 0x10CD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CD58u;
            // 0x10cd5c: 0xade0003c  sw          $zero, 0x3C($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 60), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CD60u;
            goto label_10cd60;
        }
    }
    ctx->pc = 0x10CD60u;
label_10cd60:
    // 0x10cd60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10cd60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10cd64: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10cd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10cd68: 0x3e00008  jr          $ra
    ctx->pc = 0x10CD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CD68u;
        // 0x10cd6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CD70u;
}
