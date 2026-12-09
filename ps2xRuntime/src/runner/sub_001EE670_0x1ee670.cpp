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

// Function: sub_001EE670
// Address: 0x1ee670 - 0x1ee6d0
void sub_001EE670_0x1ee670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE670_0x1ee670");
#endif

    switch (ctx->pc) {
        case 0x1ee6a4u: goto label_1ee6a4;
        case 0x1ee6b0u: goto label_1ee6b0;
        case 0x1ee6c4u: goto label_1ee6c4;
        case 0x1ee6ccu: goto label_1ee6cc;
        default: break;
    }

    ctx->pc = 0x1ee670u;

    // 0x1ee670: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ee670u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ee674: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1ee674u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1ee678: 0x25ef9b28  addiu       $t7, $t7, -0x64D8
    ctx->pc = 0x1ee678u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941480));
    // 0x1ee67c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ee67cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ee680: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ee680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ee684: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee684u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ee688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ee688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ee68c: 0x8dcf139c  lw          $t7, 0x139C($t6)
    ctx->pc = 0x1ee68cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34139Cu));
    // 0x1ee690: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE690u;
    {
        const bool branch_taken_0x1ee690 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE690u;
        // 0x1ee694: 0x25c4139c  addiu       $a0, $t6, 0x139C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 5020));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee690) {
            ctx->pc = 0x1EE6A4u;
            goto label_1ee6a4;
        }
    }
    ctx->pc = 0x1EE698u;
    // 0x1ee698: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1ee698u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1ee69c: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x1EE69Cu;
    SET_GPR_U32(ctx, 31, 0x1EE6A4u);
    ctx->pc = 0x1EE6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE69Cu;
    // 0x1ee6a0: 0x24a53a60  addiu       $a1, $a1, 0x3A60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x1EE69Cu, 0x1EE6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE6A4u;
label_1ee6a4:
    // 0x1ee6a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ee6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE6A8u;
        // 0x1ee6ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE6B0u;
label_1ee6b0:
    // 0x1ee6b0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ee6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ee6b4: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE6B4u;
    {
        const bool branch_taken_0x1ee6b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ee6b4) {
            ctx->pc = 0x1EE6C4u;
            goto label_1ee6c4;
        }
    }
    ctx->pc = 0x1EE6BCu;
    // 0x1ee6bc: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EE6BCu;
    SET_GPR_U32(ctx, 31, 0x1EE6C4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EE6BCu, 0x1EE6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE6C4u;
label_1ee6c4:
    // 0x1ee6c4: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EE6C4u;
    SET_GPR_U32(ctx, 31, 0x1EE6CCu);
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EE6C4u, 0x1EE6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE6CCu;
label_1ee6cc:
    // 0x1ee6cc: 0x0  nop
    ctx->pc = 0x1ee6ccu;
    // NOP
    ctx->pc = 0x1ee6d0u;
}
