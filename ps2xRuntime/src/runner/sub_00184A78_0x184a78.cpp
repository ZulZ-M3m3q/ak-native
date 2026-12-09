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

// Function: sub_00184A78
// Address: 0x184a78 - 0x184af0
void sub_00184A78_0x184a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184A78_0x184a78");
#endif

    switch (ctx->pc) {
        case 0x184a94u: goto label_184a94;
        case 0x184a9cu: goto label_184a9c;
        case 0x184aa8u: goto label_184aa8;
        case 0x184ab0u: goto label_184ab0;
        default: break;
    }

    ctx->pc = 0x184a78u;

    // 0x184a78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x184a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x184a7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x184a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x184a80: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x184a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x184a84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x184a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x184a88: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x184a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x184a8c: 0xc0612bc  jal         func_184AF0
    ctx->pc = 0x184A8Cu;
    SET_GPR_U32(ctx, 31, 0x184A94u);
    ctx->pc = 0x184A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184A8Cu;
    // 0x184a90: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184AF0u, 0x184A8Cu, 0x184A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184A94u;
label_184a94:
    // 0x184a94: 0xc06150a  jal         func_185428
    ctx->pc = 0x184A94u;
    SET_GPR_U32(ctx, 31, 0x184A9Cu);
    ctx->pc = 0x185428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185428u, 0x184A94u, 0x184A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184A9Cu;
label_184a9c:
    // 0x184a9c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x184aa0: 0x25f0a810  addiu       $s0, $t7, -0x57F0
    ctx->pc = 0x184aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944784));
    // 0x184aa4: 0x26120500  addiu       $s2, $s0, 0x500
    ctx->pc = 0x184aa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1280));
label_184aa8:
    // 0x184aa8: 0xc0612c4  jal         func_184B10
    ctx->pc = 0x184AA8u;
    SET_GPR_U32(ctx, 31, 0x184AB0u);
    ctx->pc = 0x184B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B10u, 0x184AA8u, 0x184AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184AB0u;
label_184ab0:
    // 0x184ab0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x184ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x184ab4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x184ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x184ab8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x184ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x184abc: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x184abcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x184ac0: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x184ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x184ac4: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x184ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x184ac8: 0x212782a  slt         $t7, $s0, $s2
    ctx->pc = 0x184ac8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x184acc: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x184ACCu;
    {
        const bool branch_taken_0x184acc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x184AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184ACCu;
        // 0x184ad0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184acc) {
            ctx->pc = 0x184AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184aa8;
        }
    }
    ctx->pc = 0x184AD4u;
    // 0x184ad4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x184ad4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184ad8: 0xaf8f9af0  sw          $t7, -0x6510($gp)
    ctx->pc = 0x184ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941424), GPR_U32(ctx, 15));
    // 0x184adc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x184adcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x184ae0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x184ae0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184ae4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x184ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x184AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184AE8u;
        // 0x184aec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184AF0u;
}
