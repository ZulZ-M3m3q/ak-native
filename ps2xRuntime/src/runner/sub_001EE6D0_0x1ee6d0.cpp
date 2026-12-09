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

// Function: sub_001EE6D0
// Address: 0x1ee6d0 - 0x1ee730
void sub_001EE6D0_0x1ee6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE6D0_0x1ee6d0");
#endif

    switch (ctx->pc) {
        case 0x1ee704u: goto label_1ee704;
        case 0x1ee710u: goto label_1ee710;
        case 0x1ee724u: goto label_1ee724;
        case 0x1ee72cu: goto label_1ee72c;
        default: break;
    }

    ctx->pc = 0x1ee6d0u;

    // 0x1ee6d0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ee6d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ee6d4: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1ee6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1ee6d8: 0x25ef9b28  addiu       $t7, $t7, -0x64D8
    ctx->pc = 0x1ee6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941480));
    // 0x1ee6dc: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1ee6dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1ee6e0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ee6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ee6e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee6e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ee6e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ee6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ee6ec: 0x8dcf139c  lw          $t7, 0x139C($t6)
    ctx->pc = 0x1ee6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34139Cu));
    // 0x1ee6f0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE6F0u;
    {
        const bool branch_taken_0x1ee6f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE6F0u;
        // 0x1ee6f4: 0x25c4139c  addiu       $a0, $t6, 0x139C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 5020));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee6f0) {
            ctx->pc = 0x1EE704u;
            goto label_1ee704;
        }
    }
    ctx->pc = 0x1EE6F8u;
    // 0x1ee6f8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1ee6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1ee6fc: 0xc07ca14  jal         func_1F2850
    ctx->pc = 0x1EE6FCu;
    SET_GPR_U32(ctx, 31, 0x1EE704u);
    ctx->pc = 0x1EE700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE6FCu;
    // 0x1ee700: 0x24a53a60  addiu       $a1, $a1, 0x3A60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2850u, 0x1EE6FCu, 0x1EE704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE704u;
label_1ee704:
    // 0x1ee704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ee704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee708: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE708u;
        // 0x1ee70c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE710u;
label_1ee710:
    // 0x1ee710: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ee710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ee714: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE714u;
    {
        const bool branch_taken_0x1ee714 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ee714) {
            ctx->pc = 0x1EE724u;
            goto label_1ee724;
        }
    }
    ctx->pc = 0x1EE71Cu;
    // 0x1ee71c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EE71Cu;
    SET_GPR_U32(ctx, 31, 0x1EE724u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EE71Cu, 0x1EE724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE724u;
label_1ee724:
    // 0x1ee724: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EE724u;
    SET_GPR_U32(ctx, 31, 0x1EE72Cu);
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EE724u, 0x1EE72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE72Cu;
label_1ee72c:
    // 0x1ee72c: 0x0  nop
    ctx->pc = 0x1ee72cu;
    // NOP
    ctx->pc = 0x1ee730u;
}
