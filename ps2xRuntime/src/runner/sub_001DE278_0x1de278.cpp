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

// Function: sub_001DE278
// Address: 0x1de278 - 0x1de2c0
void sub_001DE278_0x1de278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE278_0x1de278");
#endif

    switch (ctx->pc) {
        case 0x1de280u: goto label_1de280;
        case 0x1de2acu: goto label_1de2ac;
        default: break;
    }

    ctx->pc = 0x1de278u;

    // 0x1de278: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE278u;
        // 0x1de27c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE280u;
label_1de280:
    // 0x1de280: 0x24c30013  addiu       $v1, $a2, 0x13
    ctx->pc = 0x1de280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 19));
    // 0x1de284: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1de284u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1de288: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1de288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1de28c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1de28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1de290: 0x24c60022  addiu       $a2, $a2, 0x22
    ctx->pc = 0x1de290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 34));
    // 0x1de294: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1de294u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1de298: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x1de298u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x1de29c: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x1de29cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1de2a0: 0x63103  sra         $a2, $a2, 4
    ctx->pc = 0x1de2a0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 4));
    // 0x1de2a4: 0xc077616  jal         func_1DD858
    ctx->pc = 0x1DE2A4u;
    SET_GPR_U32(ctx, 31, 0x1DE2ACu);
    ctx->pc = 0x1DE2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE2A4u;
    // 0x1de2a8: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD858u, 0x1DE2A4u, 0x1DE2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2ACu;
label_1de2ac:
    // 0x1de2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1de2acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de2b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE2B4u;
        // 0x1de2b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE2BCu;
    // 0x1de2bc: 0x0  nop
    ctx->pc = 0x1de2bcu;
    // NOP
    ctx->pc = 0x1de2c0u;
}
